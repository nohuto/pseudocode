/*
 * XREFs of ??_GShellTargetingTracker@@UEAAPEAXI@Z
 * Callers:
 *     ??_EShellTargetingTracker@@WCI@EAAPEAXI@Z
 * Callees:
 *     ??1ShellTargetingTracker@@UEAA@XZ
 *     ??3@YAXPEAX@Z
 */

ShellTargetingTracker *__fastcall ShellTargetingTracker::`scalar deleting destructor'(
        ShellTargetingTracker *this,
        char a2)
{
  ShellTargetingTracker::~ShellTargetingTracker(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
