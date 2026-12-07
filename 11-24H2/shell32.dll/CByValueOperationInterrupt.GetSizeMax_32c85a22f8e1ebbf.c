/*
 * XREFs of ?GetSizeMax@CByValueOperationInterrupt@@WCA@EAAJPEAT_ULARGE_INTEGER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetSizeMax@CByValueOperationInterrupt@@UEAAJPEAT_ULARGE_INTEGER@@@Z
 */

__int64 __fastcall CByValueOperationInterrupt::GetSizeMax(__int64 a1, union _ULARGE_INTEGER *a2)
{
  return CByValueOperationInterrupt::GetSizeMax((CByValueOperationInterrupt *)(a1 - 32), a2);
}
