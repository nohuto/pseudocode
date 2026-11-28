/*
 * XREFs of ??1Variant@wil@@QEAA@XZ @ 0x1801104C0
 * Callers:
 *     _IsPropertyVariantValueEqual_::_1_::dtor$0 @ 0x1803C2F1B (_IsPropertyVariantValueEqual_--_1_--dtor$0.c)
 *     _ElementIsValid_::_1_::dtor$0 @ 0x1803C2F4A (_ElementIsValid_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall wil::Variant::~Variant(VARIANTARG *pvarg)
{
  return VariantClear(pvarg);
}
