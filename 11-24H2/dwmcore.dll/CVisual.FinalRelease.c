/*
 * XREFs of ?FinalRelease@CVisual@@MEAAXXZ
 * Callers:
 *     ?InternalRelease@?$CMILCOMBaseWeakRefSource@VCResourceDeleter@@@@IEAAKXZ
 *     ?InternalRelease@?$CMILRefCountBaseT@VIUnknownWeakRefSource@@VCResourceDeleter@@@@IEAAKXZ
 * Callees:
 *     ??$ReleaseInterface@V?$CWeakReference@VCVisual@@@@@@YAXAEAPEAV?$CWeakReference@VCVisual@@@@@Z
 *     ?ClearInteraction@CVisual@@QEAAXXZ
 *     ?GetInteractionInternal@CVisual@@QEBAPEAVCInteraction@@XZ
 *     ?GetTotalNumContacts@CInteraction@@AEBAIXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?QueueMidManipulationUpdate@CManipulationManager@@IEAAJW4MidManipulationUpdateType@@PEAVCVisual@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0xx_EventWriteTransfer
 *     MicrosoftTelemetryAssertTriggeredNoArgs
 */

void __fastcall CVisual::FinalRelease(CVisual *this)
{
  _DWORD *v1; // r8
  __int64 v3; // rcx
  _BYTE *v4; // rdx
  unsigned int i; // eax
  __int64 *v6; // rdi
  __int64 v7; // rdi
  __int64 v8; // rcx
  __int64 v9; // rdi
  __int64 v10; // rcx
  __int64 v11; // rdi
  CInteraction *InteractionInternal; // rax
  __int64 v13; // [rsp+30h] [rbp+8h] BYREF

  v1 = (_DWORD *)*((_QWORD *)this + 29);
  if ( (*v1 & 0x1000000) != 0 )
  {
    v3 = (unsigned int)v1[1];
    v4 = v1 + 2;
    for ( i = 0; i < (unsigned int)v3; ++v4 )
    {
      if ( *v4 == 8 )
      {
        break;
      }
      ++i;
    }
    v6 = i >= (unsigned int)v3 ? 0LL : (__int64 *)((char *)v1 + 8LL * i - (((_BYTE)v3 + 15) & 7) + v3 + 15);
    v7 = *v6;
    if ( v7 )
    {
      ReleaseInterface<CWeakReference<CVisual>>((CResourceWeakRef **)(v7 + 120));
      if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x4000) != 0 )
      {
        McTemplateU0xx_EventWriteTransfer(v8, &INTERACTION_VISUAL_UPDATE, v7, 0LL);
      }
      if ( (*((_BYTE *)this + 105) & 0x20) == 0 )
      {
        InteractionInternal = CVisual::GetInteractionInternal(this);
        if ( !InteractionInternal || !(unsigned int)CInteraction::GetTotalNumContacts(InteractionInternal) )
        {
LABEL_13:
          CVisual::ClearInteraction(this);
          return;
        }
        MicrosoftTelemetryAssertTriggeredNoArgs();
      }
      v13 = 0LL;
      v9 = *((_QWORD *)this + 3);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v13);
      v10 = *(_QWORD *)(v9 + 680);
      if ( v10 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
        v11 = *(_QWORD *)(v9 + 680);
        if ( v11 )
        {
          CManipulationManager::QueueMidManipulationUpdate(v11, 1u, (__int64)this);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
        }
      }
      goto LABEL_13;
    }
  }
}
