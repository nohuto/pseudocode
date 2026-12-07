/*
 * XREFs of ?CalculateInertiaValueWorker@CInteractionTrackerScaleAnimation@@MEAAJPEAVCExpressionValueStack@@_KMPEAM@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AreInteractionAnimationsAlive@CInteractionTracker@@QEBA_NXZ
 *     ?GetForceEngineCurrentValue@CScrollAnimation@@QEBAMXZ
 *     ?GetInteractionTracker@CScrollAnimation@@IEBAPEAVCInteractionTracker@@XZ
 *     ?HasActiveInertiaForce@CScrollAnimation@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?UpdateCenterPointForState@CInteractionTracker@@QEAAJPEAVCExpressionValueStack@@_KW4ScrollState@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CInteractionTrackerScaleAnimation::CalculateInertiaValueWorker(
        CInteractionTrackerScaleAnimation *this,
        struct CExpressionValueStack *a2,
        __int64 a3,
        float a4,
        float *a5)
{
  struct CInteractionTracker *InteractionTracker; // rbx
  __int64 v9; // rcx
  float ForceEngineCurrentValue; // xmm6_4
  double v11; // xmm0_8
  unsigned __int32 v12; // ebx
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
  v11 = (**((double (__fastcall ***)(char *, struct CExpressionValueStack *, __int64))this + 55))(
          (char *)this + 440,
          a2,
          a3);
  if ( *(float *)&v11 == ForceEngineCurrentValue
    || (updated = CInteractionTracker::UpdateCenterPointForState((float *)InteractionTracker, a2, a3, 2),
        v12 = updated,
        updated >= 0) )
  {
    v12 = 0;
    *a5 = *(float *)&v11;
  }
  else
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, updated, 0x11Cu, 0LL);
  }
  return v12;
}
