/*
 * XREFs of ??_ECInputTouchPadPanSensitivity@Input@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CInputTouchPadPanSensitivity@Input@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::Input::CInputTouchPadPanSensitivity *__fastcall SystemSettings::Input::CInputTouchPadPanSensitivity::`vector deleting destructor'(
        SystemSettings::Input::CInputTouchPadPanSensitivity *this,
        char a2)
{
  SystemSettings::Input::CInputTouchPadPanSensitivity::~CInputTouchPadPanSensitivity(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
