/*
 * XREFs of ??$?0V_lambda_228b1f1c1684b03a12837129fb953627_@@@?$TypedEventHandler@UNamedPolicyData@Policies@Management@Windows@winrt@@UIInspectable@Foundation@45@@Foundation@Windows@winrt@@QEAA@V_lambda_228b1f1c1684b03a12837129fb953627_@@@Z
 * Callers:
 *     ??R_lambda_e0317bf2c873ac083f1e6ba1d4c99095_@@QEBA@XZ
 * Callees:
 *     ??2@YAPEAX_K@Z
 */

_QWORD *__fastcall winrt::Windows::Foundation::TypedEventHandler<winrt::Windows::Management::Policies::NamedPolicyData,winrt::Windows::Foundation::IInspectable>::TypedEventHandler<winrt::Windows::Management::Policies::NamedPolicyData,winrt::Windows::Foundation::IInspectable>(
        _QWORD *a1)
{
  _DWORD *v3; // [rsp+30h] [rbp+8h]

  v3 = operator new(16LL);
  v3[2] = 1;
  _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
  *(_QWORD *)v3 = &winrt::impl::delegate<winrt::Windows::Foundation::TypedEventHandler<winrt::Windows::Management::Policies::NamedPolicyData,winrt::Windows::Foundation::IInspectable>,_lambda_228b1f1c1684b03a12837129fb953627_>::`vftable';
  *a1 = v3;
  return a1;
}
