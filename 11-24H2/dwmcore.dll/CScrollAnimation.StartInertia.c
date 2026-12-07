/*
 * XREFs of ?StartInertia@CScrollAnimation@@QEAAXM_N@Z
 * Callers:
 *     ?CalculateInertiaValue@CScrollAnimation@@AEAAJPEAVCExpressionValueStack@@_KPEAM@Z
 *     ?TransitionToInertia@CInteractionTracker@@AEAA_NW4InertiaReason@1@@Z
 * Callees:
 *     ?AddOrUpdatePendingInertiaStateChange@CInteractionTracker@@QEAAXW4ScrollAxis@@MW4TrackerUpdateType@1@@Z
 *     ?GetFrameTargetTime@CComposition@@QEBA_KXZ
 *     ?GetInteractionTracker@CScrollAnimation@@IEBAPEAVCInteractionTracker@@XZ
 *     ?StartInertia@CChainingHelper@@QEAAXW4ScrollAxis@@@Z
 *     ?TryGetChainingHelper@CScrollAnimation@@AEBAPEAVCChainingHelper@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CScrollAnimation::StartInertia(CScrollAnimation *this, float a2, char a3)
{
  struct CInteractionTracker *InteractionTracker; // rbx
  unsigned __int64 FrameTargetTime; // rax
  unsigned int v7; // edx
  __int64 v8; // r8
  __int64 v9; // rdx
  struct CChainingHelper *ChainingHelper; // rax

  InteractionTracker = CScrollAnimation::GetInteractionTracker(this);
  FrameTargetTime = CComposition::GetFrameTargetTime(*((CComposition **)this + 3));
  v7 = *((_DWORD *)this + 81);
  *((_QWORD *)this + 43) = FrameTargetTime;
  *((_DWORD *)this + 80) = 2;
  CInteractionTracker::AddOrUpdatePendingInertiaStateChange((__int64)InteractionTracker, v7, a2, 0);
  LOBYTE(v8) = a3;
  (*(void (__fastcall **)(CScrollAnimation *, __int64, __int64))(*(_QWORD *)this + 328LL))(this, v9, v8);
  ChainingHelper = CScrollAnimation::TryGetChainingHelper(this);
  if ( !a3 && ChainingHelper )
  {
    CChainingHelper::StartInertia((__int64)ChainingHelper, *((_DWORD *)this + 81));
  }
  *((_BYTE *)this + 352) &= ~4u;
  *((_OWORD *)this + 26) = 0LL;
  *((_QWORD *)this + 54) = 0LL;
}
