/*
 * XREFs of ?SetPosition@CInteractionTracker@@AEAAXAEBUD2DVector3@@W4TrackerUpdateType@1@@Z
 * Callers:
 *     ?ApplyPositionShift@CInteractionTracker@@AEAAXW4ScrollAxis@@M@Z
 *     ?BringBoundTrackersPositionAndScaleInSync@CInteractionTrackerBindingManager@@QEAAXPEBVCInteractionTracker@@PEAV2@W4InteractionTrackerBindingModeFlags@@@Z
 *     ?EnsurePositionIsGreaterThanOrEqualToMin@CInteractionTracker@@AEAAXW4PropertyValueMask@1@@Z
 *     ?EnsurePositionIsLessThanOrEqualToMax@CInteractionTracker@@AEAAXW4PropertyValueMask@1@@Z
 *     ?NotifyInteractionTrackerExpressionProcessingComplete@CExpressionManager@@QEAAXXZ
 *     ?SetCustomAnimationFinalValue@CInteractionTrackerBindingManager@@QEAAJPEAVCInteractionTracker@@PEAVCKeyframeAnimation@@W4CustomAnimationTarget@@@Z
 *     ?SetProperty@CInteractionTracker@@MEAAJIW4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 *     ?SetRequestedPosition@CInteractionTracker@@AEAA_NAEBUD2DVector3@@W4Enum@InteractionTrackerClampingOption@@W43InteractionTrackerPositionUpdateOption@@@Z
 *     ?SetScale@CInteractionTracker@@AEAAXMW4TrackerUpdateType@1@@Z
 *     ?UpdateBoundTrackerPosition@CInteractionTrackerBindingManager@@QEAAXPEAVCInteractionTracker@@AEBUD2DVector3@@_N@Z
 * Callees:
 *     ?AreInteractionAnimationsAlive@CInteractionTracker@@QEBA_NXZ
 *     ?InvalidateAnimationSources@CResource@@IEAAXI@Z
 *     ?TelemetrySetPosition@InteractionSourceManager@@QEAAX_K@Z
 *     ?UpdateBoundTrackerPosition@CInteractionTrackerBindingManager@@QEAAXPEAVCInteractionTracker@@AEBUD2DVector3@@_N@Z
 *     ?UpdatePositionRoundingSuggestion@CInteractionTracker@@AEAAXXZ
 */

void __fastcall CInteractionTracker::SetPosition(__int64 a1, __int64 a2, int a3)
{
  unsigned __int64 v6; // rax
  int v7; // eax
  CInteractionTrackerBindingManager *v8; // rcx
  __int64 v9; // rbp

  v6 = *(_QWORD *)(a1 + 88) - *(_QWORD *)a2;
  if ( !v6 )
  {
    v6 = *(unsigned int *)(a1 + 96) - (unsigned __int64)*(unsigned int *)(a2 + 8);
  }
  if ( v6 )
  {
    *(_QWORD *)(a1 + 88) = *(_QWORD *)a2;
    v7 = *(_DWORD *)(a2 + 8);
    *(_BYTE *)(a1 + 540) |= 2u;
    *(_DWORD *)(a1 + 96) = v7;
    CResource::InvalidateAnimationSources((CResource *)a1, 1);
    CResource::InvalidateAnimationSources((CResource *)a1, 58);
    if ( *(_DWORD *)(a1 + 184) == 1 )
    {
      CInteractionTracker::UpdatePositionRoundingSuggestion((CInteractionTracker *)a1);
    }
    if ( dword_18044BD80
      && (qword_18044BD90 & 0x400000000002LL) != 0
      && (qword_18044BD98 & 0x400000000002LL) == qword_18044BD98 )
    {
      v9 = 0LL;
      if ( CInteractionTracker::AreInteractionAnimationsAlive((CInteractionTracker *)a1) )
      {
        v9 = *(_QWORD *)(*(_QWORD *)(a1 + 328) + 568LL);
      }
      InteractionSourceManager::TelemetrySetPosition((InteractionSourceManager *)(a1 + 208), v9);
      if ( CInteractionTracker::AreInteractionAnimationsAlive((CInteractionTracker *)a1) && v9 )
      {
        *(_QWORD *)(*(_QWORD *)(a1 + 328) + 568LL) = 0LL;
      }
    }
    v8 = *(CInteractionTrackerBindingManager **)(a1 + 640);
    if ( v8 )
    {
      if ( !a3 )
      {
        CInteractionTrackerBindingManager::UpdateBoundTrackerPosition(
          v8,
          (struct CInteractionTracker *)a1,
          (const struct D2DVector3 *)a2,
          0);
      }
    }
  }
}
