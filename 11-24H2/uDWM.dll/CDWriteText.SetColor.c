/*
 * XREFs of ?SetColor@CDWriteText@@UEAAXK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?PropagateDirtyChildren@CVisual@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CDWriteText::SetColor(CDWriteText *this, int a2)
{
  CVisual *v2; // rcx
  void (__fastcall *v3)(CVisual *); // rax

  if ( a2 != *((_DWORD *)this + 60) )
  {
    *((_DWORD *)this + 60) = a2;
    v2 = (CDWriteText *)((char *)this - 168);
    v3 = *(void (__fastcall **)(CVisual *))(*(_QWORD *)v2 + 24LL);
    if ( v3 == CVisual::PropagateDirtyChildren )
    {
      CVisual::PropagateDirtyChildren(v2);
    }
    else
    {
      ((void (__fastcall *)(CVisual *, __int64))v3)(v2, 4096LL);
    }
  }
}
