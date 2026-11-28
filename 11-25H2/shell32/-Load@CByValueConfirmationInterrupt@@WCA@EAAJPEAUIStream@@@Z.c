/*
 * XREFs of ?Load@CByValueConfirmationInterrupt@@WCA@EAAJPEAUIStream@@@Z @ 0x18033F750
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CByValueConfirmationInterrupt::Load(__int64 a1, struct IStream *a2)
{
  return CByValueConfirmationInterrupt::Load((LPITEMIDLIST *)(a1 - 32), a2);
}
