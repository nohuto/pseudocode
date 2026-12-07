/*
 * XREFs of ??_GTaskbarAutoHide@Taskbar@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1TaskbarAutoHide@Taskbar@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

_RTL_CRITICAL_SECTION *__fastcall SystemSettings::Taskbar::TaskbarAutoHide::`scalar deleting destructor'(
        _RTL_CRITICAL_SECTION *this,
        char a2)
{
  SystemSettings::Taskbar::TaskbarAutoHide::~TaskbarAutoHide(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
