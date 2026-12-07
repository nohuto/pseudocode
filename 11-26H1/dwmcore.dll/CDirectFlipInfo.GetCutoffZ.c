/*
 * XREFs of ?GetCutoffZ@CDirectFlipInfo@@QEBAHPEBVCOcclusionContext@@@Z
 * Callers:
 *     ?RenderDirtyRegion@CDDisplayRenderTarget@@IEAAJPEAVCDrawingContext@@PEAVCComposeTop@@@Z
 *     ?RenderDirtyRegion@CLegacyRenderTarget@@MEAAJPEAVCDrawingContext@@PEAVCComposeTop@@@Z
 * Callees:
 *     ?GetZ@CVisual@@QEBAHPEBVCVisualTree@@I@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDirectFlipInfo::GetCutoffZ(CDirectFlipInfo *this, const struct COcclusionContext *a2)
{
  CVisual *v2; // rdi
  int v3; // ebx
  CVisual **v4; // rax

  if ( *((int *)this + 13) < 3 )
  {
    return 0x7FFFFFFFLL;
  }
  v2 = (CVisual *)*((_QWORD *)this + 1);
  v3 = *((_DWORD *)a2 + 270);
  v4 = (CVisual **)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)this + 56LL))(*(_QWORD *)this);
  return CVisual::GetZ(v2, v4, v3);
}
