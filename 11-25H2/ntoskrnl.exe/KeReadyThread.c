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
  __int64 v1; // rdi
  char result; // al
  unsigned __int8 CurrentIrql; // si

  v1 = *(_QWORD *)(a1 + 184);
  if ( (*(_DWORD *)(v1 + 264) & 7) == 0 )
  {
    return KiFastReadyThread(a1);
  }
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  result = KiInSwapSingleProcess(a1, v1, CurrentIrql);
  if ( !result )
  {
    return KiFastReadyThread(a1);
  }
  return result;
}
