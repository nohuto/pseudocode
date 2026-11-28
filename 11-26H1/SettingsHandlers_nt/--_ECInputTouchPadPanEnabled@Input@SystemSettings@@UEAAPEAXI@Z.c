/*
 * XREFs of ??_ECInputTouchPadPanEnabled@Input@SystemSettings@@UEAAPEAXI@Z @ 0x1801BBEC0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CInputTouchPadPanEnabled@Input@SystemSettings@@UEAA@XZ @ 0x1801BB27C (--1CInputTouchPadPanEnabled@Input@SystemSettings@@UEAA@XZ.c)
 */

_RTL_CRITICAL_SECTION *__fastcall SystemSettings::Input::CInputTouchPadPanEnabled::`vector deleting destructor'(
        _RTL_CRITICAL_SECTION *this,
        char a2)
{
  SystemSettings::Input::CInputTouchPadPanEnabled::~CInputTouchPadPanEnabled(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
