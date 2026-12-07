/*
 * XREFs of ??_GCInputTouchPadSingleFingerPanning@Input@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CInputTouchPadSingleFingerPanning@Input@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::Input::CInputTouchPadSingleFingerPanning *__fastcall SystemSettings::Input::CInputTouchPadSingleFingerPanning::`scalar deleting destructor'(
        SystemSettings::Input::CInputTouchPadSingleFingerPanning *this,
        char a2)
{
  SystemSettings::Input::CInputTouchPadSingleFingerPanning::~CInputTouchPadSingleFingerPanning(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
