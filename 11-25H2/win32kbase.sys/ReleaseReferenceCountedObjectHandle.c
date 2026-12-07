/*
 * XREFs of ?ReleaseReferenceCountedObjectHandle@@YAXW4ReferenceTrackerCountedType@@PEAX@Z
 * Callers:
 *     ?Free@PDEV@@SAXPEAV1@H@Z
 *     bDeleteBrush
 *     SURFACE_Free
 * Callees:
 *     ?ReleaseToMostRecentlyFreedList@CReferenceCountedType@CReferenceTracker@NSInstrumentation@@AEAAXPEAXPEAUSCircularBuffer@123@@Z
 *     ?Remove@CPointerHashTable@NSInstrumentation@@QEAA_NPEBXPEAPEAX@Z
 */

void __fastcall ReleaseReferenceCountedObjectHandle(
        __int64 a1,
        struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *a2,
        __int64 a3,
        __int64 a4)
{
  NSInstrumentation::CReferenceTracker::CReferenceCountedType *v5; // rbx
  NSInstrumentation::CPointerHashTable *v6; // rcx
  void *v7; // [rsp+40h] [rbp+18h] BYREF

  v5 = *(NSInstrumentation::CReferenceTracker::CReferenceCountedType **)(*(_QWORD *)(W32GetSessionState(a1, a2, a3, a4)
                                                                                   + 88)
                                                                       + 16LL * (unsigned int)a1
                                                                       + 5704);
  if ( v5 )
  {
    v6 = (NSInstrumentation::CPointerHashTable *)*((_QWORD *)v5 + 3);
    v7 = 0LL;
    NSInstrumentation::CPointerHashTable::Remove(v6, (unsigned __int64)a2, &v7);
    NSInstrumentation::CReferenceTracker::CReferenceCountedType::ReleaseToMostRecentlyFreedList(v5, v7, a2);
  }
}
