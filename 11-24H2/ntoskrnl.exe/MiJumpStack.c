/*
 * XREFs of MiJumpStack
 * Callers:
 *     <none>
 * Callees:
 *     KeGenericCallDpcEx
 */

void __fastcall MiJumpStack(KDEFERRED_ROUTINE *a1)
{
  KeGenericCallDpcEx((KDEFERRED_ROUTINE *)MiDoStackCopy, a1);
}
