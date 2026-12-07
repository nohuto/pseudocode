/*
 * XREFs of ?OnGlobalTimeUpdated@CTouchVisual@@MEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?PropagateDirtyChildren@CVisual@@QEAAXXZ
 *     ?SetDirtyFlags@CVisual@@UEAAXK@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CTouchVisual::OnGlobalTimeUpdated(CTouchVisual *this)
{
  void (__fastcall *v1)(CVisual *, int); // rax

  v1 = *(void (__fastcall **)(CVisual *, int))(*(_QWORD *)this + 24LL);
  if ( v1 == CVisual::SetDirtyFlags )
  {
    CVisual::SetDirtyFlags(this, 0x4000);
  }
  else if ( (char *)v1 == (char *)CVisual::PropagateDirtyChildren )
  {
    CVisual::PropagateDirtyChildren(this);
  }
  else
  {
    v1(this, 0x4000);
  }
  return 0LL;
}
