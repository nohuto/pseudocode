/*
 * XREFs of NtfsPushIndexRoot @ 0x1401AE1D8
 * Callers:
 *     MakeRoomForAttribute @ 0x1401B2B1C (MakeRoomForAttribute.c)
 *     NtfsDefragFileInternal @ 0x140240A90 (NtfsDefragFileInternal.c)
 * Callees:
 *     SetFlagInterlocked @ 0x140011FC0 (SetFlagInterlocked.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     FindFirstIndexEntry @ 0x140146850 (FindFirstIndexEntry.c)
 *     NtfsCleanupIndexContext @ 0x1401600A0 (NtfsCleanupIndexContext.c)
 *     PushIndexRoot @ 0x1401AD688 (PushIndexRoot.c)
 *     NtfsGrowLookupStack @ 0x140212CF0 (NtfsGrowLookupStack.c)
 */

void __fastcall NtfsPushIndexRoot(_DWORD *a1, __int64 a2)
{
  _QWORD v4[2]; // [rsp+30h] [rbp-198h] BYREF
  _QWORD v5[46]; // [rsp+40h] [rbp-188h] BYREF

  v4[1] = a1;
  if ( (*(_DWORD *)(a2 + 200) & 0x40) != 0 )
  {
    SetFlagInterlocked((unsigned int *)(a2 + 200), 0x80u);
    a1[4] |= 0x10u;
    NtfsRaiseStatusInternal((__int64)a1, -1073741608, 0, 0, 1312680LL);
  }
  memset(v5, 0, sizeof(v5));
  v5[12] = &v5[14];
  LOWORD(v5[41]) = 3;
  FindFirstIndexEntry(a1, a2, 0LL, (__int64)v5);
  v4[0] = v5[13] + 64LL;
  if ( v5[13] + 64LL >= v5[12] + ((unsigned __int64)LOWORD(v5[41]) << 6) )
    NtfsGrowLookupStack(a1, a2, v5, v4);
  PushIndexRoot((__int64)a1, a2, v5);
  NtfsCleanupIndexContext((__int64)a1, (__int64)v5);
}
