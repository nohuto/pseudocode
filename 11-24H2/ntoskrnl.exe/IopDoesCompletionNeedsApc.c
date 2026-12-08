/*
 * XREFs of IopDoesCompletionNeedsApc
 * Callers:
 *     IopCompleteIrpInFileObjectList
 *     IopfCompleteRequest
 * Callees:
 *     IoGetRequestorProcess
 */

bool __fastcall IopDoesCompletionNeedsApc(PIRP a1)
{
  NTSTATUS Status; // eax
  bool result; // al

  result = (a1->Flags & 0x50) == 0x50
        && (Status = a1->IoStatus.Status, Status != STATUS_VERIFY_REQUIRED)
        && (Status & 0xC0000000) != 0xC0000000
        && IoGetRequestorProcess(a1) != KeGetCurrentThread()->ApcState.Process;
  return result;
}
