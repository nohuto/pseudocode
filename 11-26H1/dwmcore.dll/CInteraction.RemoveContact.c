/*
 * XREFs of ?RemoveContact@CInteraction@@UEAAXW4InputType@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?RemoveContact@CInteractionProcessor@@QEAAXW4InputType@@@Z
 */

void __fastcall CInteraction::RemoveContact(__int64 a1, int a2)
{
  CInteractionProcessor::RemoveContact((_BYTE *)(a1 + 288), a2);
}
