/*
 * XREFs of ?QueueMidManipulationUpdate@CManipulationManager@@IEAAJW4MidManipulationUpdateType@@PEAVCVisual@@@Z
 * Callers:
 *     ?DirtyForInvisibleChild@CVisual@@IEAAXPEAV1@@Z
 *     ?DirtyForVisibleChild@CVisual@@IEAAXPEAV1@@Z
 *     ?FinalRelease@CVisual@@MEAAXXZ
 *     ?NotifyMidManipulationPropertyChange@CVisual@@AEAAXPEBVCMILMatrix@@@Z
 *     ?NotifyMidManipulationUpdate@CVisual@@AEAAXW4MidManipulationUpdateType@@PEAV1@@Z
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??4?$ComPtr@VCBaseExpression@@@WRL@Microsoft@@QEAAAEAV012@PEAVCBaseExpression@@@Z
 *     ??_GInteractionUpdate@CManipulationManager@@QEAAPEAXI@Z
 *     ?GetClosestInteractionAncestor@CManipulationContext@@SAPEAVCInteraction@@PEBVCVisual@@PEA_N@Z
 *     ?GetInteractionInternal@CVisual@@QEBAPEAVCInteraction@@XZ
 *     ?GetTotalNumContacts@CInteraction@@AEBAIXZ
 *     ?Insert@?$CQueue@PEAUInteractionUpdate@CManipulationManager@@@@AEAAJ_NPEAUInteractionUpdate@CManipulationManager@@@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PropagateVisualManipulationNotificationFlag@CManipulationContext@@SAXPEAVCVisual@@_NPEAV?$vector@PEAVCVisual@@V?$allocator@PEAVCVisual@@@std@@@std@@I@Z
 *     ?TotalContactsCapturedUnderVisual@CManipulationContext@@SAIPEBUMCCollections@@PEAVCVisual@@PEAPEAVCInteraction@@@Z
 *     ?VisualHasAnyChildFlagged@CManipulationContext@@SA_NPEAVCVisual@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0x_EventWriteTransfer
 *     McTemplateU0xx_EventWriteTransfer
 *     memset_0
 *     MIDL_user_allocate
 */

__int64 __fastcall CManipulationManager::QueueMidManipulationUpdate(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 *InteractionInternal; // rdi
  signed __int32 v4; // r14d
  __int64 v5; // rbx
  __int64 v8; // rcx
  void *v9; // rax
  __int64 v10; // rsi
  __int64 v11; // rdx
  __int64 v12; // rcx
  unsigned int v13; // eax
  unsigned int v14; // eax
  __int64 v15; // rcx
  const EVENT_DESCRIPTOR *v17; // rdx
  unsigned int v18; // esi
  CInteraction *v19; // r8
  int TotalNumContacts; // eax
  __int64 v21; // r8
  bool *v22; // rdx
  __int64 v23; // rcx
  struct CInteraction *ClosestInteractionAncestor; // rax
  struct CInteraction *v25; // rax
  CVisual **i; // rbx
  CVisual **v27; // rdi
  __int64 v28; // rcx
  CVisual *v29; // r14
  void *v30; // rax
  struct CInteraction *v31; // rax
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int128 v34; // [rsp+30h] [rbp-20h] BYREF
  __int64 v35; // [rsp+40h] [rbp-10h]
  struct CInteraction *v36; // [rsp+98h] [rbp+48h] BYREF

  InteractionInternal = 0LL;
  v4 = 0;
  v35 = 0LL;
  v5 = a3;
  v34 = 0LL;
  if ( a2 > 0xA || !a3 )
  {
    v4 = -2147024809;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070057, 0x1E0u, 0LL);
    goto LABEL_17;
  }
  if ( a2 )
  {
    if ( a2 == 1 )
    {
      InteractionInternal = (__int64 *)CVisual::GetInteractionInternal((CVisual *)a3);
      v18 = 0;
      v19 = (CInteraction *)InteractionInternal[31];
      while ( v19 )
      {
        TotalNumContacts = CInteraction::GetTotalNumContacts(v19);
        v19 = *(CInteraction **)(v21 + 232);
        v18 += TotalNumContacts;
      }
      if ( v18 < (unsigned int)CInteraction::GetTotalNumContacts((CInteraction *)InteractionInternal) )
      {
        ClosestInteractionAncestor = CManipulationContext::GetClosestInteractionAncestor(
                                       (const struct CVisual *)v5,
                                       v22);
        Microsoft::WRL::ComPtr<CBaseExpression>::operator=(
          InteractionInternal + 26,
          (__int64)ClosestInteractionAncestor);
      }
      if ( !v18 && !CManipulationContext::VisualHasAnyChildFlagged((struct CVisual *)v5) )
      {
        *(_BYTE *)(v5 + 101) &= ~0x10u;
        CManipulationContext::PropagateVisualManipulationNotificationFlag(
          *(struct CVisual ***)(v5 + 88),
          0,
          (__int64)&v34,
          0);
      }
      if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x4000) != 0 )
      {
        McTemplateU0xx_EventWriteTransfer(v23, &MIDMANIPULATION_UPDATE_INTERACTION_REMOVAL, InteractionInternal, v5);
      }
    }
    else
    {
      if ( a2 == 2 )
      {
        CManipulationContext::PropagateVisualManipulationNotificationFlag(*(struct CVisual ***)(a3 + 88), 1, 0LL, 0);
        if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x4000) == 0 )
        {
          goto LABEL_8;
        }
        a3 = v5;
        v17 = (const EVENT_DESCRIPTOR *)&MIDMANIPULATION_UPDATE_VISUAL_ADDITION;
        goto LABEL_40;
      }
      v8 = a2 - 3;
      if ( a2 == 3 )
      {
        *(_BYTE *)(a3 + 101) &= ~0x10u;
        v36 = 0LL;
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v36);
        v14 = CManipulationContext::TotalContactsCapturedUnderVisual(
                (const struct MCCollections *)(a1 + 160),
                (struct CVisual *)v5,
                &v36);
        InteractionInternal = (__int64 *)v36;
        CManipulationContext::PropagateVisualManipulationNotificationFlag(
          *(struct CVisual ***)(v5 + 88),
          0,
          (__int64)&v34,
          v14);
        if ( InteractionInternal )
        {
          (*(void (__fastcall **)(__int64 *))(*InteractionInternal + 16))(InteractionInternal);
        }
        *(_BYTE *)(v5 + 101) |= 0x10u;
        if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x4000) != 0 )
        {
          McTemplateU0x_EventWriteTransfer(v15, &MIDMANIPULATION_UPDATE_VISUAL_REMOVAL, v5);
        }
        if ( !InteractionInternal )
        {
          goto LABEL_17;
        }
        goto LABEL_8;
      }
      if ( a2 == 4 && (Microsoft_Windows_Dwm_CoreEnableBits & 0x4000) != 0 )
      {
        v17 = (const EVENT_DESCRIPTOR *)&MIDMANIPULATION_UPDATE_VISUAL_PROP;
LABEL_40:
        McTemplateU0x_EventWriteTransfer(v8, v17, a3);
      }
    }
  }
  else
  {
    v25 = CVisual::GetInteractionInternal((CVisual *)a3);
    InteractionInternal = (__int64 *)v25;
    if ( v25 && *((_QWORD *)v25 + 26) )
    {
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)v25 + 26);
    }
    CManipulationContext::PropagateVisualManipulationNotificationFlag((struct CVisual **)v5, 1, 0LL, 0);
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x4000) != 0 )
    {
      McTemplateU0xx_EventWriteTransfer(v28, &MIDMANIPULATION_UPDATE_INTERACTION_ADDITION, InteractionInternal, v5);
    }
  }
LABEL_8:
  v9 = MIDL_user_allocate(0x48uLL);
  v10 = (__int64)v9;
  if ( v9 )
  {
    memset_0(v9, 0, 0x48uLL);
    *(_DWORD *)v10 = a2;
    Microsoft::WRL::ComPtr<CBaseExpression>::operator=((__int64 *)(v10 + 8), v5);
    Microsoft::WRL::ComPtr<CBaseExpression>::operator=((__int64 *)(v10 + 16), (__int64)InteractionInternal);
    *(_DWORD *)(v10 + 24) = 0;
    *(_QWORD *)(v10 + 32) = 0LL;
    v4 = CQueue<CManipulationManager::InteractionUpdate *>::Insert(v12, v11, v10);
    if ( v4 >= 0 )
    {
      v27 = (CVisual **)*((_QWORD *)&v34 + 1);
      for ( i = (CVisual **)v34; i != v27; ++i )
      {
        v29 = *i;
        v30 = MIDL_user_allocate(0x48uLL);
        v10 = (__int64)v30;
        if ( !v30 )
        {
          v4 = -2147024882;
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x25Du, 0LL);
          break;
        }
        memset_0(v30, 0, 0x48uLL);
        *(_DWORD *)v10 = 10;
        Microsoft::WRL::ComPtr<CBaseExpression>::operator=((__int64 *)(v10 + 8), (__int64)v29);
        v31 = CVisual::GetInteractionInternal(v29);
        Microsoft::WRL::ComPtr<CBaseExpression>::operator=((__int64 *)(v10 + 16), (__int64)v31);
        *(_DWORD *)(v10 + 24) = 0;
        *(_QWORD *)(v10 + 32) = 0LL;
        v4 = CQueue<CManipulationManager::InteractionUpdate *>::Insert(v33, v32, v10);
        if ( v4 < 0 )
        {
          v13 = 612;
          goto LABEL_11;
        }
      }
    }
    else
    {
      v13 = 596;
LABEL_11:
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v4, v13, 0LL);
      CManipulationManager::InteractionUpdate::`scalar deleting destructor'((CManipulationManager::InteractionUpdate *)v10);
    }
  }
  else
  {
    v4 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x240u, 0LL);
  }
LABEL_17:
  if ( (_QWORD)v34 )
  {
    std::_Deallocate<16>((void *)v34, (v35 - v34) & 0xFFFFFFFFFFFFFFF8uLL);
  }
  return (unsigned int)v4;
}
