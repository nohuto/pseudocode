/*
 * XREFs of ?InternalClear@CComVariant@ATL@@QEAAJXZ @ 0x180351A20
 * Callers:
 *     ?_Navigate@CSharePointView@@AEAAJPEBG@Z @ 0x180488A24 (-_Navigate@CSharePointView@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?Clear@CComVariant@ATL@@QEAAJXZ @ 0x1803480A0 (-Clear@CComVariant@ATL@@QEAAJXZ.c)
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
