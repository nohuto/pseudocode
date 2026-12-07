/*
 * XREFs of ?StartInertia@CScrollAnimation@@QEAAXM_N@Z
 * Callers:
 *     ?CalculateInertiaValue@CScrollAnimation@@AEAAJPEAVCExpressionValueStack@@PEAM@Z
 *     ?TransitionToInertia@CInteractionTracker2@@AEAA_NW4InertiaReason@1@@Z
 *     ?TransitionToInertia@CInteractionTracker@@AEAA_NW4InertiaReason@1@@Z
 * Callees:
 *     ?GetFrameTargetTime@CComposition@@QEBA_KXZ
 *     ?GetInteractionTracker@CScrollAnimation@@IEBAPEAVCInteractionTrackerBase@@XZ
 *     ?StartInertia@CChainingHelper@@QEAAXW4ScrollAxis@@@Z
 *     ?TryGetChainingHelper@CScrollAnimation@@AEBAPEAVCChainingHelper@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CScrollAnimation::StartInertia(CScrollAnimation *this, float a2, char a3)
{
  struct CInteractionTrackerBase *InteractionTracker; // rbx
  __int64 v6; // r8
  __int64 v7; // r8
  __int64 v8; // rdx
  struct CChainingHelper *ChainingHelper; // rax

  InteractionTracker = CScrollAnimation::GetInteractionTracker(this);
  *((_QWORD *)this + 38) = CComposition::GetFrameTargetTime(*((CComposition **)this + 3));
  *((_DWORD *)this + 70) = 2;
  (*(void (__fastcall **)(struct CInteractionTrackerBase *, _QWORD, __int64, _QWORD))(*(_QWORD *)InteractionTracker
                                                                                    + 456LL))(
    InteractionTracker,
    *((unsigned int *)this + 71),
    v6,
    0LL);
  LOBYTE(v7) = a3;
  (*(void (__fastcall **)(CScrollAnimation *, __int64, __int64))(*(_QWORD *)this + 280LL))(this, v8, v7);
  ChainingHelper = CScrollAnimation::TryGetChainingHelper(this);
  if ( !a3 && ChainingHelper )
  {
    CChainingHelper::StartInertia((__int64)ChainingHelper, *((_DWORD *)this + 71));
  }
  *((_BYTE *)this + 312) &= ~4u;
  *(_OWORD *)((char *)this + 376) = 0LL;
  *((_QWORD *)this + 49) = 0LL;
}
