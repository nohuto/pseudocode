/*
 * XREFs of RtlpHpLfhSubsegmentFree
 * Callers:
 *     RtlpHpLfhBucketAddSubsegment
 *     RtlpHpLfhOwnerCleanup
 *     RtlpHpLfhOwnerCompact
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     RtlpHpLfhContextUpdateFreeCommitCount
 *     RtlpHpLfhSubsegmentCountEmptyUnits
 *     RtlpHpSegLfhVsFree
 */

void __fastcall RtlpHpLfhSubsegmentFree(__int64 *a1, unsigned __int64 a2, __int64 a3)
{
  int v5; // eax
  __int64 v6; // r8
  __int64 v7; // rcx

  _InterlockedDecrement64((volatile signed __int64 *)(a3 + 64));
  _InterlockedAdd64((volatile signed __int64 *)(a3 + 56), -*(__int16 *)(a2 + 34));
  v5 = RtlpHpLfhSubsegmentCountEmptyUnits(a2);
  if ( v5 )
  {
    RtlpHpLfhContextUpdateFreeCommitCount(
      a1,
      a2,
      -(__int64)((unsigned __int64)(unsigned int)(v5 << 12 << *(_BYTE *)(a2 + 38)) >> 12));
  }
  v6 = HIBYTE(*(unsigned __int16 *)(a2 + 38)) << 12 << *(_WORD *)(a2 + 38);
  v7 = *a1;
  if ( (void (__fastcall *)(__int64, unsigned __int64, __int64))((unsigned __int64)a1 ^ RtlpHpHeapGlobals ^ a1[2]) == RtlpHpSegLfhVsFree )
  {
    RtlpHpSegLfhVsFree(v7, a2, v6);
  }
  else
  {
    guard_dispatch_icall_no_overrides(v7, a2, v6);
  }
}
