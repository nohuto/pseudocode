/*
 * XREFs of ?Load@CByValueOperationInterrupt@@WCA@EAAJPEAUIStream@@@Z @ 0x18033F810
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CByValueOperationInterrupt::Load(__int64 a1, struct IStream *a2)
{
  return CByValueOperationInterrupt::Load((void **)(a1 - 32), a2);
}
