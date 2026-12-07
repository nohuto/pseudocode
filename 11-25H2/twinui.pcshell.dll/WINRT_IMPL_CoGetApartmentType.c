/*
 * XREFs of WINRT_IMPL_CoGetApartmentType
 * Callers:
 *     ??0resume_apartment_context@impl@winrt@@QEAA@XZ
 *     ?get_apartment_type@impl@winrt@@YA?AU?$pair@HH@std@@XZ
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall WINRT_IMPL_CoGetApartmentType(APTTYPE *pAptType, APTTYPEQUALIFIER *pAptQualifier)
{
  return CoGetApartmentType(pAptType, pAptQualifier);
}
