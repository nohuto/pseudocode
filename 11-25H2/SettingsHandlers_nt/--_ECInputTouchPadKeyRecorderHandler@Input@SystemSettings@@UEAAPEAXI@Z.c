/*
 * XREFs of ??_ECInputTouchPadKeyRecorderHandler@Input@SystemSettings@@UEAAPEAXI@Z @ 0x180213820
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CInputTouchPadKeyRecorderHandler@Input@SystemSettings@@UEAA@XZ @ 0x180213794 (--1CInputTouchPadKeyRecorderHandler@Input@SystemSettings@@UEAA@XZ.c)
 */

_RTL_CRITICAL_SECTION *__fastcall SystemSettings::Input::CInputTouchPadKeyRecorderHandler::`vector deleting destructor'(
        _RTL_CRITICAL_SECTION *this,
        char a2)
{
  SystemSettings::Input::CInputTouchPadKeyRecorderHandler::~CInputTouchPadKeyRecorderHandler(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
