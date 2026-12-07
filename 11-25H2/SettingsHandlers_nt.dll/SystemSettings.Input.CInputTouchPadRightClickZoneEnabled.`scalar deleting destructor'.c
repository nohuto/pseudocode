/*
 * XREFs of ??_GCInputTouchPadRightClickZoneEnabled@Input@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CInputTouchPadRightClickZoneEnabled@Input@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

_RTL_CRITICAL_SECTION *__fastcall SystemSettings::Input::CInputTouchPadRightClickZoneEnabled::`scalar deleting destructor'(
        _RTL_CRITICAL_SECTION *this,
        char a2)
{
  SystemSettings::Input::CInputTouchPadRightClickZoneEnabled::~CInputTouchPadRightClickZoneEnabled(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
