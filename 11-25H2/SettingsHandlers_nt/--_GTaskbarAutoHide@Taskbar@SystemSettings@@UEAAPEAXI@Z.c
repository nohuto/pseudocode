/*
 * XREFs of ??_GTaskbarAutoHide@Taskbar@SystemSettings@@UEAAPEAXI@Z @ 0x18022FDD0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1TaskbarAutoHide@Taskbar@SystemSettings@@UEAA@XZ @ 0x18022F8F8 (--1TaskbarAutoHide@Taskbar@SystemSettings@@UEAA@XZ.c)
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
