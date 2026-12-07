/*
 * XREFs of IaLpssWriteClockParams
 * Callers:
 *     IaLpssSetPowerD0
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall IaLpssWriteClockParams(_QWORD *a1)
{
  return guard_dispatch_icall_no_overrides(*a1 + 128LL);
}
