/*
 * XREFs of ?GetValue@CPropertyValue@@UEAAJPEAUtagPROPVARIANT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CPropertyValue::GetValue(CPropertyValue *this, struct tagPROPVARIANT *a2)
{
  return PropVariantCopy(a2, (const PROPVARIANT *)((char *)this + 16));
}
