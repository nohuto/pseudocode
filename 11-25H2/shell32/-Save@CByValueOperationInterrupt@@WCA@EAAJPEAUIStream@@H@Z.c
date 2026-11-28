/*
 * XREFs of ?Save@CByValueOperationInterrupt@@WCA@EAAJPEAUIStream@@H@Z @ 0x180340540
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CByValueOperationInterrupt::Save(__int64 a1, struct IStream *a2)
{
  return CByValueOperationInterrupt::Save((PCWSTR *)(a1 - 32), a2);
}
