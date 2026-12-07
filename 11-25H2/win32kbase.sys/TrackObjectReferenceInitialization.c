/*
 * XREFs of ?TrackObjectReferenceInitialization@@YAXW4ReferenceTrackerCountedType@@PEAXI@Z
 * Callers:
 *     ?InitializeClientReferenceCount@PDEV@@QEAAXXZ
 * Callees:
 *     ?ReferenceDereferenceCommon@CReferenceCountedType@CReferenceTracker@NSInstrumentation@@AEAAXPEAUSCircularBuffer@123@_N@Z
 */

void __fastcall TrackObjectReferenceInitialization(
        __int64 a1,
        struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // rbx
  __int64 v6; // rdi
  __int64 v7; // rcx
  NSInstrumentation::CReferenceTracker::CReferenceCountedType *v8; // rdi

  v4 = (unsigned int)a3;
  v6 = (unsigned int)a1;
  v7 = *(_QWORD *)(W32GetSessionState(a1, a2, a3, a4) + 88);
  if ( a2 )
  {
    v8 = *(NSInstrumentation::CReferenceTracker::CReferenceCountedType **)(v7 + 16 * v6 + 5704);
    if ( v8 )
    {
      if ( (_DWORD)v4 )
      {
        do
        {
          NSInstrumentation::CReferenceTracker::CReferenceCountedType::ReferenceDereferenceCommon(v8, a2, 1u);
          --v4;
        }
        while ( v4 );
      }
    }
  }
}
