/*
 * XREFs of ??_GCInputTouchPadPressureAutoPanningEnabled@Input@SystemSettings@@UEAAPEAXI@Z @ 0x1801BBF40
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CInputTouchPadPressureAutoPanningEnabled@Input@SystemSettings@@UEAA@XZ @ 0x1801BB3C8 (--1CInputTouchPadPressureAutoPanningEnabled@Input@SystemSettings@@UEAA@XZ.c)
 */

_RTL_CRITICAL_SECTION *__fastcall SystemSettings::Input::CInputTouchPadPressureAutoPanningEnabled::`scalar deleting destructor'(
        _RTL_CRITICAL_SECTION *this,
        char a2)
{
  SystemSettings::Input::CInputTouchPadPressureAutoPanningEnabled::~CInputTouchPadPressureAutoPanningEnabled(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
