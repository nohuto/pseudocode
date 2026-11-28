/*
 * XREFs of ??_ECInputTouchPadPanSensitivity@Input@SystemSettings@@UEAAPEAXI@Z @ 0x1802172F0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CInputTouchPadPanSensitivity@Input@SystemSettings@@UEAA@XZ @ 0x180216768 (--1CInputTouchPadPanSensitivity@Input@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Input::CInputTouchPadPanSensitivity *__fastcall SystemSettings::Input::CInputTouchPadPanSensitivity::`vector deleting destructor'(
        SystemSettings::Input::CInputTouchPadPanSensitivity *this,
        char a2)
{
  SystemSettings::Input::CInputTouchPadPanSensitivity::~CInputTouchPadPanSensitivity(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
