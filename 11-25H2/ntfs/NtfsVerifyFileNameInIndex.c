/*
 * XREFs of NtfsVerifyFileNameInIndex @ 0x1400FBE0C
 * Callers:
 *     NtfsProcessRepairVerbConnect @ 0x1400F1800 (NtfsProcessRepairVerbConnect.c)
 * Callees:
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     FindNextIndexEntry2 @ 0x140146050 (FindNextIndexEntry2.c)
 *     FindFirstIndexEntry @ 0x140146850 (FindFirstIndexEntry.c)
 *     NtfsCleanupIndexContext @ 0x1401600A0 (NtfsCleanupIndexContext.c)
 */

bool __fastcall NtfsVerifyFileNameInIndex(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  bool v7; // di
  _QWORD v9[46]; // [rsp+40h] [rbp-1A8h] BYREF

  v7 = 0;
  memset(v9, 0, sizeof(v9));
  v9[12] = &v9[14];
  LOWORD(v9[41]) = 3;
  FindFirstIndexEntry(a1, a4);
  if ( (int)FindNextIndexEntry2(a1, a4, 0, 0LL) >= 0 )
    v7 = *(_QWORD *)(a2 + 8) == **(_QWORD **)(v9[38] + 24LL);
  NtfsCleanupIndexContext(a1, v9);
  return v7;
}
