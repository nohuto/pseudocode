/*
 * XREFs of ??_GCInputTouchPadEdgeAutoPanningEnabled@Input@SystemSettings@@UEAAPEAXI@Z @ 0x1802170B0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CInputTouchPadEdgeAutoPanningEnabled@Input@SystemSettings@@UEAA@XZ @ 0x180216238 (--1CInputTouchPadEdgeAutoPanningEnabled@Input@SystemSettings@@UEAA@XZ.c)
 */

_RTL_CRITICAL_SECTION *__fastcall SystemSettings::Input::CInputTouchPadEdgeAutoPanningEnabled::`scalar deleting destructor'(
        _RTL_CRITICAL_SECTION *this,
        char a2)
{
  SystemSettings::Input::CInputTouchPadEdgeAutoPanningEnabled::~CInputTouchPadEdgeAutoPanningEnabled(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
