/*
 * XREFs of ?Reset@AtlasedRects@@QEAAXXZ
 * Callers:
 *     ?Validate@CAtlasedImage@@QEAAJXZ
 * Callees:
 *     ?ShrinkToSize@?$DynArrayImpl@$0A@@@IEAAXI@Z
 */

void __fastcall AtlasedRects::Reset(AtlasedRects *this)
{
  *((_DWORD *)this + 6) = 0;
  DynArrayImpl<0>::ShrinkToSize((__int64)this, 0x10u);
  *((_DWORD *)this + 14) = 0;
  DynArrayImpl<0>::ShrinkToSize((__int64)this + 32, 0x10u);
}
