/*
 * XREFs of ??_GCInputTouchPadRightClickZoneEnabled@Input@SystemSettings@@UEAAPEAXI@Z @ 0x180217330
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CInputTouchPadRightClickZoneEnabled@Input@SystemSettings@@UEAA@XZ @ 0x180216834 (--1CInputTouchPadRightClickZoneEnabled@Input@SystemSettings@@UEAA@XZ.c)
 */

_RTL_CRITICAL_SECTION *__fastcall SystemSettings::Input::CInputTouchPadRightClickZoneEnabled::`scalar deleting destructor'(
        _RTL_CRITICAL_SECTION *this,
        char a2)
{
  SystemSettings::Input::CInputTouchPadRightClickZoneEnabled::~CInputTouchPadRightClickZoneEnabled(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
