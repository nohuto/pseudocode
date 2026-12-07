/*
 * XREFs of ?SetInsetFromParent@CVisual@@QEAAXAEBU_MARGINS@@@Z
 * Callers:
 *     ?_EnsureBorderShadowAtlas@CAccent@@IEAAJXZ
 *     ?EnsureClientAreaNode@CTopLevelWindow@@QEAAJXZ
 *     ?Initialize@CTopLevelWindow@@EEAAJXZ
 *     ?InitializeVisualTreeClone@CAccent@@IEAAJPEAV1@@Z
 *     ?UpdateAccentPolicy@CAccent@@QEAAJPEBUtagRECT@@PEBUACCENT_POLICY@@PEAVCBaseGeometryProxy@@@Z
 *     ?UpdateClientBlur@CTopLevelWindow@@AEAAJXZ
 *     ?UpdateNCAreaBackground@CTopLevelWindow@@AEAAJXZ
 *     ?UpdateNCAreaPositionsAndSizes@CTopLevelWindow@@AEAAJXZ
 *     ?UpdateSystemBackdropVisual@CTopLevelWindow@@AEAAJXZ
 * Callees:
 *     ?PropagateDirtyChildren@CVisual@@QEAAXXZ
 *     ?SetDirtyFlags@CVisual@@UEAAXK@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CVisual::SetInsetFromParent(struct _MARGINS *this, const struct _MARGINS *a2)
{
  __int64 v2; // rax
  void (__fastcall *v3)(CVisual *, int); // rax

  if ( this[5].cyTopHeight != a2->cyTopHeight
    || this[5].cxLeftWidth != a2->cxLeftWidth
    || this[5].cxRightWidth != a2->cxRightWidth
    || this[5].cyBottomHeight != a2->cyBottomHeight )
  {
    v2 = *(_QWORD *)&this->cxLeftWidth;
    this[5] = *a2;
    v3 = *(void (__fastcall **)(CVisual *, int))(v2 + 24);
    if ( v3 == CVisual::SetDirtyFlags )
    {
      CVisual::SetDirtyFlags((CVisual *)this, 2);
    }
    else if ( (char *)v3 == (char *)CVisual::PropagateDirtyChildren )
    {
      CVisual::PropagateDirtyChildren((CVisual *)this);
    }
    else
    {
      v3((CVisual *)this, 2);
    }
  }
}
