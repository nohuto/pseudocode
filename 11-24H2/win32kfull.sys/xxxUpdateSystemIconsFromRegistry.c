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

void __fastcall xxxUpdateSystemIconsFromRegistry(__int64 a1)
{
  int i; // edi
  __int64 v3; // rbp
  __int64 UserSessionState; // rax
  __int64 v5; // rdx
  int v6; // esi
  __int64 Image; // rbx
  __int64 v8; // rax
  __int64 v9; // rax
  struct tagCURSOR *v10; // rbp
  UINT DpiForSystem; // eax
  int DpiDependentMetric; // ebx
  UINT v13; // eax
  int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // rbx
  __int64 v17; // [rsp+28h] [rbp-260h]
  __int64 v18; // [rsp+30h] [rbp-258h]
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-248h] BYREF
  WCHAR SourceString[264]; // [rsp+50h] [rbp-238h] BYREF

  DestinationString = 0LL;
  for ( i = 0; i < 7; ++i )
  {
    while ( 1 )
    {
      v3 = 552LL * i;
      UserSessionState = W32GetUserSessionState(a1);
      LODWORD(v18) = 0;
      LODWORD(v17) = 260;
      FastGetProfileStringFromIDW(
        a1,
        5LL,
        *(unsigned __int16 *)(UserSessionState + v3 + 33546),
        (__int64)&pszFormat,
        (__int64)SourceString,
        v17,
        v18);
      if ( SourceString[0] )
      {
        RtlInitUnicodeString(&DestinationString, SourceString);
        v6 = 592;
      }
      else
      {
        RtlInitUnicodeStringOrId(&DestinationString, (WCHAR *)(unsigned __int16)(i + 100));
        v6 = 576;
      }
      Image = xxxClientLoadImage((char **)&DestinationString, v5, 1u, 0, 0, v6);
      if ( (unsigned int)Feature_2349311290__private_IsEnabledDeviceUsageNoInline() )
      {
        Image = (__int64)DestroyCursorIfNotRoot((struct tagCURSOR **)Image);
      }
      if ( Image && (*(_DWORD *)(Image + 80) & 0x40) == 0 )
      {
        v8 = W32GetUserSessionState(a1);
        zzzSetSystemImage((struct tagCURSOR *)Image, *(struct tagCURSOR **)(v8 + v3 + 33552));
      }
      if ( i != 5 )
      {
        break;
      }
      v9 = W32GetUserSessionState(a1);
      v10 = (struct tagCURSOR *)_HMObjectFromHandle(*(_QWORD *)(*(_QWORD *)(v9 + 21056) + 6968LL));
      if ( !v10 )
      {
        break;
      }
      DpiForSystem = GetDpiForSystem();
      DpiDependentMetric = GetDpiDependentMetric(21, DpiForSystem);
      v13 = GetDpiForSystem();
      v14 = GetDpiDependentMetric(20, v13);
      v16 = xxxClientLoadImage((char **)&DestinationString, v15, 1u, v14, DpiDependentMetric, v6);
      if ( (unsigned int)Feature_2349311290__private_IsEnabledDeviceUsageNoInline() )
      {
        v16 = (__int64)DestroyCursorIfNotRoot((struct tagCURSOR **)v16);
      }
      if ( !v16 || (*(_DWORD *)(v16 + 80) & 0x40) != 0 )
      {
        break;
      }
      zzzSetSystemImage((struct tagCURSOR *)v16, v10);
      i = 6;
    }
  }
}
