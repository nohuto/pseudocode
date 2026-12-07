/*
 * XREFs of ??_GCInputTouchPadRightClickZoneSize@Input@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CInputTouchPadRightClickZoneSize@Input@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::Input::CInputTouchPadRightClickZoneSize *__fastcall SystemSettings::Input::CInputTouchPadRightClickZoneSize::`scalar deleting destructor'(
        SystemSettings::Input::CInputTouchPadRightClickZoneSize *this,
        char a2)
{
  SystemSettings::Input::CInputTouchPadRightClickZoneSize::~CInputTouchPadRightClickZoneSize(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
