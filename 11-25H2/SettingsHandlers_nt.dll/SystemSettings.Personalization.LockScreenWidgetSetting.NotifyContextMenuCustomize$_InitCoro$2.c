/*
 * XREFs of SystemSettings::Personalization::LockScreenWidgetSetting::NotifyContextMenuCustomize$_InitCoro$2
 * Callers:
 *     ?NotifyContextMenuCustomize@LockScreenWidgetSetting@Personalization@SystemSettings@@AEAA?AUfire_and_forget@winrt@@XZ
 * Callees:
 *     SystemSettings::Personalization::LockScreenWidgetSetting::NotifyContextMenuCustomize$_ResumeCoro$1
 */

void __fastcall SystemSettings::Personalization::LockScreenWidgetSetting::NotifyContextMenuCustomize__InitCoro_2(
        _DWORD *a1,
        __int64 a2,
        _BYTE *a3,
        __int64 a4)
{
  *(_QWORD *)(a2 + 129) = a4;
  *(_QWORD *)a2 = SystemSettings::Personalization::LockScreenWidgetSetting::NotifyContextMenuCustomize__ResumeCoro_1;
  *(_DWORD *)(a2 + 8) = *a1 != 0 ? 2 : 65538;
  *a3 = 0;
  *(_BYTE *)(a2 + 128) = 0;
  SystemSettings::Personalization::LockScreenWidgetSetting::NotifyContextMenuCustomize__ResumeCoro_1(a2);
}
