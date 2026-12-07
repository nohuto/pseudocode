/*
 * XREFs of ?FindMirrorDriver@@YAJPEBGPEAU_DISPLAY_DEVICEW@@@Z
 * Callers:
 *     xxxRemoteConsoleShadowStart
 * Callees:
 *     ?RtlStringCchCopyNW@@YAJPEAG_KPEBG1@Z
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall FindMirrorDriver(PCWSTR SourceString, struct _DISPLAY_DEVICEW *a2)
{
  char v3; // di
  unsigned int v4; // r14d
  unsigned __int64 i; // rcx
  unsigned int v6; // ebx
  __int64 UserSessionState; // rax
  __int64 v8; // rax
  PVOID Environment; // [rsp+20h] [rbp-E0h]
  __int64 v11; // [rsp+28h] [rbp-D8h]
  UNICODE_STRING String1; // [rsp+30h] [rbp-D0h] BYREF
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-C0h] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v15; // [rsp+88h] [rbp-78h]
  int v16; // [rsp+90h] [rbp-70h]
  __int64 v17; // [rsp+98h] [rbp-68h]
  __int64 v18; // [rsp+A0h] [rbp-60h]
  int v19; // [rsp+A8h] [rbp-58h]
  __int64 v20; // [rsp+B0h] [rbp-50h]
  int v21; // [rsp+B8h] [rbp-48h]
  _BYTE v22[2]; // [rsp+BEh] [rbp-42h] BYREF
  WCHAR Path[133]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v24[6]; // [rsp+1CAh] [rbp+CAh] BYREF
  _BYTE v25[256]; // [rsp+1D0h] [rbp+D0h] BYREF

  v3 = 0;
  v4 = 0;
  String1 = 0LL;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, SourceString);
  a2->cb = 840;
  while ( 1 )
  {
    v6 = v4++;
    UserSessionState = W32GetUserSessionState(i);
    LODWORD(v11) = 0;
    LODWORD(Environment) = 0;
    if ( (int)DrvEnumDisplayDevices(
                0LL,
                *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(UserSessionState + 44480) + 104LL) + 80LL),
                v6,
                (__int64)a2,
                (__int64)Environment,
                v11) < 0 )
    {
      return v3 == 0 ? 0xC0000001 : 0;
    }
    if ( (a2->StateFlags & 8) != 0 && (int)RtlStringCchCopyNW((char *)Path, 133LL, (char *)a2->DeviceKey, 0x80uLL) >= 0 )
    {
      v8 = -1LL;
      do
      {
        ++v8;
      }
      while ( Path[v8] );
      for ( i = (unsigned __int64)&v22[2 * v8]; i > (unsigned __int64)Path; i -= 2LL )
      {
        if ( *(_WORD *)i == 92 )
        {
          goto LABEL_12;
        }
      }
      if ( *(_WORD *)i != 92 )
      {
        continue;
      }
LABEL_12:
      QueryTable.QueryRoutine = 0LL;
      QueryTable.Name = L"Service";
      QueryTable.Flags = 288;
      QueryTable.EntryContext = &String1;
      QueryTable.DefaultType = 16777217;
      QueryTable.DefaultData = 0LL;
      QueryTable.DefaultLength = 0;
      v15 = 0LL;
      v16 = 0;
      v17 = 0LL;
      v18 = 0LL;
      v19 = 0;
      v20 = 0LL;
      v21 = 0;
      if ( (int)RtlStringCchCopyW((char *)(i + 2), (__int64)&v24[-i - 2] >> 1, (char *)L"Video") >= 0 )
      {
        memset_0(v25, 0, sizeof(v25));
        *(_DWORD *)&String1.Length = 0x1000000;
        String1.Buffer = (PWCH)v25;
        if ( RtlQueryRegistryValues(0, Path, &QueryTable, 0LL, 0LL) >= 0
          && !RtlCompareUnicodeString(&String1, &DestinationString, 1u) )
        {
          v3 = 1;
          return v3 == 0 ? 0xC0000001 : 0;
        }
      }
    }
  }
}
