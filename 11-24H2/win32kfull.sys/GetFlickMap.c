/*
 * XREFs of ?GetFlickMap@@YAHPEAUtagFLICK_MAP@@@Z
 * Callers:
 *     ReadPointerDeviceSettingsFull
 * Callees:
 *     ?AssignFlickActions@@YAXPEAUtagFLICK_MAP@@@Z
 *     ?OpenDeviceCfgKey@@YAJKPEAGKPEAPEAXH@Z
 *     ?ReadPointerDeviceCfgStringSetting@@YAJPEAXPEBGPEAGK@Z
 *     __security_check_cookie
 */

_BOOL8 __fastcall GetFlickMap(struct tagFLICK_MAP *a1)
{
  int PointerDeviceCfgStringSetting; // ebx
  unsigned int v3; // r12d
  __int64 UserSessionState; // rsi
  int v6; // eax
  int v7; // ecx
  GUID *v8; // rdi
  GUID **v9; // r15
  const WCHAR *v10; // rdx
  void *v11; // rcx
  GUID *v12; // r13
  GUID v13; // xmm1
  __int64 v14; // rcx
  GUID v15; // xmm0
  void *DestinationString[3]; // [rsp+38h] [rbp-D0h] BYREF
  GUID v17; // [rsp+58h] [rbp-B0h]
  __int128 v18; // [rsp+68h] [rbp-A0h]
  _QWORD v19[15]; // [rsp+80h] [rbp-88h] BYREF
  WCHAR SourceString[128]; // [rsp+F8h] [rbp-10h] BYREF

  memset(DestinationString, 0, sizeof(DestinationString));
  PointerDeviceCfgStringSetting = -1073741595;
  v3 = 0;
  UserSessionState = W32GetUserSessionState(a1);
  if ( !*(_DWORD *)(UserSessionState + 19600) )
  {
    v19[0] = a1;
    v19[2] = (char *)a1 + 16;
    v19[4] = (char *)a1 + 32;
    v19[6] = (char *)a1 + 48;
    v19[8] = (char *)a1 + 64;
    v19[10] = (char *)a1 + 80;
    v19[12] = (char *)a1 + 96;
    v19[14] = (char *)a1 + 112;
    v6 = RIMIsDefaultUILanguageRTL();
    v7 = *(_DWORD *)(UserSessionState + 19604);
    v8 = (GUID *)(UserSessionState + 19416);
    if ( v6 != v7 )
    {
      v15 = *(GUID *)(UserSessionState + 19512);
      *(GUID *)(UserSessionState + 19512) = *v8;
      *v8 = v15;
      *(_DWORD *)(UserSessionState + 19604) = v7 == 0;
    }
    PointerDeviceCfgStringSetting = OpenDeviceCfgKey(
                                      0x7Cu,
                                      L"\\Software\\Microsoft\\Wisp\\Pen\\SysEventParameters\\FlickCommands",
                                      0x20019u,
                                      DestinationString,
                                      0);
    if ( PointerDeviceCfgStringSetting >= 0 )
    {
      v9 = (GUID **)v19;
      while ( PointerDeviceCfgStringSetting >= 0 )
      {
        v10 = *(const WCHAR **)v8[-1].Data4;
        v11 = DestinationString[0];
        *(v9 - 1) = (GUID *)SourceString;
        PointerDeviceCfgStringSetting = ReadPointerDeviceCfgStringSetting(v11, v10, (char *)SourceString, 0x7Du);
        if ( PointerDeviceCfgStringSetting >= 0 )
        {
          RtlInitUnicodeString((PUNICODE_STRING)&DestinationString[1], SourceString);
          v12 = *v9;
          PointerDeviceCfgStringSetting = RtlGUIDFromString((PCUNICODE_STRING)&DestinationString[1], *v9);
          if ( PointerDeviceCfgStringSetting >= 0 )
          {
            v13 = *v12;
            v17 = *v12;
            v18 = 0LL;
            v14 = -*(_QWORD *)&v17.Data1;
            if ( !*(_QWORD *)&v17.Data1 )
            {
              v14 = *((_QWORD *)&v18 + 1) - *(_QWORD *)v17.Data4;
            }
            if ( v14 )
            {
              *v8 = v13;
            }
          }
        }
        ++v3;
        v9 += 2;
        v8 = (GUID *)((char *)v8 + 24);
        if ( v3 >= 8 )
        {
          if ( PointerDeviceCfgStringSetting >= 0 )
          {
            *(_DWORD *)(UserSessionState + 19600) = 1;
          }
          break;
        }
      }
      ZwClose(DestinationString[0]);
    }
  }
  if ( *(_DWORD *)(UserSessionState + 19600) )
  {
    PointerDeviceCfgStringSetting = 0;
    AssignFlickActions(a1);
  }
  return PointerDeviceCfgStringSetting >= 0;
}
