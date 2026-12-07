/*
 * XREFs of ?Free@PDEV@@SAXPEAV1@H@Z
 * Callers:
 *     ??0PDEVOBJ@@QEAA@PEAUHDEV__@@K@Z
 *     _PDEVOBJ::PDEVOBJ_::_2_::_lambda_1_::operator()
 *     MultiUserNtGreCleanup
 *     vUnreferencePdevWorker
 * Callees:
 *     ??$FreeIsolatedType@V?$CTypeIsolation@$0NOAAA@$0NOA@@NSInstrumentation@@@@YAXPEAX@Z
 *     ?ReleaseReferenceCountedObjectHandle@@YAXW4ReferenceTrackerCountedType@@PEAX@Z
 */

void __fastcall PDEV::Free(struct PDEV *a1, __int64 a2, __int64 a3, __int64 a4)
{
  struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *v4; // rdx

  v4 = (struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *)*((_QWORD *)a1 + 442);
  if ( v4 )
  {
    ReleaseReferenceCountedObjectHandle(1LL, v4, a3, a4);
  }
  FreeIsolatedType<NSInstrumentation::CTypeIsolation<909312,3552>>(a1, (__int64)v4, a3, a4);
}
