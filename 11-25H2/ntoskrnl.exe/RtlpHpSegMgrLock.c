/*
 * XREFs of RtlpHpSegMgrLock
 * Callers:
 *     RtlpHpSegMgrVaCtxAlloc
 *     RtlpHpSegMgrVaCtxFree
 *     RtlpHpSegMgrVaCtxInsert
 * Callees:
 *     RtlpHpAcquireLockExclusive
 */

char __fastcall RtlpHpSegMgrLock(__int64 a1)
{
  return RtlpHpAcquireLockExclusive((int *)(a1 + 112), *(_DWORD *)(a1 + 40) & 1);
}
