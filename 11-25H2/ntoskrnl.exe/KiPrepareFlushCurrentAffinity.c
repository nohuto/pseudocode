/*
 * XREFs of KiPrepareFlushCurrentAffinity
 * Callers:
 *     KeFlushCurrentTbOnly
 *     KeFlushSingleCurrentTb
 *     MiFlushTbList
 * Callees:
 *     KeAddGroupAffinityEx
 *     memset_0
 */

__int64 __fastcall KiPrepareFlushCurrentAffinity(__int64 a1)
{
  struct _KPRCB *CurrentPrcb; // rbx

  CurrentPrcb = KeGetCurrentPrcb();
  *(_DWORD *)(a1 + 4) = 0;
  *(_DWORD *)a1 = 2097153;
  memset_0((void *)(a1 + 8), 0, 0x100uLL);
  return KeAddGroupAffinityEx((unsigned __int16 *)a1, CurrentPrcb->Group, CurrentPrcb->GroupSetMember);
}
