/*
 * XREFs of ?SupportsInteractionType@CInteractionRoot@@UEBAHW4InputType@@I_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SupportsInteractionType@CInteractionProcessor@@QEBAHW4InputType@@I_N@Z
 */

__int64 __fastcall CInteractionRoot::SupportsInteractionType(__int64 a1, int a2, int a3, char a4)
{
  return CInteractionProcessor::SupportsInteractionType(a1 + 24, a2, a3, a4);
}
