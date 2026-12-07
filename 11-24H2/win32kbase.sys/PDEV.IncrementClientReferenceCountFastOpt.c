/*
 * XREFs of ?IncrementClientReferenceCountFastOpt@PDEV@@QEAAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?TrackObjectReferenceIncrementFast@@YAXAEAUSESSION_GLOBALS@Base@Gre@@W4ReferenceTrackerCountedType@@PEAX@Z
 */

void __fastcall PDEV::IncrementClientReferenceCountFastOpt(PDEV *this, struct Gre::Base::SESSION_GLOBALS *a2)
{
  struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *v2; // r8

  v2 = (struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *)*((_QWORD *)this + 442);
  ++*((_DWORD *)this + 2);
  TrackObjectReferenceIncrementFast((__int64)a2, 1u, v2);
}
