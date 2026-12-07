/*
 * XREFs of ?get_apartment_type@impl@winrt@@YA?AU?$pair@HH@std@@XZ
 * Callers:
 *     ??0resume_apartment_context@impl@winrt@@QEAA@XZ
 *     ?resume_apartment@impl@winrt@@YA@AEBUresume_apartment_context@12@U?$coroutine_handle@X@experimental@std@@PEAH@Z
 * Callees:
 *     __security_check_cookie
 *     WINRT_IMPL_CoGetApartmentType
 */

APTTYPE *__fastcall winrt::impl::get_apartment_type(APTTYPE *a1)
{
  APTTYPE pAptType; // [rsp+20h] [rbp-18h] BYREF
  APTTYPEQUALIFIER pAptQualifier; // [rsp+24h] [rbp-14h] BYREF

  pAptType = APTTYPE_STA;
  pAptQualifier = APTTYPEQUALIFIER_NONE;
  if ( WINRT_IMPL_CoGetApartmentType(&pAptType, &pAptQualifier) )
  {
    *a1 = APTTYPE_MTA;
    *((_DWORD *)a1 + 1) = 1;
  }
  else
  {
    *a1 = pAptType;
    *((_DWORD *)a1 + 1) = pAptQualifier;
  }
  return a1;
}
