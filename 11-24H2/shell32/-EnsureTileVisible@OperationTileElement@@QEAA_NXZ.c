/*
 * XREFs of ?EnsureTileVisible@OperationTileElement@@QEAA_NXZ @ 0x1803B4E80
 * Callers:
 *     ?EnsureElementVisible@COperationStatusTile@@UEAAJXZ @ 0x1803B4E60 (-EnsureElementVisible@COperationStatusTile@@UEAAJXZ.c)
 *     ?OnEvent@OperationTileArea@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803B7250 (-OnEvent@OperationTileArea@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?SetTileDisplayMode@COperationStatusTile@@UEAAJ_N@Z @ 0x1803B9B30 (-SetTileDisplayMode@COperationStatusTile@@UEAAJ_N@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall OperationTileElement::EnsureTileVisible(OperationTileElement *this)
{
  *((_BYTE *)this + 232) = 1;
  return DirectUI::Element::EnsureVisible(this);
}
