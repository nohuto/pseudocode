/*
 * XREFs of ?CalculateInContactValueWorker@CInteractionTrackerPositionAnimation@@MEAAJPEAVCExpressionValueStack@@_KMPEAM@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AreInteractionAnimationsAlive@CInteractionTracker@@QEBA_NXZ
 *     ?BoundaryFromValue@CInteractionTracker@@QEBA?AW4Boundary@@MW4ScrollAxis@@@Z
 *     ?CalculateInContactValue@CPositionMotion@@QEAAMMMMMMM@Z
 *     ?GetActiveManipulationVelocity@InteractionSourceManager@@QEBAMW4ScrollAxis@@@Z
 *     ?GetForceEngineCurrentValue@CScrollAnimation@@QEBAMXZ
 *     ?GetInteractionTracker@CScrollAnimation@@IEBAPEAVCInteractionTracker@@XZ
 *     ?GetMostRecentCenterPoint@CInteractionTracker@@QEBAMW4ScrollState@@W4ScrollAxis@@@Z
 *     ?HasActiveInertiaForce@CScrollAnimation@@QEBA_NXZ
 *     ?UpdateValueWithChaining@CScrollAnimation@@IEAAMMMW4Boundary@@@Z
 */

__int64 __fastcall CInteractionTrackerPositionAnimation::CalculateInContactValueWorker(
        CInteractionTrackerPositionAnimation *this,
        struct CExpressionValueStack *a2,
        __int64 a3,
        float a4,
        float *a5)
{
  struct CInteractionTracker *InteractionTracker; // rbx
  float MostRecentCenterPoint; // xmm7_4
  float ForceEngineCurrentValue; // xmm3_4
  int v10; // r11d
  double v11; // xmm0_8
  float v12; // xmm1_4
  float v13; // xmm2_4
  int v14; // eax
  int v16; // r11d

  InteractionTracker = CScrollAnimation::GetInteractionTracker(this);
  MostRecentCenterPoint = CInteractionTracker::GetMostRecentCenterPoint(
                            (__int64)InteractionTracker,
                            1,
                            *((_DWORD *)this + 81));
  if ( CInteractionTracker::AreInteractionAnimationsAlive(InteractionTracker)
    && CScrollAnimation::HasActiveInertiaForce(*((CScrollAnimation **)InteractionTracker + 41)) )
  {
    ForceEngineCurrentValue = CScrollAnimation::GetForceEngineCurrentValue(*((CScrollAnimation **)InteractionTracker + 41));
  }
  else
  {
    ForceEngineCurrentValue = *((float *)InteractionTracker + 36);
  }
  *(_QWORD *)&v11 = InteractionSourceManager::GetActiveManipulationVelocity(
                      (struct CInteractionTracker *)((char *)InteractionTracker + 208),
                      *((unsigned int *)this + 81)).m128_u64[0];
  v12 = 0.0;
  if ( v10 )
  {
    if ( v10 == 1 )
    {
      v13 = *((float *)InteractionTracker + 29);
LABEL_7:
      v12 = *((float *)InteractionTracker + 26);
      goto LABEL_10;
    }
    if ( v10 == 2 )
    {
      v13 = *((float *)InteractionTracker + 38);
    }
    else
    {
      v13 = 0.0;
      v16 = v10 - 1;
      if ( !v16 )
      {
        goto LABEL_7;
      }
      if ( v16 != 1 )
      {
        goto LABEL_10;
      }
    }
    v12 = *((float *)InteractionTracker + 37);
    goto LABEL_10;
  }
  v13 = *((float *)InteractionTracker + 28);
  v12 = *((float *)InteractionTracker + 25);
LABEL_10:
  *(float *)&v11 = CPositionMotion::CalculateInContactValue(
                     (CInteractionTrackerPositionAnimation *)((char *)this + 440),
                     v12,
                     v13,
                     a4,
                     *(float *)&v11,
                     ForceEngineCurrentValue,
                     MostRecentCenterPoint);
  v14 = CInteractionTracker::BoundaryFromValue((float *)InteractionTracker, *(float *)&v11, *((_DWORD *)this + 81));
  *(_DWORD *)a5 = CScrollAnimation::UpdateValueWithChaining(
                    (__int64)this,
                    v11,
                    *(float *)&v11 - *((float *)this + 127),
                    v14).m128_u32[0];
  return 0LL;
}
