/*
 * XREFs of ?InternalAddRef@?$ComPtr@UIInteractionResource@@@WRL@Microsoft@@IEBAXXZ
 * Callers:
 *     ??$?4VCInteraction@@@?$ComPtr@UIInteractionResource@@@WRL@Microsoft@@QEAAAEAV012@PEAVCInteraction@@@Z
 *     ??4?$ComPtr@UIInteractionResource@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ??4?$ComPtr@UIInteractionResource@@@WRL@Microsoft@@QEAAAEAV012@PEAUIInteractionResource@@@Z
 *     ?GetCurrentFallbackTarget@CManipulationContext@@UEBA?AUTargetingInfo@@XZ
 *     ?GetCurrentTarget@CManipulationContext@@UEBA?AUTargetingInfo@@XZ
 *     ?GetPointerTarget@CGestureTargetingManager@@SAJPEAVCManipulationFrame@@AEBUtagPOINTER_INFO@@PEBUIManipulationContext@@PEAUTargetingInfo@@@Z
 *     ?InternalSetAtIndex@?$CMap@IUTargetingInfo@@V?$CMapEqualHelper@IUTargetingInfo@@@@@@QEAAXHAEBIAEBUTargetingInfo@@@Z
 *     ?ProcessInput@CGestureTargetingManager@@SAJPEBUIManipulationContext@@AEBUtagPOINTER_INFO@@AEBUtagPOINTER_INFO_UNION@@@Z
 *     ?ProcessInteractions@CGestureTargetingManager@@SAXPEAUIManipulationContext@@W4InputType@@@Z
 *     ?ProcessInteractionTree@CGestureTargetingManager@@CAJPEBUIManipulationContext@@PEAUIInteractionResource@@W4InputType@@PEAUInteractionAxisGroup@@3PEAV?$DynArray@PEAUInteractionConfigurationGroup@@$0A@@@PEAUInteractionAxis@@PEAW4InteractionState@@PEAPEAU3@7@Z
 *     ?TargetPointer@CManipulationManager@@IEAAXPEAVCManipulationContext@@PEAVCManipulationFrame@@KPEAPEAX@Z
 * Callees:
 *     ?AddRef@CEffectCompilationTask@@UEAAKXZ
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall Microsoft::WRL::ComPtr<IInteractionResource>::InternalAddRef(CMILRefCountImpl **a1)
{
  CMILRefCountImpl *v1; // rcx
  void (*v2)(void); // rax

  v1 = *a1;
  if ( v1 )
  {
    v2 = **(void (***)(void))v1;
    if ( (char *)v2 == (char *)CMILRefCountImpl::AddReference )
    {
      CMILRefCountImpl::AddReference(v1);
    }
    else if ( (char *)v2 == (char *)CEffectCompilationTask::AddRef )
    {
      CEffectCompilationTask::AddRef(v1);
    }
    else
    {
      v2();
    }
  }
}
