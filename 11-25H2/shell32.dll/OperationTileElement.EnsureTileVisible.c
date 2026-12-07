/*
 * XREFs of ?EnsureTileVisible@OperationTileElement@@QEAA_NXZ
 * Callers:
 *     ?EnsureElementVisible@COperationStatusTile@@UEAAJXZ
 *     ?OnEvent@OperationTileArea@@UEAAXPEAUEvent@DirectUI@@@Z
 *     ?SetTileDisplayMode@COperationStatusTile@@UEAAJ_N@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall OperationTileElement::EnsureTileVisible(OperationTileElement *this)
{
  *((_BYTE *)this + 232) = 1;
  return DirectUI::Element::EnsureVisible((__int64)this);
}
