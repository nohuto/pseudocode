/*
 * XREFs of ??1?$com_ptr@U?$event_array@U?$delegate@_N@winrt@@@impl@winrt@@@winrt@@QEAA@XZ @ 0x1801ACC60
 * Callers:
 *     _winrt::event_winrt::delegate_bool___::operator()_bool__::_1_::dtor$0 @ 0x1802D9F0C (_winrt--event_winrt--delegate_bool___--operator()_bool__--_1_--dtor$0.c)
 *     _SystemSettings::Personalization::LockScreenWidgetSetting::LockScreenWidgetSetting_::_1_::dtor$13 @ 0x1802DA2ED (_SystemSettings--Personalization--LockScreenWidgetSetting--LockScreenWidgetSetting__ea_1802DA2ED.c)
 *     _SystemSettings::Personalization::LockScreenWidgetSetting::LockScreenWidgetSetting_::_1_::dtor$14 @ 0x1802DA306 (_SystemSettings--Personalization--LockScreenWidgetSetting--LockScreenWidgetSetting__ea_1802DA306.c)
 *     _winrt::event_winrt::delegate_bool___::add_agile_::_1_::dtor$1 @ 0x1802DE49C (_winrt--event_winrt--delegate_bool___--add_agile_--_1_--dtor$1.c)
 *     _winrt::event_winrt::delegate_bool___::remove_::_1_::dtor$0 @ 0x1802DE569 (_winrt--event_winrt--delegate_bool___--remove_--_1_--dtor$0.c)
 *     _winrt::event_winrt::delegate_bool___::remove_::_1_::dtor$2 @ 0x1802DE58D (_winrt--event_winrt--delegate_bool___--remove_--_1_--dtor$2.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@U?$event_array@U?$delegate@_N@winrt@@@impl@winrt@@@winrt@@AEAAXXZ @ 0x1801CE328 (-unconditional_release_ref@-$com_ptr@U-$event_array@U-$delegate@_N@winrt@@@impl@winrt@@@winrt@@A.c)
 */

__int64 __fastcall winrt::com_ptr<winrt::impl::event_array<winrt::delegate<bool>>>::~com_ptr<winrt::impl::event_array<winrt::delegate<bool>>>(
        _QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return winrt::com_ptr<winrt::impl::event_array<winrt::delegate<bool>>>::unconditional_release_ref(a1);
  return result;
}
