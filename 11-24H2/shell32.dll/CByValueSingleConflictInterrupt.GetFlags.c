/*
 * XREFs of ?GetFlags@CByValueSingleConflictInterrupt@@WFI@EAAJPEAW4OPERATION_INTERRUPT_FLAGS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetFlags@CByValueConfirmationInterrupt@@UEAAJPEAW4OPERATION_INTERRUPT_FLAGS@@@Z
 */

__int64 __fastcall CByValueSingleConflictInterrupt::GetFlags(__int64 a1, enum OPERATION_INTERRUPT_FLAGS *a2)
{
  return CByValueConfirmationInterrupt::GetFlags((CByValueConfirmationInterrupt *)(a1 - 88), a2);
}
