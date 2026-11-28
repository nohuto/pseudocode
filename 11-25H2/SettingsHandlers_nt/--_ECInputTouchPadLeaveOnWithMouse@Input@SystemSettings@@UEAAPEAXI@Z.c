/*
 * XREFs of ??_ECInputTouchPadLeaveOnWithMouse@Input@SystemSettings@@UEAAPEAXI@Z @ 0x180217230
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CInputTouchPadLeaveOnWithMouse@Input@SystemSettings@@UEAA@XZ @ 0x1802165E8 (--1CInputTouchPadLeaveOnWithMouse@Input@SystemSettings@@UEAA@XZ.c)
 */

_RTL_CRITICAL_SECTION *__fastcall SystemSettings::Input::CInputTouchPadLeaveOnWithMouse::`vector deleting destructor'(
        _RTL_CRITICAL_SECTION *this,
        char a2)
{
  SystemSettings::Input::CInputTouchPadLeaveOnWithMouse::~CInputTouchPadLeaveOnWithMouse(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
