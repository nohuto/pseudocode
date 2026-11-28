/*
 * XREFs of ??_GCInputTouchPadTwoFingerTapEnabled@Input@SystemSettings@@UEAAPEAXI@Z @ 0x180217570
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CInputTouchPadTwoFingerTapEnabled@Input@SystemSettings@@UEAA@XZ @ 0x180216D7C (--1CInputTouchPadTwoFingerTapEnabled@Input@SystemSettings@@UEAA@XZ.c)
 */

_RTL_CRITICAL_SECTION *__fastcall SystemSettings::Input::CInputTouchPadTwoFingerTapEnabled::`scalar deleting destructor'(
        _RTL_CRITICAL_SECTION *this,
        char a2)
{
  SystemSettings::Input::CInputTouchPadTwoFingerTapEnabled::~CInputTouchPadTwoFingerTapEnabled(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
