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
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  HDEV v12; // rax
  HDEV v13; // [rsp+20h] [rbp-18h] BYREF
  int v14; // [rsp+28h] [rbp-10h]
  int v15; // [rsp+2Ch] [rbp-Ch]
  _ERESOURCE *v16; // [rsp+40h] [rbp+8h] BYREF

  v16 = (_ERESOURCE *)*a2;
  GreAcquireSemaphoreInternal(v16);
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
  SEMOBJ<19>::vUnlock(&v16, v5, v6);
  if ( !v8 )
  {
    v12 = *this;
    v15 = 0;
    v13 = v12;
    v14 = 1;
    vUnreferencePdevWorker((__int64)&v13, v9, v10, v11);
  }
}
