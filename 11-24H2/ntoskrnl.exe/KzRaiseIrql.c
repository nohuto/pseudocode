/*
 * XREFs of KzRaiseIrql
 * Callers:
 *     KiVirtualizationException
 * Callees:
 *     KiRaiseIrqlProcessIrqlFlags
 */

KIRQL __stdcall KzRaiseIrql(KIRQL NewIrql)
{
  unsigned __int8 CurrentIrql; // bl

  CurrentIrql = KeGetCurrentIrql();
  __writecr8(NewIrql);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, NewIrql);
  }
  return CurrentIrql;
}
