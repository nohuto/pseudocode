/*
 * XREFs of ?SetTileStyle@CAppListTileElement@@QEAAJW4TILE_STYLE@@@Z
 * Callers:
 *     ?_CreateElementForItem@CAppListTileFactory@@AEAAJPEAUIShellItem@@PEAUIPropertyStore@@W4TILE_STYLE@@PEAPEAVElement@DirectUI@@@Z
 *     ?CreateElement@CAppListTileFactory@@UEAAJPEBGPEAUHINSTANCE__@@PEAUHBITMAP__@@PEAKW4TILE_STYLE@@PEAPEAVElement@DirectUI@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppListTileElement::SetTileStyle(__int64 a1, unsigned int a2)
{
  __int64 Int; // rax
  __int64 v4; // rdi
  unsigned int v6; // ebx

  Int = DirectUI::Value::CreateInt(a2, 0LL);
  v4 = Int;
  if ( !Int )
  {
    return 2147942414LL;
  }
  v6 = DirectUI::Element::SetValue(a1, (__int64)CAppListTileElement::TileStyleProp, 1LL, Int);
  DirectUI::Value::Release(v4);
  return v6;
}
