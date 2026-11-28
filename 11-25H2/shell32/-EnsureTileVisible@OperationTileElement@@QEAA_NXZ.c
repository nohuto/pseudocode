/*
 * XREFs of ?EnsureTileVisible@OperationTileElement@@QEAA_NXZ @ 0x1803BCD20
 * Callers:
 *     ?EnsureElementVisible@COperationStatusTile@@UEAAJXZ @ 0x1803BCD00 (-EnsureElementVisible@COperationStatusTile@@UEAAJXZ.c)
 *     ?OnEvent@OperationTileArea@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803BF0F0 (-OnEvent@OperationTileArea@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?SetTileDisplayMode@COperationStatusTile@@UEAAJ_N@Z @ 0x1803C19D0 (-SetTileDisplayMode@COperationStatusTile@@UEAAJ_N@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall OperationTileElement::EnsureTileVisible(OperationTileElement *this)
{
  *((_BYTE *)this + 232) = 1;
  return DirectUI::Element::EnsureVisible(this);
}
