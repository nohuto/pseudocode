/*
 * XREFs of ??1?$com_ptr@U?$event_array@U?$delegate@_N@winrt@@@impl@winrt@@@winrt@@QEAA@XZ @ 0x180155070
 * Callers:
 *     _winrt::event_winrt::delegate_bool___::operator()_bool__::_1_::dtor$0 @ 0x1802804F9 (_winrt--event_winrt--delegate_bool___--operator()_bool__--_1_--dtor$0.c)
 *     _SystemSettings::Personalization::LockScreenWidgetSetting::LockScreenWidgetSetting_::_1_::dtor$13 @ 0x180280887 (_SystemSettings--Personalization--LockScreenWidgetSetting--LockScreenWidgetSetting__ea_180280887.c)
 *     _SystemSettings::Personalization::LockScreenWidgetSetting::LockScreenWidgetSetting_::_1_::dtor$14 @ 0x1802808A0 (_SystemSettings--Personalization--LockScreenWidgetSetting--LockScreenWidgetSetting__ea_1802808A0.c)
 *     _winrt::event_winrt::delegate_bool___::add_agile_::_1_::dtor$1 @ 0x180284A37 (_winrt--event_winrt--delegate_bool___--add_agile_--_1_--dtor$1.c)
 *     _winrt::event_winrt::delegate_bool___::remove_::_1_::dtor$0 @ 0x180284AEA (_winrt--event_winrt--delegate_bool___--remove_--_1_--dtor$0.c)
 *     _winrt::event_winrt::delegate_bool___::remove_::_1_::dtor$2 @ 0x180284B0E (_winrt--event_winrt--delegate_bool___--remove_--_1_--dtor$2.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@U?$event_array@U?$delegate@_N@winrt@@@impl@winrt@@@winrt@@AEAAXXZ @ 0x180173450 (-unconditional_release_ref@-$com_ptr@U-$event_array@U-$delegate@_N@winrt@@@impl@winrt@@@winrt@@A.c)
 */

__int64 __fastcall winrt::com_ptr<winrt::impl::event_array<winrt::delegate<bool>>>::~com_ptr<winrt::impl::event_array<winrt::delegate<bool>>>(
        _QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return winrt::com_ptr<winrt::impl::event_array<winrt::delegate<bool>>>::unconditional_release_ref(a1);
  return result;
}
