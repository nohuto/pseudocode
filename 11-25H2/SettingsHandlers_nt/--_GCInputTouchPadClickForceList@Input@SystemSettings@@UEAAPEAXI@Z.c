/*
 * XREFs of ??_GCInputTouchPadClickForceList@Input@SystemSettings@@UEAAPEAXI@Z @ 0x180217070
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CInputTouchPadClickForceList@Input@SystemSettings@@UEAA@XZ @ 0x18021619C (--1CInputTouchPadClickForceList@Input@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Input::CInputTouchPadClickForceList *__fastcall SystemSettings::Input::CInputTouchPadClickForceList::`scalar deleting destructor'(
        SystemSettings::Input::CInputTouchPadClickForceList *this,
        char a2)
{
  SystemSettings::Input::CInputTouchPadClickForceList::~CInputTouchPadClickForceList(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
