/*
 * XREFs of ??1?$CMemString@UCMemString_PolicyLocalMem@@@@QEAA@XZ
 * Callers:
 *     _AppendTextToPropertyVariantLocalized_::_1_::dtor$0
 *     _CConfirmationInterrupt::_GetErrorInformation_::_1_::dtor$0
 *     _ConflictInterruptElement::_SetDescription_::_1_::dtor$1
 *     _ConflictItemElement::SetConflictItem_::_1_::dtor$0
 *     _COperationStatusTile::_UpdateSummaryFromValues_::_1_::dtor$2
 *     _CStatusBarModuleInner::_SetPropertyLabel_::_1_::dtor$1
 *     _CTransferConfirmation::CTransferConfirmation_::_1_::dtor$3
 *     _OperationTileHeader::_UpdateHeaderElementValues_::_1_::dtor$0
 *     _ShellItemLink::SetTarget_::_1_::dtor$7
 * Callees:
 *     <none>
 */

HLOCAL __fastcall CMemString<CMemString_PolicyLocalMem>::~CMemString<CMemString_PolicyLocalMem>(HLOCAL *a1)
{
  return LocalFree(*a1);
}
