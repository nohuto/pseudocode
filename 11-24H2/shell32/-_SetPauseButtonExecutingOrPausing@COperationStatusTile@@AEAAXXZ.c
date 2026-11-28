/*
 * XREFs of ?_SetPauseButtonExecutingOrPausing@COperationStatusTile@@AEAAXXZ @ 0x1803C03C8
 * Callers:
 *     ?OnCommandPausing@COperationStatusTile@@UEAAXXZ @ 0x1803B6990 (-OnCommandPausing@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnDiscovering@COperationStatusTile@@UEAAXXZ @ 0x1803B6CE0 (-OnDiscovering@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnExecuting@COperationStatusTile@@UEAAXXZ @ 0x1803B75F0 (-OnExecuting@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnIndeterminate@COperationStatusTile@@UEAAXXZ @ 0x1803B78A0 (-OnIndeterminate@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnPausing@COperationStatusTile@@UEAAXXZ @ 0x1803B8010 (-OnPausing@COperationStatusTile@@UEAAXXZ.c)
 * Callees:
 *     ??$element_cast@VPauseButton@@@@YAPEAVPauseButton@@PEAVElement@DirectUI@@@Z @ 0x1803B2A38 (--$element_cast@VPauseButton@@@@YAPEAVPauseButton@@PEAVElement@DirectUI@@@Z.c)
 */

void __fastcall COperationStatusTile::_SetPauseButtonExecutingOrPausing(COperationStatusTile *this)
{
  DirectUI::Element *v1; // rbx
  unsigned __int16 v2; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v4; // rax

  v1 = (DirectUI::Element *)*((_QWORD *)this + 19);
  v2 = StrToID(L"eltPauseButton");
  Descendent = DirectUI::Element::FindDescendent(v1, v2);
  v4 = element_cast<PauseButton>((__int64)Descendent);
  PauseButton::SetState(v4, 1LL);
}
