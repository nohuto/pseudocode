/*
 * XREFs of ??_ETaskViewHost@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1TaskViewHost@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

TaskViewHost *__fastcall TaskViewHost::`vector deleting destructor'(TaskViewHost *this, char a2)
{
  TaskViewHost::~TaskViewHost(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x300);
  }
  return this;
}
