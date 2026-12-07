/*
 * XREFs of ?RemoveAndDeleteProp@CWindowProp@@QEAAXXZ
 * Callers:
 *     ?_AttachWindowCompositionTarget@@YAJPEAUtagWND@@KPEAUCompositionObject@@@Z
 *     ?_DetachWindowCompositionTarget@@YAHPEAUtagWND@@K@Z
 *     ?_GetWindowCompositionVisualBitmap@@YAJPEAUtagWND@@PEAPEAUCompositionObject@@@Z
 *     ?AttachInputQueueToWindow@@YAJPEAUtagWND@@PEAVIInputQueue@@@Z
 *     ?CheckForChanges@WindowMargins@@YAXPEAUtagWND@@W4ChangeReason@1@@Z
 *     ?DetachInputQueueFromWindow@@YAXPEAUtagWND@@PEAVIInputQueue@@@Z
 *     ?PopFrontSystemOperationData@@YA_NPEAUtagWND@@PEAUSystemOperationData@AdvancedWindowPos@@@Z
 *     ?RemoveLastSystemOperationData@WindowActions@@YAXPEAUtagWND@@@Z
 *     RemoveVisRgnTracker
 * Callees:
 *     ?Delete@CVisRgnTrackerProp@@UEAAXXZ
 *     _guard_dispatch_icall
 *     InternalRemoveProp
 */

void __fastcall CWindowProp::RemoveAndDeleteProp(CWindowProp *this)
{
  unsigned __int16 v2; // ax
  void (__fastcall **v3)(CVisRgnTrackerProp *); // rax
  void (__fastcall *v4)(CVisRgnTrackerProp *); // rax

  v2 = (*(__int64 (__fastcall **)(CWindowProp *))(*(_QWORD *)this + 8LL))(this);
  InternalRemoveProp(*((_QWORD *)this + 2), v2, 1u);
  v3 = *(void (__fastcall ***)(CVisRgnTrackerProp *))this;
  *((_QWORD *)this + 2) = 0LL;
  v4 = *v3;
  if ( v4 == CVisRgnTrackerProp::Delete )
  {
    CVisRgnTrackerProp::Delete(this);
  }
  else
  {
    v4(this);
  }
}
