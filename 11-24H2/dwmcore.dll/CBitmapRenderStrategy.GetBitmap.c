/*
 * XREFs of ?GetBitmap@CBitmapRenderStrategy@@SAXPEBVCSurfaceBrush@@PEAPEAVIBitmapResource@@@Z
 * Callers:
 *     ?Draw@CBrush@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?Draw@CSurfaceRenderStrategy@CSurfaceBrush@@UEBAJPEAV2@PEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?IsReadyToDraw@CEffectBrush@@UEBA_NPEAVCDrawingContext@@PEA_N@Z
 *     ?IsReadyToDraw@CMaskBrush@@UEBA_NPEAVCDrawingContext@@PEA_N@Z
 *     ?IsReadyToDraw@CNineGridBrush@@UEBA_NPEAVCDrawingContext@@PEA_N@Z
 *     ?IsReadyToDraw@CSurfaceBrush@@UEBA_NPEAVCDrawingContext@@PEA_N@Z
 *     ?RenderContent@CVisual@@UEAAJPEAVCDrawingContext@@PEA_N@Z
 *     ?RenderContentWorker@CVisual@@KAJPEAV1@PEAVCContent@@IIPEAVCDrawingContext@@AEBUD2D_SIZE_F@@@Z
 * Callees:
 *     ??8@YA_NAEBU_GUID@@0@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DCompChromiumK2@@@details@wil@@QEAA_NXZ
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?InternalQueryInterface@?$CMILCOMBaseT@VIUnknownWeakRefSource@@V1@VCResourceDeleter@@@@IEAAJAEBU_GUID@@PEAPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CBitmapRenderStrategy::GetBitmap(
        const struct CSurfaceBrush *a1,
        struct IBitmapResource **a2,
        __int64 a3)
{
  __int64 (__fastcall ***v5)(CMaskBrush *, const struct _GUID *, void **); // rbx
  __int64 (__fastcall *v6)(CMaskBrush *, const struct _GUID *, void **); // rax
  __int64 v7; // rcx

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DCompChromiumK2>::__private_IsEnabled(
         (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DCompChromiumK2>::GetImpl'::`2'::impl,
         (__int64)a2,
         a3)
    && (v7 = *((_QWORD *)a1 + 16)) != 0
    && (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 64LL))(v7, 34LL) )
  {
    v5 = *(__int64 (__fastcall ****)(CMaskBrush *, const struct _GUID *, void **))(*((_QWORD *)a1 + 16) + 72LL);
  }
  else
  {
    v5 = (__int64 (__fastcall ***)(CMaskBrush *, const struct _GUID *, void **))*((_QWORD *)a1 + 16);
  }
  v6 = **v5;
  if ( v6 == CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalQueryInterface )
  {
    if ( a2 )
    {
      if ( operator==(&GUID_b35f2031_4b76_4d4e_b98c_6771dfcc753c, &GUID_73f2a332_aba0_4b29_88bc_6ee79b3941bc) )
      {
        *a2 = (struct IBitmapResource *)v5;
        CMILRefCountImpl::AddReference((CMILRefCountImpl *)(v5 + 1));
      }
      else
      {
        CMILCOMBaseT<IUnknownWeakRefSource,IUnknownWeakRefSource,CResourceDeleter>::InternalQueryInterface(
          (CMaskBrush *)v5,
          &GUID_b35f2031_4b76_4d4e_b98c_6771dfcc753c,
          (void **)a2);
      }
    }
  }
  else
  {
    v6((CMaskBrush *)v5, &GUID_b35f2031_4b76_4d4e_b98c_6771dfcc753c, (void **)a2);
  }
}
