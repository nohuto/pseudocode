/*
 * XREFs of ?SetRequestedPosition@CInteractionTracker@@AEAA_NAEBUD2DVector3@@W4Enum@InteractionTrackerClampingOption@@W43InteractionTrackerPositionUpdateOption@@@Z
 * Callers:
 *     ?ProcessSetRequestedDeltaPosition@CInteractionTracker@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_INTERACTIONTRACKER_SETREQUESTEDDELTAPOSITION@@@Z
 *     ?ProcessSetRequestedPosition@CInteractionTracker@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_INTERACTIONTRACKER_SETREQUESTEDPOSITION@@@Z
 * Callees:
 *     ?ClearCustomAnimation@CInteractionTracker@@AEAAXH@Z
 *     ?GetTargetResource@?$CWeakReference@VCGdiSpriteBitmap@@@@QEBAPEAVCGdiSpriteBitmap@@XZ
 *     ?ReconfigureAllManipulations@InteractionSourceManager@@QEAAXXZ
 *     ?SetRequestedBoundTrackerPosition@CInteractionTrackerBindingManager@@QEAAXPEAVCInteractionTrackerBase@@AEBUD2DVector3@@@Z
 *     ?TransitionToIdle@CInteractionTracker@@AEAAXXZ
 *     ?UnRegisterNotifierNoRelease@CResource@@QEAA_NPEAV1@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall CInteractionTracker::SetRequestedPosition(__int64 *a1, __int64 *a2, int a3, int a4)
{
  char v5; // di
  int v6; // ecx
  int v9; // ecx
  __int64 v10; // rcx
  __int64 v11; // rax
  int v12; // eax
  double v13; // xmm0_8
  __int64 v14; // rax
  CInteractionTrackerBindingManager *v15; // rcx
  struct CResource *TargetResource; // rax
  __int64 v18; // [rsp+20h] [rbp-38h] BYREF
  int v19; // [rsp+28h] [rbp-30h]

  v5 = 0;
  v6 = *((_DWORD *)a1 + 22);
  if ( v6 )
  {
    v9 = v6 - 2;
    if ( !v9 )
    {
      goto LABEL_5;
    }
    if ( v9 != 1 )
    {
      return v5;
    }
    v10 = a1[55];
    v11 = a1[56];
    *((_BYTE *)a1 + 597) &= ~1u;
    if ( a4 && v11 )
    {
      if ( a4 == 1 )
      {
        if ( v10 )
        {
          TargetResource = (struct CResource *)CWeakReference<CGdiSpriteBitmap>::GetTargetResource(v10);
          if ( TargetResource )
          {
            *((_BYTE *)TargetResource + 216) &= ~1u;
            CResource::UnRegisterNotifierNoRelease((CResource *)a1, TargetResource);
          }
          CInteractionTracker::ClearCustomAnimation((CInteractionTracker *)a1, 0);
        }
        *((_BYTE *)a1 + 597) |= 1u;
      }
    }
    else
    {
LABEL_5:
      CInteractionTracker::TransitionToIdle((CInteractionTracker *)a1);
    }
  }
  v5 = 1;
  v12 = *((_DWORD *)a2 + 2);
  v18 = *a2;
  v19 = v12;
  if ( a3 )
  {
    if ( a3 == 1 )
    {
      *((_BYTE *)a1 + 597) |= 4u;
    }
  }
  else
  {
    v13 = (*(double (__fastcall **)(__int64 *, _QWORD))(*a1 + 584))(a1, 0LL);
    v14 = *a1;
    LODWORD(v18) = LODWORD(v13);
    HIDWORD(v18) = (*(float (__fastcall **)(__int64 *, __int64))(v14 + 584))(a1, 1LL);
    v19 = 0;
  }
  (*(void (__fastcall **)(__int64 *, __int64 *, _QWORD))(*a1 + 472))(a1, &v18, 0LL);
  v15 = (CInteractionTrackerBindingManager *)a1[75];
  if ( v15 )
  {
    CInteractionTrackerBindingManager::SetRequestedBoundTrackerPosition(
      v15,
      (struct CInteractionTrackerBase *)a1,
      (const struct D2DVector3 *)&v18);
  }
  InteractionSourceManager::ReconfigureAllManipulations((InteractionSourceManager *)(a1 + 37));
  if ( (*((_BYTE *)a1 + 597) & 1) != 0 )
  {
    (*(void (__fastcall **)(__int64 *))(*a1 + 416))(a1);
  }
  return v5;
}
