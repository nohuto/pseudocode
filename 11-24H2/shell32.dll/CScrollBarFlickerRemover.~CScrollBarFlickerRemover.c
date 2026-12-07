/*
 * XREFs of ??1CScrollBarFlickerRemover@@QEAA@XZ
 * Callers:
 *     _COperationStatusService::_AnimateTiles_::_1_::dtor$0
 *     _COperationStatusTile::_StartAnimation_::_1_::dtor$0
 * Callees:
 *     ?UpdateScrollBar@CScrollBarFlickerRemover@@QEAAXXZ
 */

void __fastcall CScrollBarFlickerRemover::~CScrollBarFlickerRemover(CScrollBarFlickerRemover *this)
{
  CScrollBarFlickerRemover::UpdateScrollBar(this);
}
