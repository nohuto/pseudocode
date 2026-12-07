/*
 * XREFs of ?HasValidSource@CWindowBackgroundTreatment@@QEBA_NXZ
 * Callers:
 *     ?GetWindowBackgroundTreatmentEffectInput@CDrawingContext@@QEBAJAEBUD2D_SIZE_F@@PEAUEffectInput@@@Z
 *     ?HasValidRenderingRealization@CWindowBackgroundTreatment@@QEBA_NAEBVRenderTargetInfo@@@Z
 *     ?ProcessPostSubgraphWindowBackgroundTreatment@CPreComputeContext@@AEAAJPEAVCVisual@@_N@Z
 * Callees:
 *     ?IsOfType@CColorBrush@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?IsOfType@CEffectBrush@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

bool __fastcall CWindowBackgroundTreatment::HasValidSource(CWindowBackgroundTreatment *this)
{
  __int64 v2; // rcx
  bool (__fastcall *v3)(__int64, unsigned __int64); // rax
  bool v4; // al

  v2 = *((_QWORD *)this + 9);
  v3 = *(bool (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v2 + 64LL);
  if ( v3 == CEffectBrush::IsOfType )
  {
    v4 = CEffectBrush::IsOfType(v2, 0x16uLL);
  }
  else if ( v3 == CColorBrush::IsOfType )
  {
    v4 = CColorBrush::IsOfType(v2, 0x16uLL);
  }
  else
  {
    v4 = v3(v2, 22uLL);
  }
  return v4 || *((_QWORD *)this + 10) != 0LL;
}
