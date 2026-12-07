/*
 * XREFs of ??_EBackTracker@@UEAAPEAXI@Z
 * Callers:
 *     ??_EBackTracker@@WBI@EAAPEAXI@Z
 * Callees:
 *     ??1BackTracker@@UEAA@XZ
 *     ??3@YAXPEAX@Z
 */

volatile signed __int32 **__fastcall BackTracker::`vector deleting destructor'(volatile signed __int32 **this, char a2)
{
  BackTracker::~BackTracker(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
