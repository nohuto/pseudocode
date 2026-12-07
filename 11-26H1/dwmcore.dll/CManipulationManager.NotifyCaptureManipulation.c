/*
 * XREFs of ?NotifyCaptureManipulation@CManipulationManager@@QEAAJPEAVCInteraction@@I_K@Z
 * Callers:
 *     ?ProcessCaptureManipulationInCompositor@CInteraction@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_INTERACTION_CAPTUREMANIPULATIONINCOMPOSITOR@@@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ??4?$ComPtr@VCBaseExpression@@@WRL@Microsoft@@QEAAAEAV012@PEAVCBaseExpression@@@Z
 *     ??_GInteractionUpdate@CManipulationManager@@QEAAPEAXI@Z
 *     ?GetVisualNoRef@CInteraction@@QEBAPEAVCVisual@@XZ
 *     ?Insert@?$CQueue@PEAUInteractionUpdate@CManipulationManager@@@@AEAAJ_NPEAUInteractionUpdate@CManipulationManager@@@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     McTemplateU0ppqx_EventWriteTransfer
 *     memset_0
 */

__int64 __fastcall CManipulationManager::NotifyCaptureManipulation(
        CManipulationManager *this,
        struct CInteraction *a2,
        int a3,
        __int64 a4)
{
  struct CVisual *VisualNoRef; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  void *v10; // rax
  __int64 v11; // rbx
  __int64 v12; // rdx
  __int64 v13; // rcx
  signed __int32 v14; // eax
  unsigned int v15; // edi

  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x4000) != 0 )
  {
    VisualNoRef = CInteraction::GetVisualNoRef(a2);
    McTemplateU0ppqx_EventWriteTransfer(v9, v8, a2, VisualNoRef, a3, a4);
  }
  v10 = operator new(0x48uLL);
  v11 = (__int64)v10;
  if ( v10 )
  {
    memset_0(v10, 0, 0x48uLL);
    *(_DWORD *)v11 = 6;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)(v11 + 8));
    Microsoft::WRL::ComPtr<CBaseExpression>::operator=((__int64 *)(v11 + 16), (__int64)a2);
    *(_DWORD *)(v11 + 24) = a3;
    *(_QWORD *)(v11 + 32) = a4;
    v14 = CQueue<CManipulationManager::InteractionUpdate *>::Insert(v13, v12, v11);
    v15 = v14;
    if ( v14 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v14, 0x2C5u, 0LL);
      CManipulationManager::InteractionUpdate::`scalar deleting destructor'((CManipulationManager::InteractionUpdate *)v11);
    }
  }
  else
  {
    v15 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x2B6u, 0LL);
  }
  return v15;
}
