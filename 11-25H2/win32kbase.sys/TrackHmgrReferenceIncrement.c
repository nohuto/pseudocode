/*
 * XREFs of ?TrackHmgrReferenceIncrement@@YAXEPEAVOBJECT@@@Z
 * Callers:
 *     HmgShareLockIgnoreStockBit
 * Callees:
 *     ?ReferenceDereferenceCommon@CReferenceCountedType@CReferenceTracker@NSInstrumentation@@AEAAXPEAUSCircularBuffer@123@_N@Z
 */

void __fastcall TrackHmgrReferenceIncrement(__int64 a1, struct OBJECT *a2, __int64 a3, __int64 a4)
{
  struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *v4; // rbx
  __int64 v5; // rax
  __int64 SessionState; // rax
  NSInstrumentation::CReferenceTracker::CReferenceCountedType *v7; // rcx

  if ( (_BYTE)a1 == 5 )
  {
    v4 = (struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *)*((_QWORD *)a2 + 85);
    SessionState = W32GetSessionState(a1, a2, a3, a4);
    if ( v4 )
    {
      v7 = *(NSInstrumentation::CReferenceTracker::CReferenceCountedType **)(*(_QWORD *)(SessionState + 88) + 5704LL);
      if ( v7 )
      {
        goto LABEL_9;
      }
    }
  }
  else if ( (_BYTE)a1 == 16 )
  {
    v4 = (struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *)*((_QWORD *)a2 + 17);
    v5 = W32GetSessionState(a1, a2, a3, a4);
    if ( v4 )
    {
      v7 = *(NSInstrumentation::CReferenceTracker::CReferenceCountedType **)(*(_QWORD *)(v5 + 88) + 5736LL);
      if ( v7 )
      {
LABEL_9:
        NSInstrumentation::CReferenceTracker::CReferenceCountedType::ReferenceDereferenceCommon(v7, v4, 1u);
      }
    }
  }
}
