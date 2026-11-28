/*
 * XREFs of ??_GCApplicationTargetingTracker@@UEAAPEAXI@Z @ 0x180166690
 * Callers:
 *     ??_ECApplicationTargetingTracker@@WCI@EAAPEAXI@Z @ 0x180166640 (--_ECApplicationTargetingTracker@@WCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x1801119E0 (--3@YAXPEAX@Z.c)
 *     ??1CApplicationTargetingTracker@@UEAA@XZ @ 0x1801665FC (--1CApplicationTargetingTracker@@UEAA@XZ.c)
 */

CApplicationTargetingTracker *__fastcall CApplicationTargetingTracker::`scalar deleting destructor'(
        CApplicationTargetingTracker *this,
        char a2)
{
  CApplicationTargetingTracker::~CApplicationTargetingTracker(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
