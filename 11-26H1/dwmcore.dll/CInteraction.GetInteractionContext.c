/*
 * XREFs of ?GetInteractionContext@CInteraction@@UEBAJW4InputType@@PEAPEAUIInteractionContextWrapper@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetInteractionContext@CInteractionProcessor@@QEBAJW4InputType@@PEAPEAUIInteractionContextWrapper@@@Z
 */

__int64 __fastcall CInteraction::GetInteractionContext(__int64 a1, int a2, _QWORD *a3)
{
  return CInteractionProcessor::GetInteractionContext((CInteractionProcessor *)(a1 + 288), a2, a3);
}
