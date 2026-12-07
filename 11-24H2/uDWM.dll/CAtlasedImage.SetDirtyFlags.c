/*
 * XREFs of ?SetDirtyFlags@CAtlasedImage@@IEAAXKK@Z
 * Callers:
 *     ?InternalSetOpacity@CAtlasedImage@@IEAAXH@Z
 *     ?SetBitmapSource@CAtlasedImage@@QEAAXPEAVCBitmapSource@@@Z
 *     ?SetClip@CAtlasedImage@@QEAAXAEBUtagRECT@@@Z
 *     ?SetGlyphImage@CAtlasButton@@QEAAXPEAVCBitmapSource@@W4VerticalAlignment@1@H@Z
 *     ?SetHiddenMargins@CAtlasedImage@@QEAAXU?$TMILFlagsEnum@W4FlagsEnum@AtlasHiddenMargins@@@@@Z
 *     ?SetInsetFromParent@CAtlasedImage@@QEAAXAEBU_MARGINS@@@Z
 *     ?SetMarginClip@CAtlasedImage@@QEAAXPEAUtagRECT@@@Z
 *     ?SetOffset@CAtlasedImage@@QEAAXAEBUtagPOINT@@@Z
 *     ?SetSize@CAtlasedImage@@QEAAXAEBUtagSIZE@@@Z
 * Callees:
 *     ?SetDirtyFlags@CVisual@@UEAAXK@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CAtlasedImage::SetDirtyFlags(CAtlasedImage *this, int a2, unsigned int a3)
{
  CVisual *v3; // rcx
  void (__fastcall *v4)(CVisual *, int); // rax

  *((_DWORD *)this + 24) |= a2;
  v3 = (CVisual *)*((_QWORD *)this + 10);
  if ( v3 )
  {
    v4 = *(void (__fastcall **)(CVisual *, int))(*(_QWORD *)v3 + 24LL);
    if ( v4 == CVisual::SetDirtyFlags )
    {
      CVisual::SetDirtyFlags(v3, a3);
    }
    else
    {
      v4(v3, a3);
    }
  }
}
