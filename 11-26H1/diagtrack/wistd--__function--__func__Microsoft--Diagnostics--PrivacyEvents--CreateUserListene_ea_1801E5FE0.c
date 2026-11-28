/*
 * XREFs of wistd::__function::__func__Microsoft::Diagnostics::PrivacyEvents::CreateUserListeners_::_13_::_lambda_2__void___cdecl(enum_wil::RegistryChangeKind)_::operator() @ 0x1801E5FE0
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdatePersonalizationPolicyForUser@PrivacyEvents@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18019361C (-UpdatePersonalizationPolicyForUser@PrivacyEvents@Diagnostics@Microsoft@@AEAAXV-$basic_string_vi.c)
 */

char __fastcall wistd::__function::__func__Microsoft::Diagnostics::PrivacyEvents::CreateUserListeners_::_13_::_lambda_2__void___cdecl_enum_wil::RegistryChangeKind__::operator()(
        _QWORD *a1)
{
  _QWORD *v1; // rdx
  __int64 v2; // rax
  __int64 v3; // rcx
  __int128 v5; // [rsp+20h] [rbp-18h] BYREF

  v1 = a1 + 2;
  if ( a1[5] > 7uLL )
    v1 = (_QWORD *)a1[2];
  v2 = a1[4];
  v3 = a1[1];
  *(_QWORD *)&v5 = v1;
  *((_QWORD *)&v5 + 1) = v2;
  return Microsoft::Diagnostics::PrivacyEvents::UpdatePersonalizationPolicyForUser(v3, &v5);
}
