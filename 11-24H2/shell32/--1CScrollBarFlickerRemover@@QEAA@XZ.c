/*
 * XREFs of ??1CScrollBarFlickerRemover@@QEAA@XZ @ 0x18022FC60
 * Callers:
 *     _COperationStatusService::_AnimateTiles_::_1_::dtor$0 @ 0x1805E9491 (_COperationStatusService--_AnimateTiles_--_1_--dtor$0.c)
 *     _COperationStatusTile::_StartAnimation_::_1_::dtor$0 @ 0x1805F0ABD (_COperationStatusTile--_StartAnimation_--_1_--dtor$0.c)
 * Callees:
 *     ?UpdateScrollBar@CScrollBarFlickerRemover@@QEAAXXZ @ 0x1801C2FCC (-UpdateScrollBar@CScrollBarFlickerRemover@@QEAAXXZ.c)
 */

void __fastcall CScrollBarFlickerRemover::~CScrollBarFlickerRemover(DirectUI::BaseScrollViewer **this)
{
  CScrollBarFlickerRemover::UpdateScrollBar(this);
}
