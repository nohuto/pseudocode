/*
 * XREFs of ??_GCInputTouchPadSetActivationTimeout@Input@SystemSettings@@UEAAPEAXI@Z @ 0x1801BC040
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CInputTouchPadSetActivationTimeout@Input@SystemSettings@@UEAA@XZ @ 0x1801BB5F0 (--1CInputTouchPadSetActivationTimeout@Input@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Input::CInputTouchPadSetActivationTimeout *__fastcall SystemSettings::Input::CInputTouchPadSetActivationTimeout::`scalar deleting destructor'(
        SystemSettings::Input::CInputTouchPadSetActivationTimeout *this,
        char a2)
{
  SystemSettings::Input::CInputTouchPadSetActivationTimeout::~CInputTouchPadSetActivationTimeout(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
