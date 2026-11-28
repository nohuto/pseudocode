/*
 * XREFs of std::function_long___cdecl(std::shared_ptr_Microsoft::Diagnostics::IScenarioDef_const___const_&_long_std::stack_std::pair_Microsoft::Diagnostics::ScenarioDbObjectType_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______std::deque_std::pair_Microsoft::Diagnostics::ScenarioDbObjectType_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______std::allocator_std::pair_Microsoft::Diagnostics::ScenarioDbObjectType_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____________&_std::vector_wil::FailureInfo_std::allocator_wil::FailureInfo_____)_::operator___Microsoft::Diagnostics::ScenarioManager::LoadFromFile_::_2_::_lambda_1__0_ @ 0x180173108
 * Callers:
 *     ?LoadFromFile@ScenarioManager@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00AEAUScenarioStorageState@23@_N@Z @ 0x180172F38 (-LoadFromFile@ScenarioManager@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$char_traits@.c)
 * Callees:
 *     ?_Swap@?$_Func_class@JAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@JAEAV?$stack@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@2@@2@PEAV?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@2@@std@@IEAAXAEAV12@@Z @ 0x180172E8C (-_Swap@-$_Func_class@JAEBV-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@JAEAV-$sta.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall std::function_long___cdecl_std::shared_ptr_Microsoft::Diagnostics::IScenarioDef_const___const___long_std::stack_std::pair_Microsoft::Diagnostics::ScenarioDbObjectType_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______std::deque_std::pair_Microsoft::Diagnostics::ScenarioDbObjectType_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______std::allocator_std::pair_Microsoft::Diagnostics::ScenarioDbObjectType_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______________std::vector_wil::FailureInfo_std::allocator_wil::FailureInfo_______::operator___Microsoft::Diagnostics::ScenarioManager::LoadFromFile_::_2_::_lambda_1__0_(
        __int64 a1,
        __int128 *a2)
{
  __int128 v2; // xmm0
  __int64 (__fastcall ***v4)(); // rdx
  __int64 (__fastcall **v6)(); // [rsp+20h] [rbp-58h] BYREF
  __int128 v7; // [rsp+28h] [rbp-50h]
  __int64 (__fastcall ***v8)(); // [rsp+58h] [rbp-20h]

  v2 = *a2;
  v6 = off_180396A10;
  v7 = v2;
  v8 = &v6;
  std::_Func_class<long,std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const> const &,long,std::stack<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,std::wstring>> &,std::vector<wil::FailureInfo> *>::_Swap(
    (__int64)&v6,
    a1);
  if ( v8 )
  {
    v4 = &v6;
    LOBYTE(v4) = v8 != &v6;
    ((void (__fastcall *)(__int64 (__fastcall ***)(), __int64 (__fastcall ***)()))(*v8)[4])(v8, v4);
  }
  return a1;
}
