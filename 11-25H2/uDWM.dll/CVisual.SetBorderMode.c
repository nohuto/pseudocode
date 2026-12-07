/*
 * XREFs of ?SetBorderMode@CVisual@@QEAAXW4Enum@MilBitmapBorderMode@@@Z
 * Callers:
 *     ?EnsureVisualBrush@CThumbnailVisual@@QEAAJXZ
 *     ?InitializeVisualTreeClone@CVisual@@IEAAJPEAV1@W4CloneOptions@@@Z
 *     ?SetBorderModeForContentClip@CWindowBorder@@AEAAXXZ
 * Callees:
 *     ?PropagateDirtyChildren@CVisual@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CVisual::SetBorderMode(CVisual *a1, int a2)
{
  __int64 v2; // rax
  void (__fastcall *v3)(CVisual *); // rax

  if ( *((_DWORD *)a1 + 34) != a2 )
  {
    v2 = *(_QWORD *)a1;
    *((_DWORD *)a1 + 34) = a2;
    v3 = *(void (__fastcall **)(CVisual *))(v2 + 24);
    if ( v3 == CVisual::PropagateDirtyChildren )
    {
      CVisual::PropagateDirtyChildren(a1);
    }
    else
    {
      ((void (__fastcall *)(CVisual *, __int64))v3)(a1, 128LL);
    }
  }
}
