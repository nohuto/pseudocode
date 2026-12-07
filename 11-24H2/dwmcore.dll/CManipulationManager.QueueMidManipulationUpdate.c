/*
 * XREFs of ?QueueMidManipulationUpdate@CManipulationManager@@IEAAJW4MidManipulationUpdateType@@PEAVCVisual@@@Z
 * Callers:
 *     ?DirtyForInvisibleChild@CVisual@@IEAAXPEAV1@@Z
 *     ?DirtyForVisibleChild@CVisual@@IEAAXPEAV1@@Z
 *     ?FinalRelease@CVisual@@MEAAXXZ
 *     ?InsertChild@CVisual@@IEAAJPEAV1@0_N@Z
 *     ?NotifyMidManipulationPropertyChange@CVisual@@AEAAXPEBVCMILMatrix@@@Z
 *     ?NotifyMidManipulationUpdate@CVisual@@AEAAXW4MidManipulationUpdateType@@PEAV1@@Z
 *     ?ProcessInsertChild@CVisual@@QEAAJPEBVCResourceTable@@PEBUtagMILCMD_VISUAL_INSERTCHILD@@@Z
 *     ?RemoveChild@CVisual@@IEAAXPEAV1@@Z
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??4?$ComPtr@VCVisual@@@WRL@Microsoft@@QEAAAEAV012@PEAVCVisual@@@Z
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
  __int64 v3; // rbx
  __int64 *InteractionInternal; // rdi
  unsigned int v7; // r14d
  __int64 v8; // rcx
  void *v9; // rax
  __int64 v10; // rsi
  unsigned int v11; // eax
  __int64 v12; // rcx
  _QWORD *v13; // rbx
  const EVENT_DESCRIPTOR *v15; // rdx
  unsigned int v16; // esi
  CInteraction *v17; // r8
  int TotalNumContacts; // eax
  __int64 v19; // r8
  bool *v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rcx
  signed __int32 v24; // eax
  CVisual **i; // rdi
  CVisual *v26; // r14
  void *v27; // rax
  struct CInteraction *v28; // rax
  __int64 v29; // rdx
  __int64 v30; // rcx
  signed __int32 v31; // eax
  struct CInteraction *ClosestInteractionAncestor; // rax
  struct CInteraction *v33; // rax
  __int64 v34; // rcx
  __int128 v35; // [rsp+30h] [rbp-20h] BYREF
  __int64 v36; // [rsp+40h] [rbp-10h]
  struct CInteraction *v37; // [rsp+98h] [rbp+48h] BYREF

  v36 = 0LL;
  v3 = a3;
  InteractionInternal = 0LL;
  v7 = 0;
  v35 = 0LL;
  if ( a2 > 0xA || !a3 )
  {
    v7 = -2147024809;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070057, 0x1E0u, 0LL);
    goto LABEL_17;
  }
  if ( a2 )
  {
    if ( a2 == 1 )
    {
      InteractionInternal = (__int64 *)CVisual::GetInteractionInternal((CVisual *)a3);
      v16 = 0;
      v17 = (CInteraction *)InteractionInternal[31];
      while ( v17 )
      {
        TotalNumContacts = CInteraction::GetTotalNumContacts(v17);
        v17 = *(CInteraction **)(v19 + 232);
        v16 += TotalNumContacts;
      }
      if ( v16 < (unsigned int)CInteraction::GetTotalNumContacts((CInteraction *)InteractionInternal) )
      {
        ClosestInteractionAncestor = CManipulationContext::GetClosestInteractionAncestor(
                                       (const struct CVisual *)v3,
                                       v20);
        Microsoft::WRL::ComPtr<CVisual>::operator=(InteractionInternal + 26, (__int64)ClosestInteractionAncestor);
      }
      if ( !v16 && !CManipulationContext::VisualHasAnyChildFlagged((struct CVisual *)v3) )
      {
        *(_BYTE *)(v3 + 105) &= ~0x20u;
        CManipulationContext::PropagateVisualManipulationNotificationFlag(
          *(struct CVisual ***)(v3 + 88),
          0,
          (__int64)&v35,
          0);
      }
      if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x4000) != 0 )
      {
        McTemplateU0xx_EventWriteTransfer(v21, &MIDMANIPULATION_UPDATE_INTERACTION_REMOVAL, InteractionInternal, v3);
      }
    }
    else
    {
      if ( a2 == 2 )
      {
        CManipulationContext::PropagateVisualManipulationNotificationFlag(*(struct CVisual ***)(a3 + 88), 1, 0LL, 0);
        if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x4000) == 0 )
        {
          goto LABEL_9;
        }
        a3 = v3;
        v15 = (const EVENT_DESCRIPTOR *)&MIDMANIPULATION_UPDATE_VISUAL_ADDITION;
        goto LABEL_23;
      }
      v8 = a2 - 3;
      if ( a2 != 3 )
      {
        if ( a2 != 4 || (Microsoft_Windows_Dwm_CoreEnableBits & 0x4000) == 0 )
        {
          goto LABEL_9;
        }
        v15 = (const EVENT_DESCRIPTOR *)&MIDMANIPULATION_UPDATE_VISUAL_PROP;
LABEL_23:
        McTemplateU0x_EventWriteTransfer(v8, v15, a3);
        goto LABEL_9;
      }
      *(_BYTE *)(a3 + 105) &= ~0x20u;
      v37 = 0LL;
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v37);
      v11 = CManipulationContext::TotalContactsCapturedUnderVisual(
              (const struct MCCollections *)(a1 + 160),
              (struct CVisual *)v3,
              &v37);
      InteractionInternal = (__int64 *)v37;
      CManipulationContext::PropagateVisualManipulationNotificationFlag(
        *(struct CVisual ***)(v3 + 88),
        0,
        (__int64)&v35,
        v11);
      if ( InteractionInternal )
      {
        (*(void (__fastcall **)(__int64 *))(*InteractionInternal + 16))(InteractionInternal);
      }
      *(_BYTE *)(v3 + 105) |= 0x20u;
      if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x4000) != 0 )
      {
        McTemplateU0x_EventWriteTransfer(v12, &MIDMANIPULATION_UPDATE_VISUAL_REMOVAL, v3);
      }
      if ( !InteractionInternal )
      {
        goto LABEL_17;
      }
    }
  }
  else
  {
    v33 = CVisual::GetInteractionInternal((CVisual *)a3);
    InteractionInternal = (__int64 *)v33;
    if ( v33 && *((_QWORD *)v33 + 26) )
    {
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)v33 + 26);
    }
    CManipulationContext::PropagateVisualManipulationNotificationFlag((struct CVisual **)v3, 1, 0LL, 0);
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x4000) != 0 )
    {
      McTemplateU0xx_EventWriteTransfer(v34, &MIDMANIPULATION_UPDATE_INTERACTION_ADDITION, InteractionInternal, v3);
    }
  }
LABEL_9:
  v9 = MIDL_user_allocate(0x48uLL);
  v10 = (__int64)v9;
  if ( !v9 )
  {
    v7 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x240u, 0LL);
LABEL_17:
    v13 = (_QWORD *)v35;
    goto LABEL_18;
  }
  memset_0(v9, 0, 0x48uLL);
  *(_DWORD *)v10 = a2;
  Microsoft::WRL::ComPtr<CVisual>::operator=((__int64 *)(v10 + 8), v3);
  Microsoft::WRL::ComPtr<CVisual>::operator=((__int64 *)(v10 + 16), (__int64)InteractionInternal);
  *(_DWORD *)(v10 + 24) = 0;
  *(_QWORD *)(v10 + 32) = 0LL;
  v24 = CQueue<CManipulationManager::InteractionUpdate *>::Insert(v23, v22, v10);
  v13 = (_QWORD *)v35;
  v7 = v24;
  if ( v24 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v24, 0x254u, 0LL);
LABEL_49:
    CManipulationManager::InteractionUpdate::`scalar deleting destructor'((CManipulationManager::InteractionUpdate *)v10);
  }
  else
  {
    for ( i = (CVisual **)v35; i != *((CVisual ***)&v35 + 1); ++i )
    {
      v26 = *i;
      v27 = MIDL_user_allocate(0x48uLL);
      v10 = (__int64)v27;
      if ( !v27 )
      {
        v7 = -2147024882;
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x25Du, 0LL);
        break;
      }
      memset_0(v27, 0, 0x48uLL);
      *(_DWORD *)v10 = 10;
      Microsoft::WRL::ComPtr<CVisual>::operator=((__int64 *)(v10 + 8), (__int64)v26);
      v28 = CVisual::GetInteractionInternal(v26);
      Microsoft::WRL::ComPtr<CVisual>::operator=((__int64 *)(v10 + 16), (__int64)v28);
      *(_DWORD *)(v10 + 24) = 0;
      *(_QWORD *)(v10 + 32) = 0LL;
      v31 = CQueue<CManipulationManager::InteractionUpdate *>::Insert(v30, v29, v10);
      v7 = v31;
      if ( v31 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v31, 0x264u, 0LL);
        goto LABEL_49;
      }
    }
  }
LABEL_18:
  if ( v13 )
  {
    std::_Deallocate<16,0>(v13, (v36 - (_QWORD)v13) & 0xFFFFFFFFFFFFFFF8uLL);
  }
  return v7;
}
