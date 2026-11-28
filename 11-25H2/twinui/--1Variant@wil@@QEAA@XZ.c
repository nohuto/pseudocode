/*
 * XREFs of ??1Variant@wil@@QEAA@XZ @ 0x1801101E0
 * Callers:
 *     _IsPropertyVariantValueEqual_::_1_::dtor$0 @ 0x1803C2713 (_IsPropertyVariantValueEqual_--_1_--dtor$0.c)
 *     _ElementIsValid_::_1_::dtor$0 @ 0x1803C2742 (_ElementIsValid_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall wil::Variant::~Variant(VARIANTARG *pvarg)
{
  return VariantClear(pvarg);
}
