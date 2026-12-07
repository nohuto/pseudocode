/*
 * XREFs of RtlpHpVsSubsegmentFree
 * Callers:
 *     RtlpHpVsContextCleanup
 *     RtlpHpVsSlotCompactChunks
 *     RtlpHpVsSlotFreeList
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     RtlpHpSegLfhVsFree
 */

void __fastcall RtlpHpVsSubsegmentFree(__int64 a1, unsigned __int64 a2)
{
  void (__fastcall *v2)(__int64, unsigned __int64, __int64); // rax
  __int64 v3; // r8
  __int64 v4; // rcx

  v2 = (void (__fastcall *)(__int64, unsigned __int64, __int64))(a1 ^ RtlpHpHeapGlobals ^ *(_QWORD *)(a1 + 24));
  v3 = 16 * ((unsigned int)*(unsigned __int16 *)(a2 + 32) + 3);
  v4 = *(_QWORD *)(a1 + 8) ^ a1;
  if ( v2 == RtlpHpSegLfhVsFree )
  {
    RtlpHpSegLfhVsFree(v4, a2, v3);
  }
  else
  {
    guard_dispatch_icall_no_overrides(v4, a2, v3);
  }
}
