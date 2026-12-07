/*
 * XREFs of ?SetHeight@CVisual@@QEAAXH@Z
 * Callers:
 *     ?ResizeVisualToTitlebar@CTopLevelWindow@@AEAAJPEAVCVisual@@@Z
 *     ?UpdateNCAreaPositionsAndSizes@CTopLevelWindow@@AEAAJXZ
 * Callees:
 *     ?SetSize@CSpriteVisual@@UEAAXPEBUtagSIZE@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CVisual::SetHeight(CVisual *this, LONG a2)
{
  __int64 v2; // rax
  void (__fastcall *v3)(CVisualProxy **, const struct tagSIZE *); // rax
  struct tagSIZE v4; // [rsp+30h] [rbp+8h] BYREF

  v4.cx = *((_DWORD *)this + 18);
  v2 = *(_QWORD *)this;
  v4.cy = a2;
  v3 = *(void (__fastcall **)(CVisualProxy **, const struct tagSIZE *))(v2 + 80);
  if ( v3 == CSpriteVisual::SetSize )
  {
    CSpriteVisual::SetSize((CVisualProxy **)this, &v4);
  }
  else
  {
    v3((CVisualProxy **)this, &v4);
  }
}
