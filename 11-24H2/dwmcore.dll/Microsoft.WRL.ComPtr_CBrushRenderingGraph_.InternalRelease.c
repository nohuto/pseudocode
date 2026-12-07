/*
 * XREFs of ?InternalRelease@?$ComPtr@VCBrushRenderingGraph@@@WRL@Microsoft@@IEAAKXZ
 * Callers:
 *     ?Build@CBrushRenderingGraphBuilder@@SAJPEAVCBrush@@PEAPEAVCBrushRenderingGraph@@@Z
 *     ?Build@CProjectedShadowApproxBlurGraphBuilder@@SAJPEAVCBrush@@0PEAPEAVCBrushRenderingGraph@@PEAPEAUIEffectInstance@Composition@UI@Windows@@@Z
 *     ?EnsureBrushGraph@CClipBrush@@MEAAJ_N@Z
 *     ?EnsureBrushGraph@CEffectBrush@@MEAAJ_N@Z
 *     ?EnsureBrushGraph@CMaskBrush@@MEAAJ_N@Z
 *     ?EnsureBrushGraph@CNineGridBrush@@MEAAJ_N@Z
 *     ?EnsureBrushGraph@CRadialGradientBrush@@EEAAJ_N@Z
 *     ?NotifyOnChanged@CBrush@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?NotifyOnChanged@CGradientBrush@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?ReleaseResources@CEffectBrush@@AEAAXXZ
 * Callees:
 *     ?InternalRelease@?$CMILRefCountBaseT@UIInteractionContextWrapper@@VCMilObjectDeleter@@@@IEAAKXZ
 *     ?Release@?$CMILRefCountBaseT@UIInteractionResource@@VCMilObjectDeleter@@@@UEAAKXZ
 *     ?Release@CEffectCompilationTask@@UEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CBrushRenderingGraph>::InternalRelease(CInteractionContextWrapper **a1)
{
  __int64 result; // rax
  CInteractionContextWrapper *v3; // rcx
  __int64 (*v4)(void); // rax

  result = 0LL;
  v3 = *a1;
  if ( v3 )
  {
    *a1 = 0LL;
    v4 = *(__int64 (**)(void))(*(_QWORD *)v3 + 8LL);
    if ( (char *)v4 == (char *)CMILRefCountBaseT<IInteractionContextWrapper,CMilObjectDeleter>::InternalRelease )
    {
      return CMILRefCountBaseT<IInteractionContextWrapper,CMilObjectDeleter>::InternalRelease(v3);
    }
    else if ( (char *)v4 == (char *)CMILRefCountBaseT<IInteractionResource,CMilObjectDeleter>::Release )
    {
      return CMILRefCountBaseT<IInteractionResource,CMilObjectDeleter>::Release((__int64)v3);
    }
    else if ( (char *)v4 == (char *)CEffectCompilationTask::Release )
    {
      return CEffectCompilationTask::Release(v3);
    }
    else
    {
      return v4();
    }
  }
  return result;
}
