/*
 * XREFs of ViIrqlExTryToAcquireFastMutex_Exit
 * Callers:
 *     <none>
 * Callees:
 *     VfKeIrqlLogRaise
 */

char *__fastcall ViIrqlExTryToAcquireFastMutex_Exit(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  char *result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    return VfKeIrqlLogRaise(KeGetCurrentIrql(), 1, a3, a4);
  }
  return result;
}
