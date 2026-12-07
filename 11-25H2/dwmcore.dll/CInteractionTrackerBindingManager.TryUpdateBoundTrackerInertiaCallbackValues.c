/*
 * XREFs of ?TryUpdateBoundTrackerInertiaCallbackValues@CInteractionTrackerBindingManager@@QEAAXPEAVCInteractionTracker@@@Z
 * Callers:
 *     ?NotifyInteractionTrackerExpressionProcessingComplete@CExpressionManager@@QEAAXXZ
 * Callees:
 *     ??0?$_Hash@V?$_Umap_traits@PEAVCInteractionTracker@@W4InteractionTrackerBindingModeFlags@@V?$_Uhash_compare@PEAVCInteractionTracker@@U?$hash@PEAVCInteractionTracker@@@std@@U?$equal_to@PEAVCInteractionTracker@@@3@@std@@V?$allocator@U?$pair@QEAVCInteractionTracker@@W4InteractionTrackerBindingModeFlags@@@std@@@4@$0A@@std@@@std@@IEAA@AEBV?$_Uhash_compare@PEAVCInteractionTracker@@U?$hash@PEAVCInteractionTracker@@@std@@U?$equal_to@PEAVCInteractionTracker@@@3@@1@AEBV?$allocator@U?$pair@QEAVCInteractionTracker@@W4InteractionTrackerBindingModeFlags@@@std@@@1@@Z
 *     ??1?$_Hash@V?$_Umap_traits@PEAVCChannelContext@@PEAVCAnimationGlobalConfiguration@@V?$_Uhash_compare@PEAVCChannelContext@@U?$hash@PEAVCChannelContext@@@std@@U?$equal_to@PEAVCChannelContext@@@3@@std@@V?$allocator@U?$pair@QEAVCChannelContext@@PEAVCAnimationGlobalConfiguration@@@std@@@4@$0A@@std@@@std@@QEAA@XZ
 *     ?AreInteractionAnimationsAlive@CInteractionTracker@@QEBA_NXZ
 *     ?CalculateBoundTrackerInertiaCallbackValues@CInteractionTrackerBindingManager@@AEAA?AUInertiaCallbackValues@@PEAVCInteractionTracker@@0W4InteractionTrackerBindingModeFlags@@@Z
 *     ?CalculateInertiaCallbackValues@CInteractionTracker@@AEAA?AUInertiaCallbackValues@@XZ
 *     ?GetConnectedTrackersAndUpdatedAxes@CInteractionTrackerBindingManager@@AEAAXPEAVCInteractionTracker@@W4InteractionTrackerBindingModeFlags@@PEAV?$unordered_map@PEAVCInteractionTracker@@W4InteractionTrackerBindingModeFlags@@U?$hash@PEAVCInteractionTracker@@@std@@U?$equal_to@PEAVCInteractionTracker@@@4@V?$allocator@U?$pair@QEAVCInteractionTracker@@W4InteractionTrackerBindingModeFlags@@@std@@@4@@std@@@Z
 *     ?GetCurrentValue@CInteractionTracker@@QEBAMW4ScrollAxis@@@Z
 *     ?GetForceEngineCurrentValue@CScrollAnimation@@QEBAMXZ
 *     ?HasActiveInertiaForce@CScrollAnimation@@QEBA_NXZ
 */

void __fastcall CInteractionTrackerBindingManager::TryUpdateBoundTrackerInertiaCallbackValues(
        CInteractionTrackerBindingManager *this,
        CScrollAnimation **a2)
{
  char v4; // bl
  double CurrentValue; // xmm0_8
  float v6; // xmm7_4
  float ForceEngineCurrentValue; // xmm0_4
  float v8; // xmm6_4
  float v9; // xmm1_4
  __int64 v10; // rcx
  __int64 *v11; // rax
  __int64 *i; // rbx
  __int64 v13; // r9
  __int64 v14; // rax
  __int128 v15; // xmm1
  __int128 v16; // xmm2
  __int128 v17; // xmm3
  __int64 v18; // xmm0_8
  __int64 v19; // rax
  _BYTE v20[16]; // [rsp+38h] [rbp-49h] BYREF
  float v21; // [rsp+48h] [rbp-39h]
  float v22; // [rsp+4Ch] [rbp-35h]
  float v23; // [rsp+54h] [rbp-2Dh]
  __int64 v24; // [rsp+78h] [rbp-9h] BYREF
  __int64 *v25; // [rsp+80h] [rbp-1h]
  int v26; // [rsp+F0h] [rbp+6Fh] BYREF

  if ( (*((_BYTE *)a2 + 541) & 1) != 0 )
  {
    v26 = 0;
    std::_Hash<std::_Umap_traits<CInteractionTracker *,enum InteractionTrackerBindingModeFlags,std::_Uhash_compare<CInteractionTracker *,std::hash<CInteractionTracker *>,std::equal_to<CInteractionTracker *>>,std::allocator<std::pair<CInteractionTracker * const,enum InteractionTrackerBindingModeFlags>>,0>>::_Hash<std::_Umap_traits<CInteractionTracker *,enum InteractionTrackerBindingModeFlags,std::_Uhash_compare<CInteractionTracker *,std::hash<CInteractionTracker *>,std::equal_to<CInteractionTracker *>>,std::allocator<std::pair<CInteractionTracker * const,enum InteractionTrackerBindingModeFlags>>,0>>(
      (__int64)&v24,
      &v26);
    v4 = 0;
    CInteractionTracker::CalculateInertiaCallbackValues((__int64)a2, (__int64)v20);
    CurrentValue = CInteractionTracker::GetCurrentValue((__int64)a2, 0);
    v6 = v21 - *(float *)&CurrentValue;
    if ( CInteractionTracker::AreInteractionAnimationsAlive((CInteractionTracker *)a2)
      && CScrollAnimation::HasActiveInertiaForce(a2[43]) )
    {
      ForceEngineCurrentValue = CScrollAnimation::GetForceEngineCurrentValue(a2[43]);
    }
    else
    {
      ForceEngineCurrentValue = *((float *)a2 + 23);
    }
    v8 = v22 - ForceEngineCurrentValue;
    if ( CInteractionTracker::AreInteractionAnimationsAlive((CInteractionTracker *)a2)
      && CScrollAnimation::HasActiveInertiaForce(a2[41]) )
    {
      v9 = CScrollAnimation::GetForceEngineCurrentValue(a2[41]);
    }
    else
    {
      v9 = *((float *)a2 + 36);
    }
    if ( v6 != 0.0 )
    {
      v4 = 1;
    }
    if ( v8 != 0.0 )
    {
      v4 |= 2u;
    }
    if ( (float)(v23 / v9) != 1.0 )
    {
      v4 |= 4u;
    }
    CInteractionTrackerBindingManager::GetConnectedTrackersAndUpdatedAxes(this, (__int64)a2, v4, &v24);
    v11 = v25;
    for ( i = (__int64 *)*v25; i != v11; i = (__int64 *)*i )
    {
      v13 = i[2];
      if ( (*(_BYTE *)(v13 + 541) & 1) == 0 )
      {
        v14 = CInteractionTrackerBindingManager::CalculateBoundTrackerInertiaCallbackValues(
                v10,
                (__int64)v20,
                (__int64)a2,
                (float *)v13,
                *((_DWORD *)i + 6));
        v15 = *(_OWORD *)v14;
        v16 = *(_OWORD *)(v14 + 16);
        v17 = *(_OWORD *)(v14 + 32);
        v18 = *(_QWORD *)(v14 + 48);
        v19 = i[2];
        *(_OWORD *)(v19 + 580) = v15;
        *(_OWORD *)(v19 + 596) = v16;
        *(_OWORD *)(v19 + 612) = v17;
        *(_QWORD *)(v19 + 628) = v18;
        v11 = v25;
      }
    }
    std::_Hash<std::_Umap_traits<CChannelContext *,CAnimationGlobalConfiguration *,std::_Uhash_compare<CChannelContext *,std::hash<CChannelContext *>,std::equal_to<CChannelContext *>>,std::allocator<std::pair<CChannelContext * const,CAnimationGlobalConfiguration *>>,0>>::~_Hash<std::_Umap_traits<CChannelContext *,CAnimationGlobalConfiguration *,std::_Uhash_compare<CChannelContext *,std::hash<CChannelContext *>,std::equal_to<CChannelContext *>>,std::allocator<std::pair<CChannelContext * const,CAnimationGlobalConfiguration *>>,0>>((__int64)&v24);
  }
}
