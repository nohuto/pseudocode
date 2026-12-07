/*
 * XREFs of NtfsDoesDirHaveCaseDifferingNames
 * Callers:
 *     NtfsSetCaseSensitiveInfo
 * Callees:
 *     __security_check_cookie
 *     FindFirstIndexEntry
 *     FindNextIndexEntry2
 *     memset
 *     NtfsCleanupIndexContext
 *     NtfsFileIsEqual
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

char __fastcall NtfsDoesDirHaveCaseDifferingNames(__int64 a1, __int64 a2)
{
  char v4; // r15
  __int64 v5; // r13
  char v6; // di
  bool v7; // al
  char v8; // al
  int NextIndexEntry2; // eax
  bool v10; // si
  _QWORD v12[46]; // [rsp+50h] [rbp-368h] BYREF
  _QWORD v13[46]; // [rsp+1C0h] [rbp-1F8h] BYREF
  _WORD v14[40]; // [rsp+330h] [rbp-88h] BYREF

  memset(v13, 0, sizeof(v13));
  memset(v12, 0, sizeof(v12));
  memset(v14, 0, 0x44uLL);
  v4 = 0;
  v5 = *(_QWORD *)(a2 + 192);
  v6 = 1;
  *(_DWORD *)(a1 + 4) |= 0x2000000u;
  LOBYTE(v14[32]) = 1;
  v14[33] = 42;
  v13[12] = &v13[14];
  LOWORD(v13[41]) = 3;
  v12[12] = &v12[14];
  LOWORD(v12[41]) = 3;
  FindFirstIndexEntry(a1, a2, (__int64)v14, (__int64)v13);
  FindFirstIndexEntry(a1, a2, (__int64)v14, (__int64)v12);
  v7 = (int)FindNextIndexEntry2((_LIST_ENTRY *)a1, a2, (__int64)v14, (__int64)v12, 1, 0LL) >= 0;
  while ( v7 )
  {
    if ( (int)FindNextIndexEntry2((_LIST_ENTRY *)a1, a2, (__int64)v14, (__int64)v12, 5, 0LL) < 0 )
    {
      v7 = 0;
    }
    else
    {
      v8 = 1;
      if ( v4 )
      {
        v8 = 5;
      }
      NextIndexEntry2 = FindNextIndexEntry2((_LIST_ENTRY *)a1, a2, (__int64)v14, (__int64)v13, v8, 0LL);
      v10 = NextIndexEntry2 >= 0;
      v4 = 1;
      if ( NextIndexEntry2 < 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00000E5, 0xF1E92u);
        }
        NtfsRaiseStatusInternal(a1, 0xC00000E5, 0LL, *(_QWORD *)(a2 + 184), 990866LL);
      }
      if ( NtfsFileIsEqual(*(PCWCH *)(v5 + 784), *(_QWORD *)(v13[38] + 24LL) + 16LL, *(_QWORD *)(v12[38] + 24LL), 1u) )
      {
        goto LABEL_14;
      }
      v7 = v10;
    }
  }
  v6 = 0;
LABEL_14:
  NtfsCleanupIndexContext(a1, (__int64)v12);
  NtfsCleanupIndexContext(a1, (__int64)v13);
  return v6;
}
