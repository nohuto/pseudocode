/*
 * XREFs of ?DecrementClientReferenceCountFastOpt@PDEV@@QEAAKAEAUSESSION_GLOBALS@Base@Gre@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?TrackObjectReferenceDecrementFast@@YAXAEAUSESSION_GLOBALS@Base@Gre@@W4ReferenceTrackerCountedType@@PEAX@Z
 */

__int64 __fastcall PDEV::DecrementClientReferenceCountFastOpt(
        struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer **this,
        struct Gre::Base::SESSION_GLOBALS *a2)
{
  __int64 result; // rax

  TrackObjectReferenceDecrementFast((__int64)a2, 1u, this[442]);
  result = (unsigned int)(*((_DWORD *)this + 2) - 1);
  *((_DWORD *)this + 2) = result;
  return result;
}
