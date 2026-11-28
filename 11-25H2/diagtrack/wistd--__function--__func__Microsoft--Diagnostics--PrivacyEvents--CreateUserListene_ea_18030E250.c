/*
 * XREFs of wistd::__function::__func__Microsoft::Diagnostics::PrivacyEvents::CreateUserListeners_::_13_::_lambda_2__void___cdecl(enum_wil::RegistryChangeKind)_::operator() @ 0x18030E250
 * Callers:
 *     <none>
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?UpdatePersonalizationPolicyForUser@PrivacyEvents@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18030EA78 (-UpdatePersonalizationPolicyForUser@PrivacyEvents@Diagnostics@Microsoft@@AEAAXV-$basic_string_vi.c)
 */

__int64 __fastcall wistd::__function::__func__Microsoft::Diagnostics::PrivacyEvents::CreateUserListeners_::_13_::_lambda_2__void___cdecl_enum_wil::RegistryChangeKind__::operator()(
        __int64 a1)
{
  _QWORD *v1; // rax
  __int64 v2; // r9
  __int64 v3; // rcx
  __int128 v5; // [rsp+20h] [rbp-28h] BYREF

  v1 = std::wstring::operator std::wstring_view(a1 + 16);
  v3 = *(_QWORD *)(v2 + 8);
  v5 = *(_OWORD *)v1;
  return Microsoft::Diagnostics::PrivacyEvents::UpdatePersonalizationPolicyForUser(v3, &v5);
}
