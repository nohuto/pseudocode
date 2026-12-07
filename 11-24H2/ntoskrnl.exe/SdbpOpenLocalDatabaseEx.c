/*
 * XREFs of SdbpOpenLocalDatabaseEx
 * Callers:
 *     SdbTagRefToTagID
 * Callees:
 *     __security_check_cookie
 *     AslLogCallPrintf
 *     SdbOpenDatabaseEx
 *     SdbpCheckRuntimePlatformImpl
 *     SdbpCloseLocalDatabaseEx
 *     SdbpGetFileTimestamp
 *     SdbResolveDatabaseEx
 */

__int64 __fastcall SdbpOpenLocalDatabaseEx(__int64 a1, __int128 *a2, __int64 a3, __int64 *a4, unsigned int *a5)
{
  unsigned int v8; // ecx
  unsigned int v9; // esi
  unsigned int v10; // edi
  __int64 v11; // rdi
  const char *v12; // r9
  __int64 v13; // r8
  int v14; // ecx
  const char *v15; // r9
  __int64 v16; // r8
  int FileTimestamp; // eax
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // r9
  __int128 v23; // xmm0
  __int64 v25; // [rsp+20h] [rbp-E0h]
  int v26; // [rsp+28h] [rbp-D8h]
  unsigned int v27; // [rsp+30h] [rbp-D0h] BYREF
  int v28; // [rsp+34h] [rbp-CCh] BYREF
  __int64 v29; // [rsp+38h] [rbp-C8h] BYREF
  __int128 v30; // [rsp+40h] [rbp-C0h]
  WCHAR v31[264]; // [rsp+50h] [rbp-B0h] BYREF

  v30 = 0LL;
  v8 = *a5;
  v9 = 0;
  v10 = *a5;
  LODWORD(v29) = 0;
  v11 = v10 >> 28;
  v27 = 0;
  v28 = 0;
  if ( (v8 & 0xF0000000) == 0 )
  {
    v11 = v8;
  }
  if ( (_DWORD)v11 != 1 && (unsigned int)(v11 - 3) > 0xC )
  {
    LODWORD(v25) = v11;
    v12 = "Bad index 0x%lx";
    v13 = 1105LL;
LABEL_28:
    AslLogCallPrintf(1LL, (__int64)"SdbpOpenLocalDatabaseEx", v13, (__int64)v12, v25);
    return v9;
  }
  SdbpCloseLocalDatabaseEx(a1, 0LL, v11);
  v14 = SdbResolveDatabaseEx(a1, (__int64)a2, (int *)&v29, (int *)&v27, v31, v26);
  if ( (unsigned int)(v14 - 1) > 0x102 )
  {
    LODWORD(v25) = v14;
    v12 = "Cannot resolve database, the path length is 0x%lx";
    v13 = 1139LL;
    goto LABEL_28;
  }
  if ( *(_WORD *)(a1 + 584) != 0x7FFF )
  {
    if ( !(unsigned int)SdbpCheckRuntimePlatformImpl(&v28, 0, *(_DWORD *)(a1 + 552), v27) )
    {
      AslLogCallPrintf(
        1LL,
        (__int64)"SdbpOpenLocalDatabaseEx",
        1156LL,
        (__int64)"Cannot check database runtime platform against current process");
      return v9;
    }
    if ( !v28 )
    {
      v15 = "Database \"%ws\" is not of the same type as the main EXE";
      v16 = 1160LL;
LABEL_13:
      AslLogCallPrintf(3LL, (__int64)"SdbpOpenLocalDatabaseEx", v16, (__int64)v15, v31);
      return v9;
    }
  }
  v29 = 0LL;
  FileTimestamp = SdbpGetFileTimestamp(&v29, v31, 0);
  if ( FileTimestamp < 0 && FileTimestamp != -1073741790 && FileTimestamp != -1073741757 )
  {
    v15 = "Custom database has invalid path %S";
    v16 = 1178LL;
    goto LABEL_13;
  }
  v20 = SdbOpenDatabaseEx(v31, v18, v19);
  if ( v20 )
  {
    v21 = 32LL * (unsigned int)v11;
    v22 = 32 * (v11 + 2);
    *(_QWORD *)(v21 + a1 + 56) = v20;
    *(_DWORD *)(v22 + a1) = 2;
    *(_DWORD *)(a1 + 36) |= 1 << v11;
    if ( a2 )
    {
      v23 = *a2;
      *(_DWORD *)(v22 + a1) |= 1u;
      *(_OWORD *)(v21 + a1 + 40) = v23;
    }
    else
    {
      *(_OWORD *)(v21 + a1 + 40) = 0LL;
    }
    v9 = 1;
    if ( (_DWORD)v11 == 1 )
    {
      *(_QWORD *)(a1 + 24) = v20;
    }
    *a5 = (_DWORD)v11 << 28;
    if ( a4 )
    {
      *a4 = v20;
    }
  }
  else
  {
    AslLogCallPrintf(1LL, (__int64)"SdbpOpenLocalDatabaseEx", 1184LL, (__int64)"Failed to open database");
  }
  return v9;
}
