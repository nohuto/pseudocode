/*
 * XREFs of _SystemSettings::Personalization::LockScreenWidgetSetting::NotifyContextMenuCustomize$_ResumeCoro$1_::_1_::dtor$2 @ 0x1802829A1
 * Callers:
 *     <none>
 * Callees:
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x18000CA40 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 */

void __fastcall SystemSettings::Personalization::LockScreenWidgetSetting::NotifyContextMenuCustomize__ResumeCoro_1_::_1_::dtor_2(
        __int64 a1,
        __int64 a2)
{
  *(_QWORD *)(a2 + 48) = *(_QWORD *)(a2 + 128) + 40LL;
  `eh vector destructor iterator'(
    *(char **)(a2 + 48),
    16LL,
    1LL,
    (void (__fastcall *)(char *))std::pair<winrt::hstring const,winrt::hstring>::~pair<winrt::hstring const,winrt::hstring>);
}
