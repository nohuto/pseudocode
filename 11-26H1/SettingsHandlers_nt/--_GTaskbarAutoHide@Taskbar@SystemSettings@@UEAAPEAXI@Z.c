/*
 * XREFs of ??_GTaskbarAutoHide@Taskbar@SystemSettings@@UEAAPEAXI@Z @ 0x1801D75A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1TaskbarAutoHide@Taskbar@SystemSettings@@UEAA@XZ @ 0x1801D70C8 (--1TaskbarAutoHide@Taskbar@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Taskbar::TaskbarAutoHide *__fastcall SystemSettings::Taskbar::TaskbarAutoHide::`scalar deleting destructor'(
        SystemSettings::Taskbar::TaskbarAutoHide *this,
        char a2)
{
  SystemSettings::Taskbar::TaskbarAutoHide::~TaskbarAutoHide(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
