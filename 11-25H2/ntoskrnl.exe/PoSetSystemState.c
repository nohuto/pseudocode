/*
 * XREFs of PoSetSystemState
 * Callers:
 *     PoRegisterSystemState
 * Callees:
 *     PopAcquirePolicyLock
 *     PopReleasePolicyLock
 *     PopSetSystemState
 */

void __stdcall PoSetSystemState(EXECUTION_STATE Flags)
{
  char v2; // bl

  v2 = 0;
  if ( KeGetCurrentIrql() < 2u )
  {
    PopAcquirePolicyLock();
    v2 = 1;
  }
  PopSetSystemState(Flags, 7);
  if ( v2 )
  {
    PopReleasePolicyLock();
  }
}
