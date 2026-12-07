/*
 * XREFs of RtlpHpSegMgrUnlock
 * Callers:
 *     RtlpHpSegMgrVaCtxAlloc
 *     RtlpHpSegMgrVaCtxFree
 *     RtlpHpSegMgrVaCtxInsert
 * Callees:
 *     RtlpHpReleaseLockExclusive
 */

void __fastcall RtlpHpSegMgrUnlock(__int64 a1, unsigned __int8 a2)
{
  RtlpHpReleaseLockExclusive(a1 + 112, *(_DWORD *)(a1 + 40) & 1, a2);
}
