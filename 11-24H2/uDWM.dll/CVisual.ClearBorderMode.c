/*
 * XREFs of ?ClearBorderMode@CVisual@@QEAAXXZ
 * Callers:
 *     ?SetBorderModeForContentClip@CWindowBorder@@AEAAXXZ
 * Callees:
 *     ?PropagateDirtyChildren@CVisual@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CVisual::ClearBorderMode(CVisual *this)
{
  __int64 v1; // rax
  void (__fastcall *v2)(CVisual *); // rax

  if ( *((_DWORD *)this + 34) != -1 )
  {
    v1 = *(_QWORD *)this;
    *((_DWORD *)this + 34) = -1;
    v2 = *(void (__fastcall **)(CVisual *))(v1 + 24);
    if ( v2 == CVisual::PropagateDirtyChildren )
    {
      CVisual::PropagateDirtyChildren(this);
    }
    else
    {
      ((void (__fastcall *)(CVisual *, __int64))v2)(this, 128LL);
    }
  }
}
