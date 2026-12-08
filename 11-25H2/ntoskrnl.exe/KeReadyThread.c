/*
 * XREFs of KeReadyThread
 * Callers:
 *     PspInsertThread
 * Callees:
 *     KiFastReadyThread
 *     KiInSwapSingleProcess
 *     KiRaiseIrqlProcessIrqlFlags
 */

char __fastcall KeReadyThread(ULONG_PTR a1)
{
  _KPROCESS *v1; // rdi
  char result; // al
  unsigned __int8 CurrentIrql; // si

  v1 = *(_KPROCESS **)(a1 + 184);
  if ( (v1->StackCount.Value & 7) == 0 )
  {
    return KiFastReadyThread(a1);
  }
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  result = KiInSwapSingleProcess((struct _KTHREAD *)a1, v1, CurrentIrql);
  if ( !result )
  {
    return KiFastReadyThread(a1);
  }
  return result;
}
