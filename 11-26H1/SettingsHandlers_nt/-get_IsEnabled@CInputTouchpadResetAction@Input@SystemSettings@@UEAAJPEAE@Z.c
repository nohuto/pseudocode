/*
 * XREFs of ?get_IsEnabled@CInputTouchpadResetAction@Input@SystemSettings@@UEAAJPEAE@Z @ 0x1801C19B0
 * Callers:
 *     <none>
 * Callees:
 *     ?AreAllSettingsDefault@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ @ 0x1801C42BC (-AreAllSettingsDefault@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchpadResetAction::get_IsEnabled(
        SystemSettings::Input::CInputTouchpadResetAction *this,
        bool *a2)
{
  *a2 = !SystemSettings::Input::CInputTouchPadSingleton::AreAllSettingsDefault(this);
  return 0LL;
}
