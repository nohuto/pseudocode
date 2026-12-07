/*
 * XREFs of ?GetIconicThumbnailRepresentation@CTransitionVisualController@@QEAAJPEAVCWindowData@@PEAVCAnimationComponent@@PEBUtagRECT@@U?$TMILFlagsEnum@W4FlagsEnum@SWRUsage@@@@PEAPEAVCVisual@@@Z
 * Callers:
 *     ?CreateAnimationComponent@CTransitionVisualController@@QEAAJPEAVCWindowData@@W4DWMTRANSITION_TARGET@@_NHPEAVCStoryboard@@PEAUtagRECT@@4H2PEAPEAVCAnimationComponent@@@Z
 * Callees:
 *     ?AddRef@CMILRefCountBase@@UEAAKXZ
 *     ?Create@CIconicAnimatedVisual@@SAJPEAPEAV1@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RegisterIconicAnimatedVisual@CImmersiveIconicBitmapRegistry@@QEAAJPEAVCIconicAnimatedVisual@@@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?SetIconicData@CIconicAnimatedVisual@@QEAAJPEAVCWindowData@@PEBUtagRECT@@PEAU?$TMILFlagsEnum@W4FlagsEnum@SWRUsage@@@@@Z
 *     ?SetIconicVisual@CAnimationComponent@@QEAAXPEAVCIconicAnimatedVisual@@@Z
 *     ?SetSize@CVisual@@QEAAXHH@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CTransitionVisualController::GetIconicThumbnailRepresentation(
        __int64 a1,
        __int64 a2,
        CAnimationComponent *a3,
        __int64 a4,
        int a5,
        CBaseObject **a6)
{
  signed __int32 v9; // eax
  CMILRefCountBase *v10; // rbx
  unsigned __int32 v11; // edi
  signed __int32 v12; // eax
  LONG v13; // r8d
  LONG v14; // edx
  signed __int32 v15; // eax
  struct CIconicAnimatedVisual *v16; // rdx
  CBaseObject **v17; // rsi
  CMILRefCountBase *v19; // [rsp+50h] [rbp+8h] BYREF

  v19 = 0LL;
  v9 = CIconicAnimatedVisual::Create(&v19);
  v10 = v19;
  v11 = v9;
  if ( v9 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(
      20,
      &CTransitionVisualController::MILINSTRUMENTATIONHRESULTLIST,
      2LL,
      v9,
      0x966u,
      0LL);
  }
  else
  {
    v12 = CIconicAnimatedVisual::SetIconicData((__int64)v19, a2, (_OWORD *)a4, &a5);
    v11 = v12;
    if ( v12 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(
        20,
        &CTransitionVisualController::MILINSTRUMENTATIONHRESULTLIST,
        2LL,
        v12,
        0x968u,
        0LL);
    }
    else
    {
      v13 = 0;
      if ( *(_DWORD *)(a4 + 12) - *(_DWORD *)(a4 + 4) >= 0 )
      {
        v13 = *(_DWORD *)(a4 + 12) - *(_DWORD *)(a4 + 4);
      }
      v14 = 0;
      if ( *(_DWORD *)(a4 + 8) - *(_DWORD *)a4 >= 0 )
      {
        v14 = *(_DWORD *)(a4 + 8) - *(_DWORD *)a4;
      }
      CVisual::SetSize(v10, v14, v13);
      v15 = (*(__int64 (__fastcall **)(CMILRefCountBase *))(*(_QWORD *)v10 + 48LL))(v10);
      v11 = v15;
      if ( v15 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(
          20,
          &CTransitionVisualController::MILINSTRUMENTATIONHRESULTLIST,
          2LL,
          v15,
          0x96Bu,
          0LL);
      }
      else
      {
        CAnimationComponent::SetIconicVisual(a3, v10);
        CImmersiveIconicBitmapRegistry::RegisterIconicAnimatedVisual(
          *((CImmersiveIconicBitmapRegistry **)CDesktopManager::s_pDesktopManagerInstance + 29),
          v16);
        v17 = a6;
        if ( *a6 )
        {
          CBaseObject::Release(*a6);
        }
        *v17 = v10;
        CMILRefCountBase::AddRef(v10);
      }
    }
  }
  if ( v10 )
  {
    CBaseObject::Release(v10);
  }
  return v11;
}
