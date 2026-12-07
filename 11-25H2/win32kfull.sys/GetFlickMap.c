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

_BOOL8 __fastcall GetFlickMap(struct tagFLICK_MAP *a1, __int64 a2)
{
  int PointerDeviceCfgStringSetting; // ebx
  unsigned int v4; // r12d
  __int64 v5; // rdx
  __int64 UserSessionState; // rsi
  int v8; // eax
  int v9; // ecx
  GUID *v10; // rdi
  GUID **v11; // r15
  const WCHAR *v12; // rdx
  void *v13; // rcx
  GUID *v14; // r13
  GUID v15; // xmm1
  __int64 v16; // rcx
  GUID v17; // xmm0
  void *DestinationString[3]; // [rsp+38h] [rbp-D0h] BYREF
  GUID v19; // [rsp+58h] [rbp-B0h]
  __int128 v20; // [rsp+68h] [rbp-A0h]
  _QWORD v21[15]; // [rsp+80h] [rbp-88h] BYREF
  WCHAR SourceString[128]; // [rsp+F8h] [rbp-10h] BYREF

  memset(DestinationString, 0, sizeof(DestinationString));
  PointerDeviceCfgStringSetting = -1073741595;
  v4 = 0;
  UserSessionState = W32GetUserSessionState(a1, a2);
  if ( !*(_DWORD *)(UserSessionState + 19600) )
  {
    v21[0] = a1;
    v21[2] = (char *)a1 + 16;
    v21[4] = (char *)a1 + 32;
    v21[6] = (char *)a1 + 48;
    v21[8] = (char *)a1 + 64;
    v21[10] = (char *)a1 + 80;
    v21[12] = (char *)a1 + 96;
    v21[14] = (char *)a1 + 112;
    v8 = RIMIsDefaultUILanguageRTL();
    v9 = *(_DWORD *)(UserSessionState + 19604);
    v10 = (GUID *)(UserSessionState + 19416);
    if ( v8 != v9 )
    {
      v17 = *(GUID *)(UserSessionState + 19512);
      *(GUID *)(UserSessionState + 19512) = *v10;
      *v10 = v17;
      *(_DWORD *)(UserSessionState + 19604) = v9 == 0;
    }
    PointerDeviceCfgStringSetting = OpenDeviceCfgKey(
                                      0x7Cu,
                                      L"\\Software\\Microsoft\\Wisp\\Pen\\SysEventParameters\\FlickCommands",
                                      0x20019u,
                                      DestinationString,
                                      0);
    if ( PointerDeviceCfgStringSetting >= 0 )
    {
      v11 = (GUID **)v21;
      while ( PointerDeviceCfgStringSetting >= 0 )
      {
        v12 = *(const WCHAR **)v10[-1].Data4;
        v13 = DestinationString[0];
        *(v11 - 1) = (GUID *)SourceString;
        PointerDeviceCfgStringSetting = ReadPointerDeviceCfgStringSetting(v13, v12, (char *)SourceString, 0x7Du);
        if ( PointerDeviceCfgStringSetting >= 0 )
        {
          RtlInitUnicodeString((PUNICODE_STRING)&DestinationString[1], SourceString);
          v14 = *v11;
          PointerDeviceCfgStringSetting = RtlGUIDFromString((PCUNICODE_STRING)&DestinationString[1], *v11);
          if ( PointerDeviceCfgStringSetting >= 0 )
          {
            v15 = *v14;
            v19 = *v14;
            v20 = 0LL;
            v16 = -*(_QWORD *)&v19.Data1;
            if ( !*(_QWORD *)&v19.Data1 )
            {
              v16 = *((_QWORD *)&v20 + 1) - *(_QWORD *)v19.Data4;
            }
            if ( v16 )
            {
              *v10 = v15;
            }
          }
        }
        ++v4;
        v11 += 2;
        v10 = (GUID *)((char *)v10 + 24);
        if ( v4 >= 8 )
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
    AssignFlickActions(a1, v5);
  }
  return PointerDeviceCfgStringSetting >= 0;
}
