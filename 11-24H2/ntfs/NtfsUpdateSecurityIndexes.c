/*
 * XREFs of NtfsUpdateSecurityIndexes @ 0x1400EFED8
 * Callers:
 *     NtfsWalkAndUpdateSecurityStream @ 0x1400F0234 (NtfsWalkAndUpdateSecurityStream.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtOfsAddRecords @ 0x14015FE20 (NtOfsAddRecords.c)
 *     NtOfsDeleteRecords @ 0x140160048 (NtOfsDeleteRecords.c)
 */

__int64 __fastcall NtfsUpdateSecurityIndexes(int a1, __int64 a2)
{
  NtOfsDeleteRecords(a1, *(_QWORD *)(a2 + 120));
  NtOfsAddRecords(a1, *(_QWORD *)(a2 + 120));
  NtOfsDeleteRecords(a1, *(_QWORD *)(a2 + 112));
  NtOfsAddRecords(a1, *(_QWORD *)(a2 + 112));
  return 0LL;
}
