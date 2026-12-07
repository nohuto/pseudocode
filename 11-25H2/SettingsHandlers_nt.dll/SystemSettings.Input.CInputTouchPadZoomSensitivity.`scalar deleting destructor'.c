/*
 * XREFs of ??_GCInputTouchPadZoomSensitivity@Input@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CInputTouchPadZoomSensitivity@Input@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::Input::CInputTouchPadZoomSensitivity *__fastcall SystemSettings::Input::CInputTouchPadZoomSensitivity::`scalar deleting destructor'(
        SystemSettings::Input::CInputTouchPadZoomSensitivity *this,
        char a2)
{
  SystemSettings::Input::CInputTouchPadZoomSensitivity::~CInputTouchPadZoomSensitivity(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
