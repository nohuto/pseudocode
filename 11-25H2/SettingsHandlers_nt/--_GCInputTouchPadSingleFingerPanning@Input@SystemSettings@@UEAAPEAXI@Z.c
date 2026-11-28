/*
 * XREFs of ??_GCInputTouchPadSingleFingerPanning@Input@SystemSettings@@UEAAPEAXI@Z @ 0x1802174B0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CInputTouchPadSingleFingerPanning@Input@SystemSettings@@UEAA@XZ @ 0x180216BE0 (--1CInputTouchPadSingleFingerPanning@Input@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Input::CInputTouchPadSingleFingerPanning *__fastcall SystemSettings::Input::CInputTouchPadSingleFingerPanning::`scalar deleting destructor'(
        SystemSettings::Input::CInputTouchPadSingleFingerPanning *this,
        char a2)
{
  SystemSettings::Input::CInputTouchPadSingleFingerPanning::~CInputTouchPadSingleFingerPanning(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
