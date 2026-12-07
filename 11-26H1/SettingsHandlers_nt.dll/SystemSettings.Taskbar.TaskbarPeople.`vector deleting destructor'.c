/*
 * XREFs of ??_ETaskbarPeople@Taskbar@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1TaskbarPeople@Taskbar@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

_RTL_CRITICAL_SECTION *__fastcall SystemSettings::Taskbar::TaskbarPeople::`vector deleting destructor'(
        _RTL_CRITICAL_SECTION *this,
        char a2)
{
  SystemSettings::Taskbar::TaskbarPeople::~TaskbarPeople(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
