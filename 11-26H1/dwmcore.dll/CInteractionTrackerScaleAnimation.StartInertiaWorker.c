/*
 * XREFs of ?StartInertiaWorker@CInteractionTrackerScaleAnimation@@MEAAXM_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetInteractionTracker@CScrollAnimation@@IEBAPEAVCInteractionTrackerBase@@XZ
 *     ?GetVelocity@CScrollAnimation@@QEBAMXZ
 *     ?IsInertiaEnabledForAxis@InteractionSourceManager@@QEBA_NW4ScrollAxis@@@Z
 *     ?StartInertia@CMotion@@IEAAXMM_N0@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CInteractionTrackerScaleAnimation::StartInertiaWorker(
        CInteractionTrackerScaleAnimation *this,
        float a2,
        char a3)
{
  struct CInteractionTrackerBase *InteractionTracker; // rdi
  InteractionSourceManager *v6; // rax
  char IsInertiaEnabledForAxis; // bl
  unsigned int v8; // r11d
  double v9; // xmm0_8
  float v10; // xmm6_4
  int v11; // [rsp+20h] [rbp-38h]

  InteractionTracker = CScrollAnimation::GetInteractionTracker(this);
  v6 = (InteractionSourceManager *)(*(__int64 (__fastcall **)(struct CInteractionTrackerBase *))(*(_QWORD *)InteractionTracker
                                                                                               + 368LL))(InteractionTracker);
  IsInertiaEnabledForAxis = InteractionSourceManager::IsInertiaEnabledForAxis(v6, 2LL);
  v9 = (*(double (__fastcall **)(struct CInteractionTrackerBase *, _QWORD))(*(_QWORD *)InteractionTracker + 360LL))(
         InteractionTracker,
         v8);
  v10 = *(float *)&v9;
  *(float *)&v9 = CScrollAnimation::GetVelocity(this);
  *((float *)this + 117) = a2;
  LOBYTE(v11) = a3;
  CMotion::StartInertia(
    (CInteractionTrackerScaleAnimation *)((char *)this + 400),
    *(float *)&v9,
    v10,
    IsInertiaEnabledForAxis,
    v11);
}
