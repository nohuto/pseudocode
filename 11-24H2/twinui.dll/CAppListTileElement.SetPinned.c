/*
 * XREFs of ?SetPinned@CAppListTileElement@@QEAAJ_N@Z
 * Callers:
 *     ?_PopulateElementWithExtensionTiles@CAppListTileFactory@@AEAAJPEAUIObjectArray@@W4TILE_STYLE@@PEAVElement@DirectUI@@@Z
 *     ?OnEvent@CAppListTileElement@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppListTileElement::SetPinned(CAppListTileElement *this)
{
  CAppListTileElement *v1; // rbx
  __int64 Bool; // rax
  __int64 v3; // rdi
  unsigned int v5; // ebx

  v1 = this;
  LOBYTE(this) = 1;
  Bool = DirectUI::Value::CreateBool((__int64)this);
  v3 = Bool;
  if ( !Bool )
  {
    return 2147942414LL;
  }
  v5 = DirectUI::Element::SetValue((__int64)v1, (__int64)CAppListTileElement::PinnedProp, 1LL, Bool);
  DirectUI::Value::Release(v3);
  return v5;
}
