/*
 * XREFs of ??_GMultimonEnabled@Taskbar@SystemSettings@@UEAAPEAXI@Z @ 0x1801D74E0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1MultimonEnabled@Taskbar@SystemSettings@@UEAA@XZ @ 0x1801D6F48 (--1MultimonEnabled@Taskbar@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Taskbar::MultimonEnabled *__fastcall SystemSettings::Taskbar::MultimonEnabled::`scalar deleting destructor'(
        SystemSettings::Taskbar::MultimonEnabled *this,
        char a2)
{
  SystemSettings::Taskbar::MultimonEnabled::~MultimonEnabled(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
