/*
 * XREFs of ?StartInertiaWorker@CInteractionTrackerPositionAnimation@@MEAAXM_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AreInteractionAnimationsAlive@CInteractionTracker@@QEBA_NXZ
 *     ?GetBoundedEndpoint@CScrollAnimation@@QEBAMXZ
 *     ?GetForceEngineCurrentValue@CScrollAnimation@@QEBAMXZ
 *     ?GetInertiaDecayRate@CInteractionTracker@@QEBAMW4ScrollAxis@@@Z
 *     ?GetInteractionTracker@CScrollAnimation@@IEBAPEAVCInteractionTracker@@XZ
 *     ?GetVelocity@CScrollAnimation@@QEBAMXZ
 *     ?HasActiveInertiaForce@CScrollAnimation@@QEBA_NXZ
 *     ?IsInertiaEnabledForAxis@InteractionSourceManager@@QEBA_NW4ScrollAxis@@@Z
 *     ?StartInertia@CMotion@@IEAAXMM_N0@Z
 *     ModuleFailFastForHRESULT
 */

void __fastcall CInteractionTrackerPositionAnimation::StartInertiaWorker(
        CInteractionTrackerPositionAnimation *this,
        float a2,
        char a3)
{
  struct CInteractionTracker *InteractionTracker; // rbx
  int v6; // eax
  int v7; // xmm7_4
  float Velocity; // xmm8_4
  float BoundedEndpoint; // xmm6_4
  char IsInertiaEnabledForAxis; // r14
  int v11; // r11d
  float InertiaDecayRate; // xmm10_4
  CInteractionTracker *v13; // rcx
  float ForceEngineCurrentValue; // xmm0_4
  int v15; // [rsp+20h] [rbp-68h]
  void *retaddr; // [rsp+88h] [rbp+0h]

  InteractionTracker = CScrollAnimation::GetInteractionTracker(this);
  v6 = *((_DWORD *)this + 81);
  if ( v6 )
  {
    if ( v6 != 1 )
    {
      ModuleFailFastForHRESULT(0x80070057, retaddr);
    }
    v7 = *((_DWORD *)InteractionTracker + 44);
  }
  else
  {
    v7 = *((_DWORD *)InteractionTracker + 43);
  }
  Velocity = CScrollAnimation::GetVelocity(this);
  BoundedEndpoint = 0.0;
  if ( a3 && (*((_BYTE *)this + 328) & 1) != 0 )
  {
    Velocity = 0.0;
  }
  IsInertiaEnabledForAxis = InteractionSourceManager::IsInertiaEnabledForAxis(
                              (struct CInteractionTracker *)((char *)InteractionTracker + 208),
                              *((unsigned int *)this + 81));
  InertiaDecayRate = CInteractionTracker::GetInertiaDecayRate((float *)InteractionTracker, v11);
  if ( CInteractionTracker::AreInteractionAnimationsAlive(v13) )
  {
    BoundedEndpoint = CScrollAnimation::GetBoundedEndpoint(*((CScrollAnimation **)InteractionTracker + 41));
  }
  if ( CInteractionTracker::AreInteractionAnimationsAlive(InteractionTracker)
    && CScrollAnimation::HasActiveInertiaForce(*((CScrollAnimation **)InteractionTracker + 41)) )
  {
    ForceEngineCurrentValue = CScrollAnimation::GetForceEngineCurrentValue(*((CScrollAnimation **)InteractionTracker + 41));
  }
  else
  {
    ForceEngineCurrentValue = *((float *)InteractionTracker + 36);
  }
  *((_DWORD *)this + 143) = 0;
  *((_DWORD *)this + 137) = 0;
  *((float *)this + 127) = a2;
  *((float *)this + 144) = a2;
  *((float *)this + 138) = ForceEngineCurrentValue;
  *((float *)this + 145) = ForceEngineCurrentValue;
  *((float *)this + 141) = BoundedEndpoint;
  *((_DWORD *)this + 140) = v7;
  LOBYTE(v15) = a3;
  CMotion::StartInertia(
    (CInteractionTrackerPositionAnimation *)((char *)this + 440),
    Velocity,
    InertiaDecayRate,
    IsInertiaEnabledForAxis,
    v15);
  *((_BYTE *)this + 328) &= ~1u;
}
