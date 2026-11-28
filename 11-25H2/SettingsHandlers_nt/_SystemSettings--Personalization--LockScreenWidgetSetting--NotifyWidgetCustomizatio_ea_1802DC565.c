/*
 * XREFs of _SystemSettings::Personalization::LockScreenWidgetSetting::NotifyWidgetCustomizationExit$_ResumeCoro$1_::_1_::dtor$1 @ 0x1802DC565
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$map@Uhstring@winrt@@U12@U?$less@Uhstring@winrt@@@std@@V?$allocator@U?$pair@$$CBUhstring@winrt@@U12@@std@@@4@@std@@QEAA@XZ @ 0x1801AD0E0 (--1-$map@Uhstring@winrt@@U12@U-$less@Uhstring@winrt@@@std@@V-$allocator@U-$pair@$$CBUhstring@win.c)
 */

void __fastcall SystemSettings::Personalization::LockScreenWidgetSetting::NotifyWidgetCustomizationExit__ResumeCoro_1_::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  *(_QWORD *)(a2 + 48) = *(_QWORD *)(a2 + 112) + 24LL;
  std::map<winrt::hstring,winrt::hstring>::~map<winrt::hstring,winrt::hstring>(*(void ***)(a2 + 48));
}
