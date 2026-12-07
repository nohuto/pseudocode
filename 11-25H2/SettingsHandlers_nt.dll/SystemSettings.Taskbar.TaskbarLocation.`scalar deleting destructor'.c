/*
 * XREFs of ??_GTaskbarLocation@Taskbar@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1TaskbarLocation@Taskbar@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::Taskbar::TaskbarLocation *__fastcall SystemSettings::Taskbar::TaskbarLocation::`scalar deleting destructor'(
        SystemSettings::Taskbar::TaskbarLocation *this,
        char a2)
{
  SystemSettings::Taskbar::TaskbarLocation::~TaskbarLocation(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
