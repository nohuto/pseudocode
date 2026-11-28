/*
 * XREFs of ?InternalClear@CComVariant@ATL@@QEAAJXZ @ 0x18034A490
 * Callers:
 *     ?_Navigate@CSharePointView@@AEAAJPEBG@Z @ 0x18047C9D4 (-_Navigate@CSharePointView@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?Clear@CComVariant@ATL@@QEAAJXZ @ 0x180340B10 (-Clear@CComVariant@ATL@@QEAAJXZ.c)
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
