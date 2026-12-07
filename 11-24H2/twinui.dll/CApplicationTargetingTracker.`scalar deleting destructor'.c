/*
 * XREFs of ??_GCApplicationTargetingTracker@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECApplicationTargetingTracker@@WCI@EAAPEAXI@Z
 * Callees:
 *     ??1CApplicationTargetingTracker@@UEAA@XZ
 *     ??3@YAXPEAX@Z
 */

CApplicationTargetingTracker *__fastcall CApplicationTargetingTracker::`scalar deleting destructor'(
        CApplicationTargetingTracker *this,
        char a2)
{
  CApplicationTargetingTracker::~CApplicationTargetingTracker(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
