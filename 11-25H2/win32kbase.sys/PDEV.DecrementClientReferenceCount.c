/*
 * XREFs of ?DecrementClientReferenceCount@PDEV@@QEAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?TrackObjectReferenceDecrementFast@@YAXAEAUSESSION_GLOBALS@Base@Gre@@W4ReferenceTrackerCountedType@@PEAX@Z
 */

__int64 __fastcall PDEV::DecrementClientReferenceCount(
        struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer **this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 SessionState; // rax
  __int64 result; // rax

  SessionState = W32GetSessionState(this, a2, a3, a4);
  TrackObjectReferenceDecrementFast(*(_QWORD *)(SessionState + 88), 1u, this[442]);
  result = (unsigned int)(*((_DWORD *)this + 2) - 1);
  *((_DWORD *)this + 2) = result;
  return result;
}
