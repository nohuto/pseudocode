/*
 * XREFs of ?vReferencePdevFast@PDEVOBJ@@QEAAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 * Callers:
 *     ?vReferencePdev@PDEVOBJ@@QEAAXXZ
 *     GreCreateDisplayDC
 * Callees:
 *     ??$GrepAcquireLockValidate@$0BD@@@YAXXZ
 *     ?GreAcquireSemaphoreInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     ?TrackObjectReferenceIncrementFast@@YAXAEAUSESSION_GLOBALS@Base@Gre@@W4ReferenceTrackerCountedType@@PEAX@Z
 *     ?vUnlock@?$SEMOBJ@$0BD@@@QEAAXXZ
 */

void __fastcall PDEVOBJ::vReferencePdevFast(PDEVOBJ *this, _ERESOURCE **a2)
{
  __int64 v4; // r8
  __int64 v5; // rdx
  __int64 v6; // r8
  _ERESOURCE *v7; // [rsp+30h] [rbp+8h] BYREF

  v7 = *a2;
  GreAcquireSemaphoreInternal(v7);
  GrepAcquireLockValidate<19>();
  v4 = *(_QWORD *)this;
  ++*(_DWORD *)(v4 + 8);
  TrackObjectReferenceIncrementFast(
    (__int64)a2,
    1u,
    *(struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer **)(v4 + 3536));
  SEMOBJ<19>::vUnlock(&v7, v5, v6);
}
