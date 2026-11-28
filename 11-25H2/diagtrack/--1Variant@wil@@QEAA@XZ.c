/*
 * XREFs of ??1Variant@wil@@QEAA@XZ @ 0x1803212C8
 * Callers:
 *     _Microsoft::Diagnostics::Utils::Os::EnumerateServicesInProcess_::_1_::dtor$10 @ 0x18037B89D (_Microsoft--Diagnostics--Utils--Os--EnumerateServicesInProcess_--_1_--dtor$10.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall wil::Variant::~Variant(VARIANTARG *pvarg)
{
  return VariantClear(pvarg);
}
