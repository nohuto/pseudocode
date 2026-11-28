/*
 * XREFs of ?IsLocalSystem@@YA_NPEBG@Z @ 0x180214330
 * Callers:
 *     _anonymous_namespace_::QueryUserAssocAndVerifyHashUC @ 0x1805EFA94 (_anonymous_namespace_--QueryUserAssocAndVerifyHashUC.c)
 *     _anonymous_namespace_::QueryUserAssocAndVerifyHashUCC @ 0x1805F00BC (_anonymous_namespace_--QueryUserAssocAndVerifyHashUCC.c)
 *     _anonymous_namespace_::QueryUserAssocAndVerifyHashUCL @ 0x1805F02F8 (_anonymous_namespace_--QueryUserAssocAndVerifyHashUCL.c)
 *     QueryUserAssocAndVerifyHash @ 0x1805F3C64 (QueryUserAssocAndVerifyHash.c)
 *     TryToResetToRecommendedApp @ 0x1805F50FC (TryToResetToRecommendedApp.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1802143D0 (-reset@-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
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
    v2 = IsWellKnownSid(Sid, WinLocalSystemSid);
  if ( Sid )
    LocalFree(Sid);
  return v2;
}
