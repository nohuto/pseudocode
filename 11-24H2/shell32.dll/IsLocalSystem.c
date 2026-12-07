/*
 * XREFs of ?IsLocalSystem@@YA_NPEBG@Z
 * Callers:
 *     _anonymous_namespace_::QueryUserAssocAndVerifyHashUC
 *     _anonymous_namespace_::QueryUserAssocAndVerifyHashUCC
 *     _anonymous_namespace_::QueryUserAssocAndVerifyHashUCL
 *     QueryUserAssocAndVerifyHash
 *     TryToResetToRecommendedApp
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
bool __fastcall IsLocalSystem(LPCWSTR StringSid)
{
  bool v2; // di
  PSID Sid; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  Sid = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
    &Sid,
    0LL);
  if ( ConvertStringSidToSidW(StringSid, &Sid) )
  {
    v2 = IsWellKnownSid(Sid, WinLocalSystemSid);
  }
  if ( Sid )
  {
    LocalFree(Sid);
  }
  return v2;
}
