/*
 * XREFs of _lambda_a111f9909dcb1fbe287f852ebd02ec50_::operator()
 * Callers:
 *     wil::details::functor_wrapper_other__lambda_a111f9909dcb1fbe287f852ebd02ec50__&_std::shared_ptr_CreativeFramework::Actions::PinWebsiteToTaskbarService___::Run
 * Callees:
 *     ??$GetRequiredParameter@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Actions@CreativeFramework@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@3@PEB_W@Z
 *     ??$make_shared@VPinWebsiteToTaskbarService@Actions@CreativeFramework@@PEB_WPEB_WPEB_W@std@@YA?AV?$shared_ptr@VPinWebsiteToTaskbarService@Actions@CreativeFramework@@@0@$$QEAPEB_W00@Z
 *     ?_Tidy@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_N_K@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3
_WORD *__fastcall lambda_a111f9909dcb1fbe287f852ebd02ec50_::operator()(__int64 ***a1, _WORD *a2)
{
  __int64 **v3; // rbx
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax
  _WORD *v8; // [rsp+20h] [rbp-39h] BYREF
  _WORD *v9; // [rsp+30h] [rbp-29h] BYREF
  _WORD *v10; // [rsp+38h] [rbp-21h] BYREF
  int v11[8]; // [rsp+40h] [rbp-19h] BYREF
  int v12[8]; // [rsp+60h] [rbp+7h] BYREF
  int v13[8]; // [rsp+80h] [rbp+27h] BYREF

  v8 = a2;
  v3 = *a1;
  v4 = CreativeFramework::Actions::GetRequiredParameter<std::wstring>((__int64)v13, *a1, L"icon");
  if ( *(_QWORD *)(v4 + 24) >= 8uLL )
  {
    v4 = *(_QWORD *)v4;
  }
  v9 = (_WORD *)v4;
  v5 = CreativeFramework::Actions::GetRequiredParameter<std::wstring>((__int64)v12, v3, L"uri");
  if ( *(_QWORD *)(v5 + 24) >= 8uLL )
  {
    v5 = *(_QWORD *)v5;
  }
  v10 = (_WORD *)v5;
  v6 = CreativeFramework::Actions::GetRequiredParameter<std::wstring>((__int64)v11, v3, L"title");
  if ( *(_QWORD *)(v6 + 24) >= 8uLL )
  {
    v6 = *(_QWORD *)v6;
  }
  v8 = (_WORD *)v6;
  std::make_shared<CreativeFramework::Actions::PinWebsiteToTaskbarService,wchar_t const *,wchar_t const *,wchar_t const *>(
    a2,
    &v8,
    &v10,
    &v9);
  std::wstring::_Tidy((const void **)v11, 1, 0LL);
  std::wstring::_Tidy((const void **)v12, 1, 0LL);
  std::wstring::_Tidy((const void **)v13, 1, 0LL);
  return a2;
}
