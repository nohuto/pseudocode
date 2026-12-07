/*
 * XREFs of ?InternalClear@CComVariant@ATL@@QEAAJXZ
 * Callers:
 *     ?_Navigate@CSharePointView@@AEAAJPEBG@Z
 * Callees:
 *     ?Clear@CComVariant@ATL@@QEAAJXZ
 */

HRESULT __fastcall ATL::CComVariant::InternalClear(VARIANTARG *this)
{
  HRESULT result; // eax

  result = ATL::CComVariant::Clear(this);
  if ( result < 0 )
  {
    this->vt = 10;
    this->lVal = result;
  }
  return result;
}
