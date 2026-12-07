/*
 * XREFs of PopPluginRegisterComponentPerfStates
 * Callers:
 *     PopFxRegisterComponentPerfStates
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

char __fastcall PopPluginRegisterComponentPerfStates(__int64 a1)
{
  char v1; // r9

  v1 = 0;
  if ( *(_QWORD *)(a1 + 64) )
  {
    return guard_dispatch_icall_no_overrides(32LL);
  }
  return v1;
}
