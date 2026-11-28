/*
 * XREFs of ??_GCInputTouchPadSingleFingerPanning@Input@SystemSettings@@UEAAPEAXI@Z @ 0x1801BC100
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CInputTouchPadSingleFingerPanning@Input@SystemSettings@@UEAA@XZ @ 0x1801BB7F4 (--1CInputTouchPadSingleFingerPanning@Input@SystemSettings@@UEAA@XZ.c)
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
