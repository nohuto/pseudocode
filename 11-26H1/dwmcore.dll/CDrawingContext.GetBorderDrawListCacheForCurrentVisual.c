/*
 * XREFs of ?GetBorderDrawListCacheForCurrentVisual@CDrawingContext@@QEBAJPEAPEAVCDrawListCache@@@Z
 * Callers:
 *     ?Draw@CCompositionSurfaceBitmap@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?Draw@CSwapchainRenderStrategy@@UEBAJPEAVCSurfaceBrush@@PEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 * Callees:
 *     ??1?$com_ptr_t@VCDrawListCache@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?GetCurrentVisual@CDrawingContext@@QEBAPEAVCVisual@@XZ
 *     ?GetDrawListCache@CVisual@@QEBAJIIPEBVCVisualTree@@PEBVIDeviceTarget@@PEAPEAVCDrawListCache@@@Z
 *     ?InternalCreate@CDrawListCache@@CAJ_NPEAPEAV1@@Z
 *     ?Invalidate@CDrawListCache@@QEAAXXZ
 *     ?IsDirty@CDrawListCache@@QEBA_NPEBVCDrawingContext@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CDrawingContext::GetBorderDrawListCacheForCurrentVisual(
        CDrawingContext *this,
        struct CDrawListCache **a2)
{
  bool v2; // zf
  CVisual *CurrentVisual; // rax
  int DrawListCache; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  struct CDrawListCache *v9; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  CDrawListCache *v12; // [rsp+40h] [rbp+8h] BYREF

  v2 = *((_BYTE *)this + 8067) == 0;
  v12 = 0LL;
  if ( v2 )
  {
    DrawListCache = CDrawListCache::InternalCreate(1, &v12);
    v7 = DrawListCache;
    if ( DrawListCache < 0 )
    {
      v8 = 5352LL;
      goto LABEL_8;
    }
    v9 = v12;
LABEL_10:
    *a2 = v9;
    v7 = 0;
    v12 = 0LL;
    goto LABEL_11;
  }
  CurrentVisual = CDrawingContext::GetCurrentVisual(this);
  DrawListCache = CVisual::GetDrawListCache(
                    CurrentVisual,
                    3,
                    *((_QWORD *)this + 3),
                    *((const struct CVisualTree **)this + 993),
                    *((const struct IDeviceTarget **)this + 3),
                    &v12);
  v7 = DrawListCache;
  if ( DrawListCache >= 0 )
  {
    v9 = v12;
    if ( CDrawListCache::IsDirty(v12, this) )
    {
      CDrawListCache::Invalidate(v9);
    }
    goto LABEL_10;
  }
  v8 = 5343LL;
LABEL_8:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v8,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\drawingcontext.cpp",
    (const char *)(unsigned int)DrawListCache);
LABEL_11:
  wil::com_ptr_t<CDrawListCache,wil::err_returncode_policy>::~com_ptr_t<CDrawListCache,wil::err_returncode_policy>((volatile signed __int32 **)&v12);
  return v7;
}
