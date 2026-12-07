/*
 * XREFs of ?TrackHmgrReferenceIncrement@@YAXEPEAVOBJECT@@@Z
 * Callers:
 *     HmgShareLockIgnoreStockBit
 * Callees:
 *     ?ReferenceDereferenceCommon@CReferenceCountedType@CReferenceTracker@NSInstrumentation@@AEAAXPEAUSCircularBuffer@123@_N@Z
 */

void __fastcall TrackHmgrReferenceIncrement(__int64 a1, struct OBJECT *a2)
{
  struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *v2; // rbx
  __int64 v3; // rax
  __int64 SessionState; // rax
  NSInstrumentation::CReferenceTracker::CReferenceCountedType *v5; // rcx

  if ( (_BYTE)a1 == 5 )
  {
    v2 = (struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *)*((_QWORD *)a2 + 85);
    SessionState = W32GetSessionState(a1);
    if ( v2 )
    {
      v5 = *(NSInstrumentation::CReferenceTracker::CReferenceCountedType **)(*(_QWORD *)(SessionState + 88) + 5704LL);
      if ( v5 )
      {
        goto LABEL_9;
      }
    }
  }
  else if ( (_BYTE)a1 == 16 )
  {
    v2 = (struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *)*((_QWORD *)a2 + 17);
    v3 = W32GetSessionState(a1);
    if ( v2 )
    {
      v5 = *(NSInstrumentation::CReferenceTracker::CReferenceCountedType **)(*(_QWORD *)(v3 + 88) + 5736LL);
      if ( v5 )
      {
LABEL_9:
        NSInstrumentation::CReferenceTracker::CReferenceCountedType::ReferenceDereferenceCommon(v5, v2, 1u);
      }
    }
  }
}
