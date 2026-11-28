/*
 * XREFs of ?get_IsEnabled@CInputTouchPadHapticSignalsEnabled@Input@SystemSettings@@UEAAJPEAE@Z @ 0x18021D1A0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHapticSignalsSupported@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ @ 0x1802200AC (-IsHapticSignalsSupported@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadHapticSignalsEnabled::get_IsEnabled(
        SystemSettings::Input::CInputTouchPadHapticSignalsEnabled *this,
        unsigned __int8 *a2)
{
  *a2 = SystemSettings::Input::CInputTouchPadSingleton::IsHapticSignalsSupported(this);
  return 0LL;
}
