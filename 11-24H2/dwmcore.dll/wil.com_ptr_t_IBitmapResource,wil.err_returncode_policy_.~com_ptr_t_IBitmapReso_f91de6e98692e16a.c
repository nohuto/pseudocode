/*
 * XREFs of ??1?$com_ptr_t@VIBitmapResource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 * Callers:
 *     ??1CComposeTop@@QEAA@XZ
 *     ??1CComposition@@MEAA@XZ
 *     ??1CProjectedShadow@@MEAA@XZ
 *     ??1ShadowIntermediates@CDropShadow@@QEAA@XZ
 *     ?Draw@CBrush@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?Draw@CSurfaceRenderStrategy@CSurfaceBrush@@UEBAJPEAV2@PEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?FillShapeWithBitmap@CDrawingContext@@QEAAJPEAVIBitmapResource@@AEBVCMILMatrix@@AEBVCShape@@_NH@Z
 *     ?GetBrushParameters@CBitmapRenderStrategy@@UEBAJPEBVCSurfaceBrush@@PEAVCBrushDrawListGenerator@@@Z
 *     ?IsOpaque@CBitmapRenderStrategy@@UEBA_NPEBVCSurfaceBrush@@@Z
 *     ?IsReadyToDraw@CEffectBrush@@UEBA_NPEAVCDrawingContext@@PEA_N@Z
 *     ?IsReadyToDraw@CMaskBrush@@UEBA_NPEAVCDrawingContext@@PEA_N@Z
 *     ?IsReadyToDraw@CNineGridBrush@@UEBA_NPEAVCDrawingContext@@PEA_N@Z
 *     ?IsReadyToDraw@CSurfaceBrush@@UEBA_NPEAVCDrawingContext@@PEA_N@Z
 *     ?RenderContent@CVisual@@UEAAJPEAVCDrawingContext@@PEA_N@Z
 *     ?RenderContentWorker@CVisual@@KAJPEAV1@PEAVCContent@@IIPEAVCDrawingContext@@AEBUD2D_SIZE_F@@@Z
 *     _dynamic_atexit_destructor_for__CProjectedShadow::s_cp1xBlurAsset__
 *     _dynamic_atexit_destructor_for__CProjectedShadow::s_cp2xBlurAsset__
 *     _dynamic_atexit_destructor_for__CProjectedShadow::s_cpHalfBlurAsset__
 *     ShadowHelpers::_dynamic_atexit_destructor_for__s_cpFastShadowBlur__
 * Callees:
 *     ??$?9VCDesktopTree@@Uerr_returncode_policy@wil@@@wil@@YA_NAEBV?$com_ptr_t@VCDesktopTree@@Uerr_returncode_policy@wil@@@0@$$T@Z
 *     ??$Delete@VIBitmapResource@@@CMilObjectDeleter@@SAXPEAV?$CMILRefCountBaseT@VIBitmapResource@@VCMilObjectDeleter@@@@@Z
 *     ??0?$com_ptr_t@VCCompositionSurfaceInfo@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAVCCompositionSurfaceInfo@@@Z
 *     ??1?$com_ptr_t@VCMILCOMWeakRef@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?InternalRelease@?$CMILRefCountBaseT@VIUnknownWeakRefSource@@VCResourceDeleter@@@@IEAAKXZ
 *     ?RemoveReference@CMILRefCountImpl@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall wil::com_ptr_t<IBitmapResource,wil::err_returncode_policy>::~com_ptr_t<IBitmapResource,wil::err_returncode_policy>(
        __int64 *a1)
{
  __int64 v1; // rbx
  __int64 (__fastcall *v2)(CResource *); // rax
  CResourceWeakRef *v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = *a1;
  if ( *a1 )
  {
    v2 = *(__int64 (__fastcall **)(CResource *))(*(_QWORD *)v1 + 16LL);
    if ( v2 == CMILRefCountBaseT<IBitmapResource,CMilObjectDeleter>::InternalRelease )
    {
      if ( !(unsigned int)CMILRefCountImpl::RemoveReference((CMILRefCountImpl *)(v1 + 8)) )
      {
        CMILRefCountImpl::AddReference((CMILRefCountImpl *)(v1 + 8));
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 80LL))(v1);
        if ( !(unsigned int)CMILRefCountImpl::RemoveReference((CMILRefCountImpl *)(v1 + 8)) )
        {
          CMILRefCountImpl::RemoveReference((CMILRefCountImpl *)(v1 + 8));
          CMilObjectDeleter::Delete<IBitmapResource>((void **)v1);
        }
      }
    }
    else if ( v2 == CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease )
    {
      wil::com_ptr_t<CCompositionSurfaceInfo,wil::err_returncode_policy>::com_ptr_t<CCompositionSurfaceInfo,wil::err_returncode_policy>(
        (__int64 *)&v3,
        *(_QWORD *)(v1 + 16));
      if ( wil::operator!=<CDesktopTree,wil::err_returncode_policy>(&v3, 0LL) )
      {
        EnterCriticalSection((LPCRITICAL_SECTION)((char *)v3 + 16));
      }
      CMILRefCountBaseT<IUnknownWeakRefSource,CResourceDeleter>::InternalRelease((CCachedVisualImage *)v1);
      if ( wil::operator!=<CDesktopTree,wil::err_returncode_policy>(&v3, 0LL) )
      {
        LeaveCriticalSection((LPCRITICAL_SECTION)((char *)v3 + 16));
      }
      wil::com_ptr_t<CMILCOMWeakRef,wil::err_returncode_policy>::~com_ptr_t<CMILCOMWeakRef,wil::err_returncode_policy>(&v3);
    }
    else
    {
      v2((CResource *)v1);
    }
  }
}
