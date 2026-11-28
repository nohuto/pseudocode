/*
 * XREFs of ?get_IsApplicable@CInputTouchPadHapticSignalsIntensity@Input@SystemSettings@@UEAAJPEAE@Z @ 0x18021CFE0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHapticSignalsApplicable@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ @ 0x180220078 (-IsHapticSignalsApplicable@CInputTouchPadSingleton@Input@SystemSettings@@QEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadHapticSignalsIntensity::get_IsApplicable(
        SystemSettings::Input::CInputTouchPadHapticSignalsIntensity *this,
        unsigned __int8 *a2)
{
  *a2 = SystemSettings::Input::CInputTouchPadSingleton::IsHapticSignalsApplicable(this);
  return 0LL;
}
