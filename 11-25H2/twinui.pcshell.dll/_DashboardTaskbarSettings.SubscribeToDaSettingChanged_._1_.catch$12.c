/*
 * XREFs of _DashboardTaskbarSettings::SubscribeToDaSettingChanged_::_1_::catch$12
 * Callers:
 *     <none>
 * Callees:
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 */

__int64 __fastcall DashboardTaskbarSettings::SubscribeToDaSettingChanged_::_1_::catch_12(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx

  v2 = *(_QWORD *)(a2 + 64);
  *(_QWORD *)v2 = 0LL;
  winrt::Windows::Foundation::IUnknown::add_ref((winrt::impl::implements_delegate_base **)v2);
  *(_QWORD *)(v2 + 8) = 0LL;
  return 0LL;
}
