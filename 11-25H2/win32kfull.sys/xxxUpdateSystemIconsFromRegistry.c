/*
 * XREFs of xxxUpdateSystemIconsFromRegistry
 * Callers:
 *     xxxSystemParametersInfoWorker
 *     xxxUpdatePerUserSystemParameters
 * Callees:
 *     ?DestroyCursorIfNotRoot@@YAPEAUtagCURSOR@@PEAU1@@Z
 *     ?zzzSetSystemImage@@YAXPEAUtagCURSOR@@0@Z
 *     __security_check_cookie
 *     Feature_2349311290__private_IsEnabledDeviceUsageNoInline
 *     GetDpiDependentMetric
 *     GetDpiForSystem
 *     RtlInitUnicodeStringOrId
 *     xxxClientLoadImage
 */

void __fastcall xxxUpdateSystemIconsFromRegistry(__int64 a1, __int64 a2)
{
  int i; // edi
  __int64 v4; // rbp
  __int64 UserSessionState; // rax
  __int64 v6; // rdx
  int v7; // esi
  __int64 Image; // rbx
  __int64 v9; // rax
  __int64 v10; // rax
  struct tagCURSOR *v11; // rbp
  UINT DpiForSystem; // eax
  int DpiDependentMetric; // ebx
  UINT v14; // eax
  int v15; // eax
  __int64 v16; // rdx
  __int64 v17; // rbx
  __int64 v18; // [rsp+28h] [rbp-260h]
  __int64 v19; // [rsp+30h] [rbp-258h]
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-248h] BYREF
  WCHAR SourceString[264]; // [rsp+50h] [rbp-238h] BYREF

  DestinationString = 0LL;
  for ( i = 0; i < 7; ++i )
  {
    while ( 1 )
    {
      v4 = 552LL * i;
      UserSessionState = W32GetUserSessionState(a1, a2);
      LODWORD(v19) = 0;
      LODWORD(v18) = 260;
      FastGetProfileStringFromIDW(
        a1,
        5LL,
        *(unsigned __int16 *)(UserSessionState + v4 + 33546),
        (__int64)&pszFormat,
        (__int64)SourceString,
        v18,
        v19);
      if ( SourceString[0] )
      {
        RtlInitUnicodeString(&DestinationString, SourceString);
        v7 = 592;
      }
      else
      {
        RtlInitUnicodeStringOrId(&DestinationString, (WCHAR *)(unsigned __int16)(i + 100));
        v7 = 576;
      }
      Image = xxxClientLoadImage((char **)&DestinationString, v6, 1u, 0, 0, v7);
      if ( (unsigned int)Feature_2349311290__private_IsEnabledDeviceUsageNoInline() )
      {
        Image = (__int64)DestroyCursorIfNotRoot((struct tagCURSOR **)Image);
      }
      if ( Image && (*(_DWORD *)(Image + 80) & 0x40) == 0 )
      {
        v9 = W32GetUserSessionState(a1, a2);
        zzzSetSystemImage((struct tagCURSOR *)Image, *(struct tagCURSOR **)(v9 + v4 + 33552));
      }
      if ( i != 5 )
      {
        break;
      }
      v10 = W32GetUserSessionState(a1, a2);
      v11 = (struct tagCURSOR *)_HMObjectFromHandle(*(_QWORD *)(*(_QWORD *)(v10 + 21056) + 6968LL));
      if ( !v11 )
      {
        break;
      }
      DpiForSystem = GetDpiForSystem();
      DpiDependentMetric = GetDpiDependentMetric(21, DpiForSystem);
      v14 = GetDpiForSystem();
      v15 = GetDpiDependentMetric(20, v14);
      v17 = xxxClientLoadImage((char **)&DestinationString, v16, 1u, v15, DpiDependentMetric, v7);
      if ( (unsigned int)Feature_2349311290__private_IsEnabledDeviceUsageNoInline() )
      {
        v17 = (__int64)DestroyCursorIfNotRoot((struct tagCURSOR **)v17);
      }
      if ( !v17 || (*(_DWORD *)(v17 + 80) & 0x40) != 0 )
      {
        break;
      }
      zzzSetSystemImage((struct tagCURSOR *)v17, v11);
      i = 6;
    }
  }
}
