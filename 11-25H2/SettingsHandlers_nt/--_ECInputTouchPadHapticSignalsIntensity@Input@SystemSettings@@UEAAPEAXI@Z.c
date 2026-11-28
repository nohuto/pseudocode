/*
 * XREFs of ??_ECInputTouchPadHapticSignalsIntensity@Input@SystemSettings@@UEAAPEAXI@Z @ 0x1802171F0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CInputTouchPadHapticSignalsIntensity@Input@SystemSettings@@UEAA@XZ @ 0x180216510 (--1CInputTouchPadHapticSignalsIntensity@Input@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Input::CInputTouchPadHapticSignalsIntensity *__fastcall SystemSettings::Input::CInputTouchPadHapticSignalsIntensity::`vector deleting destructor'(
        SystemSettings::Input::CInputTouchPadHapticSignalsIntensity *this,
        char a2)
{
  SystemSettings::Input::CInputTouchPadHapticSignalsIntensity::~CInputTouchPadHapticSignalsIntensity(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
