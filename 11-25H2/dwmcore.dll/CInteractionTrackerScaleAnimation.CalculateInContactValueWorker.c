/*
 * XREFs of ?CalculateInContactValueWorker@CInteractionTrackerScaleAnimation@@MEAAJPEAVCExpressionValueStack@@_KMPEAM@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AreInteractionAnimationsAlive@CInteractionTracker@@QEBA_NXZ
 *     ?GetActiveManipulationVelocity@InteractionSourceManager@@QEBAMW4ScrollAxis@@@Z
 *     ?GetForceEngineCurrentValue@CScrollAnimation@@QEBAMXZ
 *     ?GetInteractionTracker@CScrollAnimation@@IEBAPEAVCInteractionTracker@@XZ
 *     ?HasActiveInertiaForce@CScrollAnimation@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?UpdateCenterPointForState@CInteractionTracker@@QEAAJPEAVCExpressionValueStack@@_KW4ScrollState@@@Z
 *     ?UpdateValueWithChaining@CScrollAnimation@@IEAAMMMW4Boundary@@@Z
 */

__int64 __fastcall CInteractionTrackerScaleAnimation::CalculateInContactValueWorker(
        CInteractionTrackerScaleAnimation *this,
        struct CExpressionValueStack *a2,
        __int64 a3,
        double a4,
        float *a5)
{
  struct CInteractionTracker *InteractionTracker; // rbx
  __int64 v9; // rcx
  float ForceEngineCurrentValue; // xmm6_4
  double v11; // xmm1_8
  int v12; // r9d
  float v13; // xmm0_4
  unsigned __int32 v14; // ebx
  signed __int32 updated; // eax

  InteractionTracker = CScrollAnimation::GetInteractionTracker(this);
  if ( CInteractionTracker::AreInteractionAnimationsAlive(InteractionTracker)
    && CScrollAnimation::HasActiveInertiaForce(*(CScrollAnimation **)(v9 + 328)) )
  {
    ForceEngineCurrentValue = CScrollAnimation::GetForceEngineCurrentValue(*((CScrollAnimation **)InteractionTracker + 41));
  }
  else
  {
    ForceEngineCurrentValue = *((float *)InteractionTracker + 36);
  }
  *((_DWORD *)this + 123) = InteractionSourceManager::GetActiveManipulationVelocity(
                              (struct CInteractionTracker *)((char *)InteractionTracker + 208),
                              2LL).m128_u32[0];
  HIDWORD(v11) = HIDWORD(a4);
  *(float *)&v11 = *(float *)&a4 * *((float *)this + 136);
  *((_DWORD *)this + 136) = LODWORD(v11);
  v12 = *((float *)InteractionTracker + 37) >= *(float *)&v11;
  if ( *(float *)&v11 >= *((float *)InteractionTracker + 38) )
  {
    v12 = (*((float *)InteractionTracker + 37) >= *(float *)&v11) + 2;
  }
  v13 = CScrollAnimation::UpdateValueWithChaining((__int64)this, v11, *(float *)&a4, v12).m128_f32[0];
  if ( v13 == ForceEngineCurrentValue
    || (updated = CInteractionTracker::UpdateCenterPointForState((float *)InteractionTracker, a2, a3, 1),
        v14 = updated,
        updated >= 0) )
  {
    v14 = 0;
    *a5 = v13;
  }
  else
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, updated, 0xE1u, 0LL);
  }
  return v14;
}
