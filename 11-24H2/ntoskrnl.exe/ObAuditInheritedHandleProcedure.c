/*
 * XREFs of ObAuditInheritedHandleProcedure
 * Callers:
 *     <none>
 * Callees:
 *     ExUnlockHandleTableEntry
 *     SeAuditHandleDuplication
 */

char __fastcall ObAuditInheritedHandleProcedure(
        __int64 a1,
        volatile signed __int64 *a2,
        unsigned __int64 a3,
        __int64 *a4)
{
  volatile signed __int64 v4; // rbx

  v4 = *a2;
  ExUnlockHandleTableEntry(a1, a2);
  if ( ((v4 >> 17) & 4) != 0 )
  {
    SeAuditHandleDuplication(a3, a3, a4[1], *a4);
  }
  return 0;
}
