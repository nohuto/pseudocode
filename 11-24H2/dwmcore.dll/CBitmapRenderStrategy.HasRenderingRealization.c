/*
 * XREFs of ?HasRenderingRealization@CBitmapRenderStrategy@@SA_NPEAVIBitmapResource@@@Z
 * Callers:
 *     ?Draw@CBrush@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?Draw@CSurfaceRenderStrategy@CSurfaceBrush@@UEBAJPEAV2@PEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?GetDirtyRegion@CSwapchainRenderStrategy@@UEBA_NPEBVCSurfaceBrush@@AEBUD2D_SIZE_F@@PEAVCRectanglesShape@@@Z
 *     ?IsReadyToDraw@CEffectBrush@@UEBA_NPEAVCDrawingContext@@PEA_N@Z
 *     ?IsReadyToDraw@CMaskBrush@@UEBA_NPEAVCDrawingContext@@PEA_N@Z
 *     ?IsReadyToDraw@CNineGridBrush@@UEBA_NPEAVCDrawingContext@@PEA_N@Z
 *     ?IsReadyToDraw@CSurfaceBrush@@UEBA_NPEAVCDrawingContext@@PEA_N@Z
 *     ?RenderContent@CVisual@@UEAAJPEAVCDrawingContext@@PEA_N@Z
 *     ?RenderContentWorker@CVisual@@KAJPEAV1@PEAVCContent@@IIPEAVCDrawingContext@@AEBUD2D_SIZE_F@@@Z
 * Callees:
 *     ??$?9VCDesktopTree@@Uerr_returncode_policy@wil@@@wil@@YA_NAEBV?$com_ptr_t@VCDesktopTree@@Uerr_returncode_policy@wil@@@0@$$T@Z
 *     ?ForceUpdateRenderingRealization@CGlobalCompositionSurfaceInfo@@IEAAJXZ
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_BOOL8 __fastcall CBitmapRenderStrategy::HasRenderingRealization(struct IBitmapResource *a1)
{
  __int64 v1; // rax
  __int64 (__fastcall *v2)(CCompositionSurfaceBitmap *__hidden, struct IBitmapRealization **); // rax
  CGlobalCompositionSurfaceInfo **v3; // rdi
  int v4; // ebx
  CGlobalCompositionSurfaceInfo *v5; // rdi
  struct IBitmapRealization *(__fastcall *v6)(CGlobalCompositionSurfaceInfo *__hidden); // rax
  __int64 v7; // rcx
  volatile signed __int32 *v8; // rax
  __int64 (__fastcall *v9)(CMILRefCountImpl *); // rdx
  int v10; // et0
  bool v11; // bl
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  volatile signed __int32 *v14; // [rsp+40h] [rbp+8h] BYREF

  v1 = *(_QWORD *)a1;
  v14 = 0LL;
  v2 = *(__int64 (__fastcall **)(CCompositionSurfaceBitmap *__hidden, struct IBitmapRealization **))(v1 + 64);
  if ( v2 == CCompositionSurfaceBitmap::GetCurrentRenderingRealization )
  {
    v3 = (CGlobalCompositionSurfaceInfo **)((char *)a1 + 24);
    v4 = 0;
    if ( wil::operator!=<CDesktopTree,wil::err_returncode_policy>((_QWORD *)a1 + 3, 0LL) )
    {
      v5 = *v3;
      v6 = *(struct IBitmapRealization *(__fastcall **)(CGlobalCompositionSurfaceInfo *__hidden))(*(_QWORD *)v5 + 48LL);
      if ( v6 == CGlobalCompositionSurfaceInfo::GetRenderingRealization )
      {
        if ( !*((_QWORD *)v5 + 30) )
        {
          CGlobalCompositionSurfaceInfo::ForceUpdateRenderingRealization(v5);
        }
        v7 = *((_QWORD *)v5 + 30);
        v8 = (volatile signed __int32 *)(v7 + 8);
        if ( !v7 )
        {
          v8 = 0LL;
        }
      }
      else
      {
        v8 = (volatile signed __int32 *)v6(v5);
      }
      v14 = v8;
      if ( v8 )
      {
        v9 = *(__int64 (__fastcall **)(CMILRefCountImpl *))(*(_QWORD *)v8 + 8LL);
        if ( v9 == CMILRefCountImpl::AddReference )
        {
          v10 = _InterlockedAdd(v8, 1u);
          if ( (v10 < 0) ^ __OFSUB__(v9, CMILRefCountImpl::AddReference) | (v10 == 0) )
          {
            wil::details::in1diag3::Log_Hr(
              retaddr,
              24LL,
              (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
              (const char *)0x8007029CLL);
          }
        }
        else
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 8LL))(v8);
        }
      }
      else
      {
        v4 = -2003304309;
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8898008B, 0xC0u, 0LL);
      }
    }
    else
    {
      v4 = -2003292412;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x88982F04, 0xC5u, 0LL);
    }
  }
  else
  {
    v4 = v2(a1, (struct IBitmapRealization **)&v14);
  }
  v11 = v4 >= 0;
  if ( v14 )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 16LL))(v14);
  }
  return v11;
}
