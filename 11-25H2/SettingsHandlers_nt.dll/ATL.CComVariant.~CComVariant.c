/*
 * XREFs of ??1CComVariant@ATL@@QEAA@XZ
 * Callers:
 *     _CHandWritingData::_IsSupportedRecognizerInstalled_::_1_::dtor$3
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall ATL::CComVariant::~CComVariant(VARIANTARG *pvarg)
{
  return VariantClear(pvarg);
}
