/*
 * XREFs of ??1Variant@wil@@QEAA@XZ
 * Callers:
 *     _ElementIsValid_::_1_::dtor$0
 *     _IsPropertyVariantValueEqual_::_1_::dtor$0
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall wil::Variant::~Variant(VARIANTARG *pvarg)
{
  return VariantClear(pvarg);
}
