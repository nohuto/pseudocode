/*
 * XREFs of NtfsDoesDirHaveCaseDifferingNames @ 0x1400D292C
 * Callers:
 *     NtfsSetCaseSensitiveInfo @ 0x14029DD4C (NtfsSetCaseSensitiveInfo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     FindNextIndexEntry2 @ 0x1401460D0 (FindNextIndexEntry2.c)
 *     FindFirstIndexEntry @ 0x1401468D0 (FindFirstIndexEntry.c)
 *     NtfsCleanupIndexContext @ 0x140160180 (NtfsCleanupIndexContext.c)
 *     NtfsFileIsEqual @ 0x140211890 (NtfsFileIsEqual.c)
 */

char __fastcall NtfsDoesDirHaveCaseDifferingNames(__int64 a1, __int64 a2)
{
  char v4; // r15
  __int64 v5; // r13
  char v6; // di
  bool v7; // al
  int v8; // eax
  int NextIndexEntry2; // eax
  bool v10; // si
  _QWORD v12[46]; // [rsp+50h] [rbp-368h] BYREF
  _QWORD v13[56]; // [rsp+1C0h] [rbp-1F8h] BYREF

  memset(v13, 0, 0x170uLL);
  memset(v12, 0, sizeof(v12));
  memset(&v13[46], 0, 0x44uLL);
  v4 = 0;
  v5 = *(_QWORD *)(a2 + 192);
  v6 = 1;
  *(_DWORD *)(a1 + 4) |= 0x2000000u;
  LOBYTE(v13[54]) = 1;
  WORD1(v13[54]) = 42;
  v13[12] = &v13[14];
  LOWORD(v13[41]) = 3;
  v12[12] = &v12[14];
  LOWORD(v12[41]) = 3;
  FindFirstIndexEntry(a1, a2);
  FindFirstIndexEntry(a1, a2);
  v7 = (int)FindNextIndexEntry2(a1, a2, 1, 0LL) >= 0;
  while ( v7 )
  {
    if ( (int)FindNextIndexEntry2(a1, a2, 5, 0LL) < 0 )
    {
      v7 = 0;
    }
    else
    {
      v8 = 1;
      if ( v4 )
        v8 = 5;
      NextIndexEntry2 = FindNextIndexEntry2(a1, a2, v8, 0LL);
      v10 = NextIndexEntry2 >= 0;
      v4 = 1;
      if ( NextIndexEntry2 < 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC00000E5, 0xF1E92u);
        NtfsRaiseStatusInternal(a1, -1073741595, 0, *(_QWORD *)(a2 + 184), 990866LL);
      }
      if ( (unsigned __int8)NtfsFileIsEqual(*(PCWCH *)(v5 + 784)) )
        goto LABEL_14;
      v7 = v10;
    }
  }
  v6 = 0;
LABEL_14:
  NtfsCleanupIndexContext(a1, v12);
  NtfsCleanupIndexContext(a1, v13);
  return v6;
}
