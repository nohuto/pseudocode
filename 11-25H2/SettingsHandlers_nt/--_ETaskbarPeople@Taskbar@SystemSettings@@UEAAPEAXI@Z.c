/*
 * XREFs of ??_ETaskbarPeople@Taskbar@SystemSettings@@UEAAPEAXI@Z @ 0x18022FED0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1TaskbarPeople@Taskbar@SystemSettings@@UEAA@XZ @ 0x18022FB30 (--1TaskbarPeople@Taskbar@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Taskbar::TaskbarPeople *__fastcall SystemSettings::Taskbar::TaskbarPeople::`vector deleting destructor'(
        SystemSettings::Taskbar::TaskbarPeople *this,
        char a2)
{
  SystemSettings::Taskbar::TaskbarPeople::~TaskbarPeople(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
