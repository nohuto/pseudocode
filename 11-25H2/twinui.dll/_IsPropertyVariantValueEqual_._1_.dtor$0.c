/*
 * XREFs of _IsPropertyVariantValueEqual_::_1_::dtor$0
 * Callers:
 *     <none>
 * Callees:
 *     ??1Variant@wil@@QEAA@XZ
 */

HRESULT __fastcall IsPropertyVariantValueEqual_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return wil::Variant::~Variant((VARIANTARG *)(a2 + 32));
}
