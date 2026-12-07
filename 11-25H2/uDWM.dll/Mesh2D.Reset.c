/*
 * XREFs of ?Reset@Mesh2D@@QEAAXXZ
 * Callers:
 *     ??0Mesh2D@@QEAA@PEBUtagRECT@@@Z
 *     ?UpdateVisual@CTouchDragVisual@@AEAAJXZ
 * Callees:
 *     ?ShrinkToSize@?$DynArrayImpl@$0A@@@IEAAXI@Z
 */

void __fastcall Mesh2D::Reset(Mesh2D *this)
{
  *((_DWORD *)this + 6) = 0;
  DynArrayImpl<0>::ShrinkToSize((__int64)this, 0xCu);
  *((_DWORD *)this + 14) = 0;
  DynArrayImpl<0>::ShrinkToSize((__int64)this + 32, 8u);
  *((_DWORD *)this + 22) = 0;
  DynArrayImpl<0>::ShrinkToSize((__int64)this + 64, 4u);
  *((_DWORD *)this + 24) = 1056964608;
}
