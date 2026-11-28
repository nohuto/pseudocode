/*
 * XREFs of ??_GCInputTouchPadSetActivationTimeout@Input@SystemSettings@@UEAAPEAXI@Z @ 0x1802173F0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CInputTouchPadSetActivationTimeout@Input@SystemSettings@@UEAA@XZ @ 0x1802169DC (--1CInputTouchPadSetActivationTimeout@Input@SystemSettings@@UEAA@XZ.c)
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
