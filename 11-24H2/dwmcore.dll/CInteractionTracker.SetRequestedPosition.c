/*
 * XREFs of ?SetRequestedPosition@CInteractionTracker@@AEAA_NAEBUD2DVector3@@W4Enum@InteractionTrackerClampingOption@@W43InteractionTrackerPositionUpdateOption@@@Z
 * Callers:
 *     ?ProcessSetRequestedDeltaPosition@CInteractionTracker@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_INTERACTIONTRACKER_SETREQUESTEDDELTAPOSITION@@@Z
 *     ?ProcessSetRequestedPosition@CInteractionTracker@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_INTERACTIONTRACKER_SETREQUESTEDPOSITION@@@Z
 * Callees:
 *     ?ClearCustomAnimation@CInteractionTracker@@AEAAXH@Z
 *     ?DemoteToBoundTracker@CInteractionTracker@@AEAAX_N@Z
 *     ?GetTargetResource@?$CWeakReference@VCGdiSpriteBitmap@@@@QEBAPEAVCGdiSpriteBitmap@@XZ
 *     ?ReconfigureAllManipulations@InteractionSourceManager@@QEAAXXZ
 *     ?SetPosition@CInteractionTracker@@AEAAXAEBUD2DVector3@@W4TrackerUpdateType@1@@Z
 *     ?TransitionToIdle@CInteractionTracker@@AEAAXXZ
 *     ?UnRegisterNotifierInternal@CResource@@AEAAXPEAV1@@Z
 *     ?UpdateBoundTrackerPosition@CInteractionTrackerBindingManager@@QEAAXPEAVCInteractionTracker@@AEBUD2DVector3@@_N@Z
 *     __security_check_cookie
 */

char __fastcall CInteractionTracker::SetRequestedPosition(__int64 a1, __int64 a2, int a3, int a4)
{
  char v5; // di
  int v6; // ecx
  int v9; // ecx
  __int64 v11; // rcx
  __int64 v12; // rdx
  int v13; // eax
  CInteractionTrackerBindingManager *v14; // rcx
  char v15; // cl
  float v16; // xmm0_4
  float v17; // xmm1_4
  struct CResource *TargetResource; // rax
  unsigned __int64 v19; // [rsp+20h] [rbp-38h] BYREF
  int v20; // [rsp+28h] [rbp-30h]

  v5 = 0;
  v6 = *(_DWORD *)(a1 + 184);
  if ( v6 )
  {
    v9 = v6 - 2;
    if ( !v9 )
    {
      goto LABEL_6;
    }
    if ( v9 != 1 )
    {
      return v5;
    }
    v11 = *(_QWORD *)(a1 + 352);
    v12 = *(_QWORD *)(a1 + 360);
    *(_BYTE *)(a1 + 541) &= ~2u;
    if ( a4 && v12 )
    {
      if ( a4 == 1 )
      {
        if ( v11 )
        {
          TargetResource = (struct CResource *)CWeakReference<CGdiSpriteBitmap>::GetTargetResource(v11);
          if ( TargetResource )
          {
            *((_BYTE *)TargetResource + 224) &= ~1u;
            CResource::UnRegisterNotifierInternal((CResource *)a1, TargetResource);
          }
          CInteractionTracker::ClearCustomAnimation((CInteractionTracker *)a1, 0);
        }
        *(_BYTE *)(a1 + 541) |= 2u;
      }
    }
    else
    {
LABEL_6:
      CInteractionTracker::TransitionToIdle((CInteractionTracker *)a1);
    }
  }
  v5 = 1;
  v13 = *(_DWORD *)(a2 + 8);
  v19 = *(_QWORD *)a2;
  v20 = v13;
  if ( a3 )
  {
    if ( a3 == 1 )
    {
      *(_BYTE *)(a1 + 541) |= 8u;
    }
  }
  else
  {
    v16 = fmaxf(*(float *)a2, *(float *)(a1 + 100));
    v17 = fmaxf(*(float *)(a2 + 4), *(float *)(a1 + 104));
    v20 = 0;
    v19 = __PAIR64__(
            COERCE_UNSIGNED_INT(fminf(v17, *(float *)(a1 + 116))),
            COERCE_UNSIGNED_INT(fminf(v16, *(float *)(a1 + 112))));
  }
  CInteractionTracker::SetPosition(a1, (__int64)&v19, 0);
  v14 = *(CInteractionTrackerBindingManager **)(a1 + 640);
  if ( v14 )
  {
    *(_BYTE *)(a1 + 541) |= 1u;
    CInteractionTrackerBindingManager::UpdateBoundTrackerPosition(
      v14,
      (struct CInteractionTracker *)a1,
      (const struct D2DVector3 *)&v19,
      1);
    CInteractionTracker::DemoteToBoundTracker((CInteractionTracker *)a1, 0);
  }
  InteractionSourceManager::ReconfigureAllManipulations((InteractionSourceManager *)(a1 + 208));
  v15 = *(_BYTE *)(a1 + 541);
  if ( (v15 & 2) != 0 )
  {
    *(_BYTE *)(a1 + 541) = v15 | 1;
  }
  return v5;
}
