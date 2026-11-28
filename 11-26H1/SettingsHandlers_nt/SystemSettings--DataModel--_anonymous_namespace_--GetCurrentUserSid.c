/*
 * XREFs of SystemSettings::DataModel::_anonymous_namespace_::GetCurrentUserSid @ 0x1800855A0
 * Callers:
 *     SystemSettings::DataModel::_anonymous_namespace_::EnsureRegistryKeyExists @ 0x180084F9C (SystemSettings--DataModel--_anonymous_namespace_--EnsureRegistryKeyExists.c)
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x18000C9F4 (--3@YAXPEAX@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x18001F704 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180047670 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$GetTokenInfoWrap@U_TOKEN_USER@@Uerr_exception_policy@wil@@$0A@@details@wil@@YA?AV?$unique_ptr@U_TOKEN_USER@@Utoken_info_deleter@details@wil@@@wistd@@PEAX@Z @ 0x180080BFC (--$GetTokenInfoWrap@U_TOKEN_USER@@Uerr_exception_policy@wil@@$0A@@details@wil@@YA-AV-$unique_ptr.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_EXPLICIT_ACCESS_W@@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180082E80 (--1-$unique_storage@U-$resource_policy@PEAU_EXPLICIT_ACCESS_W@@P6APEAXPEAX@Z$1-LocalFree@@YAPEAX.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::_anonymous_namespace_::GetCurrentUserSid(__int64 a1)
{
  const char *v2; // r9
  void *v3; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  LPWSTR StringSid; // [rsp+48h] [rbp+10h] BYREF
  void *Block; // [rsp+50h] [rbp+18h] BYREF

  wil::details::GetTokenInfoWrap<_TOKEN_USER,wil::err_exception_policy,0>(&Block, -4LL);
  StringSid = 0LL;
  if ( !ConvertSidToStringSidW(*(PSID *)Block, &StringSid) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x654,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
      v2);
  std::wstring::wstring(a1, (__int64)StringSid);
  wil::details::unique_storage<wil::details::resource_policy<_EXPLICIT_ACCESS_W *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,_EXPLICIT_ACCESS_W *,_EXPLICIT_ACCESS_W *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_EXPLICIT_ACCESS_W *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,_EXPLICIT_ACCESS_W *,_EXPLICIT_ACCESS_W *,0,std::nullptr_t>>((void **)&StringSid);
  v3 = Block;
  Block = 0LL;
  if ( v3 )
    operator delete(v3);
  return a1;
}
