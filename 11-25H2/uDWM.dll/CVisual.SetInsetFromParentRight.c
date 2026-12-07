/*
 * XREFs of ?SetInsetFromParentRight@CVisual@@QEAAXH@Z
 * Callers:
 *     ?ResizeVisualToTitlebar@CTopLevelWindow@@AEAAJPEAVCVisual@@@Z
 *     ?UpdateNCAreaButton@CTopLevelWindow@@AEAAJW4ButtonType@1@HHPEAH@Z
 *     ?UpdateNCAreaPositionsAndSizes@CTopLevelWindow@@AEAAJXZ
 * Callees:
 *     ?PropagateDirtyChildren@CVisual@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CVisual::SetInsetFromParentRight(CVisual *this, int a2)
{
  __int64 v2; // rax
  void (__fastcall *v3)(CVisual *); // rax

  if ( *((_DWORD *)this + 21) != a2 )
  {
    v2 = *(_QWORD *)this;
    *((_DWORD *)this + 21) = a2;
    v3 = *(void (__fastcall **)(CVisual *))(v2 + 24);
    if ( v3 == CVisual::PropagateDirtyChildren )
    {
      CVisual::PropagateDirtyChildren(this);
    }
    else
    {
      ((void (__fastcall *)(CVisual *, __int64))v3)(this, 2LL);
    }
  }
}
