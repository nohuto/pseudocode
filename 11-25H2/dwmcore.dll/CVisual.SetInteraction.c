/*
 * XREFs of ?SetInteraction@CVisual@@IEAAJPEAVCInteraction@@@Z
 * Callers:
 *     ?ProcessSetInteraction@CVisual@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_VISUAL_SETINTERACTION@@@Z
 *     ?SetInteraction@CVisual@@IEAAJPEAVCInteraction@@@Z
 * Callees:
 *     ??$ReleaseInterface@V?$CWeakReference@VCVisual@@@@@@YAXAEAPEAV?$CWeakReference@VCVisual@@@@@Z
 *     ?ClearInteraction@CVisual@@QEAAXXZ
 *     ?GetInteractionInternal@CVisual@@QEBAPEAVCInteraction@@XZ
 *     ?GetVisualNoRef@CInteraction@@QEBAPEAVCVisual@@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NotifyMidManipulationUpdate@CVisual@@AEAAXW4MidManipulationUpdateType@@PEAV1@@Z
 *     ?PropagateFlags@CVisual@@IEAAXW4VisualDirty@@@Z
 *     ?SetInteraction@CVisual@@IEAAJPEAVCInteraction@@@Z
 *     ?SetInteractionInternal@CVisual@@QEAAXPEAVCInteraction@@@Z
 *     ?SetVisual@CInteraction@@QEAAJPEAVCVisual@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0xx_EventWriteTransfer
 */

__int64 __fastcall CVisual::SetInteraction(CVisual *this, struct CInteraction *a2)
{
  unsigned __int32 v4; // edi
  struct CInteraction *InteractionInternal; // rax
  struct CInteraction *v6; // rbp
  __int64 v7; // rcx
  CVisual *VisualNoRef; // rax
  signed __int32 v10; // eax
  signed __int32 v11; // eax

  v4 = 0;
  InteractionInternal = CVisual::GetInteractionInternal(this);
  v6 = InteractionInternal;
  if ( a2 != InteractionInternal )
  {
    if ( InteractionInternal )
    {
      CVisual::NotifyMidManipulationUpdate((__int64)this, 1u, this);
      ReleaseInterface<CWeakReference<CVisual>>((CResourceWeakRef **)v6 + 15);
      if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x4000) != 0 )
      {
        McTemplateU0xx_EventWriteTransfer(v7, &INTERACTION_VISUAL_UPDATE, v6, 0LL);
      }
      CVisual::ClearInteraction(this);
    }
    if ( a2 )
    {
      VisualNoRef = CInteraction::GetVisualNoRef(a2);
      if ( VisualNoRef )
      {
        v11 = CVisual::SetInteraction(VisualNoRef, 0LL);
        v4 = v11;
        if ( v11 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v11, 0xDAAu, 0LL);
          return v4;
        }
      }
      v10 = CInteraction::SetVisual((CResourceWeakRef **)a2, this);
      v4 = v10;
      if ( v10 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v10, 0xDAEu, 0LL);
        return v4;
      }
      (*(void (__fastcall **)(struct CInteraction *))(*(_QWORD *)a2 + 8LL))(a2);
      CVisual::SetInteractionInternal(this, a2);
      CVisual::NotifyMidManipulationUpdate((__int64)this, 0, this);
    }
    CVisual::PropagateFlags(this, 0x10u);
    *((_BYTE *)this + 104) |= 0x20u;
  }
  return v4;
}
