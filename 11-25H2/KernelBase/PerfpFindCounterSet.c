/*
 * XREFs of PerfpFindCounterSet @ 0x18009A0B8
 * Callers:
 *     PerfCreateInstance @ 0x180099A70 (PerfCreateInstance.c)
 *     PerfQueryInstance @ 0x18015A6E0 (PerfQueryInstance.c)
 * Callees:
 *     memset_0 @ 0x180126E91 (memset_0.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

PVOID __fastcall PerfpFindCounterSet(__int64 a1, __int128 *a2)
{
  PVOID v4; // rbx
  _BYTE Buffer[192]; // [rsp+20h] [rbp-118h] BYREF
  __int128 v7; // [rsp+E0h] [rbp-58h]

  memset_0(Buffer, 0, 0x108uLL);
  v7 = *a2;
  RtlAcquireSRWLockShared((PRTL_SRWLOCK)(a1 + 72));
  v4 = RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(a1 + 80), Buffer);
  RtlReleaseSRWLockShared((PRTL_SRWLOCK)(a1 + 72));
  return v4;
}
