/*
 * XREFs of ?SetScalingFactor@CDWriteText@@UEAAXN@Z
 * Callers:
 *     ?UpdateText@CTopLevelWindow@@AEAAJPEAUWindowFrame@1@@Z
 * Callees:
 *     ?SetDirtyFlags@CVisual@@UEAAXK@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CDWriteText::SetScalingFactor(CDWriteText *this, double a2)
{
  CVisual *v2; // rcx
  void (__fastcall *v3)(CVisual *, int); // rax

  if ( *((double *)this + 31) != a2 )
  {
    *((double *)this + 31) = a2;
    v2 = (CDWriteText *)((char *)this - 168);
    v3 = *(void (__fastcall **)(CVisual *, int))(*(_QWORD *)v2 + 24LL);
    if ( v3 == CVisual::SetDirtyFlags )
    {
      CVisual::SetDirtyFlags(v2, 4096);
    }
    else
    {
      v3(v2, 4096);
    }
  }
}
