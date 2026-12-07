/*
 * XREFs of ??_ETaskbarBadging@Taskbar@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1TaskbarBadging@Taskbar@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

_RTL_CRITICAL_SECTION *__fastcall SystemSettings::Taskbar::TaskbarBadging::`vector deleting destructor'(
        _RTL_CRITICAL_SECTION *this,
        char a2)
{
  SystemSettings::Taskbar::TaskbarBadging::~TaskbarBadging(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
