/*
 * XREFs of ?Save@CByValueConfirmationInterrupt@@WCA@EAAJPEAUIStream@@H@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Save@CByValueConfirmationInterrupt@@UEAAJPEAUIStream@@H@Z
 */

HRESULT __fastcall CByValueConfirmationInterrupt::Save(__int64 a1, struct IStream *a2)
{
  return CByValueConfirmationInterrupt::Save((CByValueConfirmationInterrupt *)(a1 - 32), a2);
}
