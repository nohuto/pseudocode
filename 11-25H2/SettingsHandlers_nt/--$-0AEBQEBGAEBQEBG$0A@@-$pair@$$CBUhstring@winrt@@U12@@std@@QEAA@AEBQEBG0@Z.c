/*
 * XREFs of ??$?0AEBQEBGAEBQEBG$0A@@?$pair@$$CBUhstring@winrt@@U12@@std@@QEAA@AEBQEBG0@Z @ 0x18019FFAC
 * Callers:
 *     SystemSettings::Personalization::LockScreenWidgetSetting::DeleteWidgetAsync$_ResumeCoro$1 @ 0x1801B3350 (SystemSettings--Personalization--LockScreenWidgetSetting--DeleteWidgetAsync$_ResumeCoro$1.c)
 *     SystemSettings::Personalization::LockScreenWidgetSetting::NotifyContextMenuCustomize$_ResumeCoro$1 @ 0x1801C0360 (SystemSettings--Personalization--LockScreenWidgetSetting--NotifyContextMenuCustomize$_ResumeCoro.c)
 * Callees:
 *     ??0hstring@winrt@@QEAA@PEBG@Z @ 0x180036278 (--0hstring@winrt@@QEAA@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::pair<winrt::hstring const,winrt::hstring>::pair<winrt::hstring const,winrt::hstring>(
        __int64 a1,
        __int64 a2,
        const unsigned __int16 **a3)
{
  winrt::hstring::hstring((winrt::hstring *)a1, L"clickedItem");
  winrt::hstring::hstring((winrt::hstring *)(a1 + 8), *a3);
  return a1;
}
