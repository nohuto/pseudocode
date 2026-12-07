/*
 * XREFs of ?Load@CByValueOperationInterrupt@@WCA@EAAJPEAUIStream@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Load@CByValueOperationInterrupt@@UEAAJPEAUIStream@@@Z
 */

int __fastcall CByValueOperationInterrupt::Load(__int64 a1, struct IStream *a2)
{
  return CByValueOperationInterrupt::Load((void **)(a1 - 32), a2);
}
