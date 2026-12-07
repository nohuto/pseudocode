/*
 * XREFs of ?vUnreferencePdevFast@PDEVOBJ@@QEAAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 * Callers:
 *     ?vUnreferencePdev@PDEVOBJ@@QEAAXXZ
 *     DrvDestroyMDEV
 *     GrepDeleteDC
 *     hdcOpenDCW
 * Callees:
 *     ??$GrepAcquireLockValidate@$0BD@@@YAXXZ
 *     ?GreAcquireSemaphoreInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     ?RemoveHDEVFromList@@YAXPEAPEAUHDEV__@@PEAU1@@Z
 *     ?TrackObjectReferenceDecrementFast@@YAXAEAUSESSION_GLOBALS@Base@Gre@@W4ReferenceTrackerCountedType@@PEAX@Z
 *     ?vUnlock@?$SEMOBJ@$0BD@@@QEAAXXZ
 *     vUnreferencePdevWorker
 */

void __fastcall PDEVOBJ::vUnreferencePdevFast(HDEV *this, HDEV *a2)
{
  HDEV v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // r8
  bool v7; // zf
  int v8; // ebx
  HDEV v9; // rax
  HDEV v10; // [rsp+20h] [rbp-18h] BYREF
  int v11; // [rsp+28h] [rbp-10h]
  int v12; // [rsp+2Ch] [rbp-Ch]
  _ERESOURCE *v13; // [rsp+40h] [rbp+8h] BYREF

  v13 = (_ERESOURCE *)*a2;
  GreAcquireSemaphoreInternal(v13);
  GrepAcquireLockValidate<19>();
  v4 = *this;
  TrackObjectReferenceDecrementFast(
    (__int64)a2,
    1u,
    *((struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer **)*this + 442));
  v7 = (*((_DWORD *)v4 + 2))-- == 1;
  v8 = *((_DWORD *)v4 + 2);
  if ( v7 )
  {
    RemoveHDEVFromList(a2 + 481, *this);
  }
  SEMOBJ<19>::vUnlock(&v13, v5, v6);
  if ( !v8 )
  {
    v9 = *this;
    v12 = 0;
    v10 = v9;
    v11 = 1;
    vUnreferencePdevWorker((__int64)&v10);
  }
}
