/*
 * XREFs of ??_ECInputTouchPadHapticSignalsEnabled@Input@SystemSettings@@UEAAPEAXI@Z @ 0x1801BBDC0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CInputTouchPadHapticSignalsEnabled@Input@SystemSettings@@UEAA@XZ @ 0x1801BB024 (--1CInputTouchPadHapticSignalsEnabled@Input@SystemSettings@@UEAA@XZ.c)
 */

_RTL_CRITICAL_SECTION *__fastcall SystemSettings::Input::CInputTouchPadHapticSignalsEnabled::`vector deleting destructor'(
        _RTL_CRITICAL_SECTION *this,
        char a2)
{
  SystemSettings::Input::CInputTouchPadHapticSignalsEnabled::~CInputTouchPadHapticSignalsEnabled(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
