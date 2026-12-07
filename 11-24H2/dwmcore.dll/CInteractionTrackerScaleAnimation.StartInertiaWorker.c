/*
 * XREFs of ?StartInertiaWorker@CInteractionTrackerScaleAnimation@@MEAAXM_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetInteractionTracker@CScrollAnimation@@IEBAPEAVCInteractionTracker@@XZ
 *     ?GetVelocity@CScrollAnimation@@QEBAMXZ
 *     ?IsInertiaEnabledForAxis@InteractionSourceManager@@QEBA_NW4ScrollAxis@@@Z
 *     ?StartInertia@CMotion@@IEAAXMM_N0@Z
 */

void __fastcall CInteractionTrackerScaleAnimation::StartInertiaWorker(
        CInteractionTrackerScaleAnimation *this,
        float a2,
        char a3)
{
  struct CInteractionTracker *InteractionTracker; // rax
  char IsInertiaEnabledForAxis; // al
  __int64 v7; // r11
  float v8; // xmm6_4
  char v9; // bl
  float Velocity; // xmm0_4
  int v11; // [rsp+20h] [rbp-38h]

  InteractionTracker = CScrollAnimation::GetInteractionTracker(this);
  IsInertiaEnabledForAxis = InteractionSourceManager::IsInertiaEnabledForAxis(
                              (struct CInteractionTracker *)((char *)InteractionTracker + 208),
                              2LL);
  v8 = *(float *)(v7 + 180);
  v9 = IsInertiaEnabledForAxis;
  Velocity = CScrollAnimation::GetVelocity(this);
  *((float *)this + 127) = a2;
  LOBYTE(v11) = a3;
  CMotion::StartInertia((CInteractionTrackerScaleAnimation *)((char *)this + 440), Velocity, v8, v9, v11);
}
