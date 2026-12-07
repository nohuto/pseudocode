/*
 * XREFs of ?AddOrUpdatePendingInertiaStateChange@CInteractionTracker@@QEAAXW4ScrollAxis@@MW4TrackerUpdateType@1@@Z
 * Callers:
 *     ?AddOrUpdatePendingInertiaStateChangeForBoundTrackers@CInteractionTrackerBindingManager@@QEAAXPEAVCInteractionTracker@@W4ScrollAxis@@@Z
 *     ?BringBoundTrackersStateInSync@CInteractionTrackerBindingManager@@AEAAXPEAVCInteractionTracker@@0W4InteractionTrackerBindingModeFlags@@@Z
 *     ?EnsureInertiaStateChangeAdded@CScrollKeyframeAnimation@@AEAAJXZ
 *     ?StartInertia@CScrollAnimation@@QEAAXM_N@Z
 *     ?TransitionDisconnectedTrackersToIdle@CInteractionTrackerBindingManager@@AEAAXPEAVCInteractionTracker@@0@Z
 * Callees:
 *     ?AddOrUpdatePendingInertiaStateChangeForBoundTrackers@CInteractionTrackerBindingManager@@QEAAXPEAVCInteractionTracker@@W4ScrollAxis@@@Z
 *     ?AddPendingStateChange@CInteractionTracker@@AEAAXW4ScrollState@@UD2DVector3@@M@Z
 *     ?AreInteractionAnimationsAlive@CInteractionTracker@@QEBA_NXZ
 *     ?GetForceEngineCurrentValue@CScrollAnimation@@QEBAMXZ
 *     ?HasActiveInertiaForce@CScrollAnimation@@QEBA_NXZ
 *     ?InvalidateAnimationSources@CResource@@IEAAXI@Z
 *     ModuleFailFastForHRESULT
 */

void __fastcall CInteractionTracker::AddOrUpdatePendingInertiaStateChange(
        __int64 a1,
        unsigned int a2,
        float a3,
        int a4)
{
  __int64 v7; // r9
  __int64 v8; // rax
  int v9; // edx
  _QWORD *v10; // rcx
  int v11; // xmm9_4
  __int64 v12; // rcx
  float ForceEngineCurrentValue; // xmm8_4
  float v14; // xmm7_4
  float v15; // xmm0_4
  __int64 v16; // [rsp+20h] [rbp-58h] BYREF
  __int64 v17; // [rsp+28h] [rbp-50h]
  void *retaddr; // [rsp+78h] [rbp+0h]

  if ( *(_DWORD *)(a1 + 504)
    && (v7 = *(_QWORD *)(a1 + 480), v8 = (unsigned int)(*(_DWORD *)(a1 + 504) - 1), *(_DWORD *)(v7 + 24 * v8) == 2) )
  {
    if ( a2 )
    {
      if ( a2 != 1 )
      {
        if ( a2 != 2 )
        {
          ModuleFailFastForHRESULT(0x80070057, retaddr);
        }
        *(float *)(v7 + 24 * v8 + 16) = a3;
LABEL_8:
        v9 = 57;
        goto LABEL_11;
      }
      *(float *)(v7 + 24 * v8 + 8) = a3;
    }
    else
    {
      *(float *)(v7 + 24 * v8 + 4) = a3;
    }
  }
  else
  {
    v11 = *(_DWORD *)(a1 + 96);
    if ( CInteractionTracker::AreInteractionAnimationsAlive((CInteractionTracker *)a1)
      && CScrollAnimation::HasActiveInertiaForce(*(CScrollAnimation **)(v12 + 344)) )
    {
      ForceEngineCurrentValue = CScrollAnimation::GetForceEngineCurrentValue(*(CScrollAnimation **)(a1 + 344));
    }
    else
    {
      ForceEngineCurrentValue = *(float *)(a1 + 92);
    }
    if ( CInteractionTracker::AreInteractionAnimationsAlive((CInteractionTracker *)a1)
      && CScrollAnimation::HasActiveInertiaForce(*(CScrollAnimation **)(a1 + 336)) )
    {
      v14 = CScrollAnimation::GetForceEngineCurrentValue(*(CScrollAnimation **)(a1 + 336));
    }
    else
    {
      v14 = *(float *)(a1 + 88);
    }
    if ( CInteractionTracker::AreInteractionAnimationsAlive((CInteractionTracker *)a1)
      && CScrollAnimation::HasActiveInertiaForce(*(CScrollAnimation **)(a1 + 328)) )
    {
      v15 = CScrollAnimation::GetForceEngineCurrentValue(*(CScrollAnimation **)(a1 + 328));
    }
    else
    {
      v15 = *(float *)(a1 + 144);
    }
    if ( a2 )
    {
      if ( a2 == 1 )
      {
        ForceEngineCurrentValue = a3;
      }
      else
      {
        if ( a2 != 2 )
        {
          ModuleFailFastForHRESULT(0x80070057, retaddr);
        }
        v15 = a3;
      }
    }
    else
    {
      v14 = a3;
    }
    LODWORD(v17) = v11;
    CInteractionTracker::AddPendingStateChange(
      a1,
      2,
      &v16,
      v15,
      __SPAIR64__(LODWORD(ForceEngineCurrentValue), LODWORD(v14)),
      v17);
    if ( a2 >= 2 )
    {
      goto LABEL_8;
    }
  }
  v9 = 56;
LABEL_11:
  CResource::InvalidateAnimationSources((CResource *)a1, v9);
  v10 = *(_QWORD **)(a1 + 640);
  if ( v10 )
  {
    if ( !a4 )
    {
      CInteractionTrackerBindingManager::AddOrUpdatePendingInertiaStateChangeForBoundTrackers(v10, a1, a2);
    }
  }
}
