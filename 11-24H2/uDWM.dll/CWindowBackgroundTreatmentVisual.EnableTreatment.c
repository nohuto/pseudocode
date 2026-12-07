/*
 * XREFs of ?EnableTreatment@CWindowBackgroundTreatmentVisual@@QEAAXXZ
 * Callers:
 *     ?InitializeVisualTreeClone@CWindowBackgroundTreatmentVisual@@QEAAJPEAV1@W4CloneOptions@@@Z
 *     ?UpdateAccent@CTopLevelWindow@@QEAAJ_N@Z
 *     ?UpdateSystemBackdropVisual@CTopLevelWindow@@AEAAJXZ
 * Callees:
 *     ?PropagateDirtyChildren@CVisual@@QEAAXXZ
 *     ?SetDirtyFlags@CVisual@@UEAAXK@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CWindowBackgroundTreatmentVisual::EnableTreatment(CWindowBackgroundTreatmentVisual *this)
{
  __int64 v1; // rax
  void (__fastcall *v2)(CVisual *, int); // rax

  if ( !*((_BYTE *)this + 200) )
  {
    v1 = *(_QWORD *)this;
    *((_BYTE *)this + 200) = 1;
    v2 = *(void (__fastcall **)(CVisual *, int))(v1 + 24);
    if ( v2 == CVisual::SetDirtyFlags )
    {
      CVisual::SetDirtyFlags(this, 4096);
    }
    else if ( (char *)v2 == (char *)CVisual::PropagateDirtyChildren )
    {
      CVisual::PropagateDirtyChildren(this);
    }
    else
    {
      v2(this, 4096);
    }
  }
}
