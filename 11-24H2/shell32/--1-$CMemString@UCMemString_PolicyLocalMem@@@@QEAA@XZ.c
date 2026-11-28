/*
 * XREFs of ??1?$CMemString@UCMemString_PolicyLocalMem@@@@QEAA@XZ @ 0x18016E998
 * Callers:
 *     _CStatusBarModuleInner::_SetPropertyLabel_::_1_::dtor$1 @ 0x1805E717E (_CStatusBarModuleInner--_SetPropertyLabel_--_1_--dtor$1.c)
 *     _COperationStatusTile::_UpdateSummaryFromValues_::_1_::dtor$2 @ 0x1805E7BB1 (_COperationStatusTile--_UpdateSummaryFromValues_--_1_--dtor$2.c)
 *     _ShellItemLink::SetTarget_::_1_::dtor$7 @ 0x1805E7BC3 (_ShellItemLink--SetTarget_--_1_--dtor$7.c)
 *     _ConflictItemElement::SetConflictItem_::_1_::dtor$0 @ 0x1805E9575 (_ConflictItemElement--SetConflictItem_--_1_--dtor$0.c)
 *     _OperationTileHeader::_UpdateHeaderElementValues_::_1_::dtor$0 @ 0x1805E95AB (_OperationTileHeader--_UpdateHeaderElementValues_--_1_--dtor$0.c)
 *     _CTransferConfirmation::CTransferConfirmation_::_1_::dtor$3 @ 0x1805EFABC (_CTransferConfirmation--CTransferConfirmation_--_1_--dtor$3.c)
 *     _CConfirmationInterrupt::_GetErrorInformation_::_1_::dtor$0 @ 0x1805EFB4F (_CConfirmationInterrupt--_GetErrorInformation_--_1_--dtor$0.c)
 *     _AppendTextToPropertyVariantLocalized_::_1_::dtor$0 @ 0x1805EFE48 (_AppendTextToPropertyVariantLocalized_--_1_--dtor$0.c)
 *     _ConflictInterruptElement::_SetDescription_::_1_::dtor$1 @ 0x1805F0AAB (_ConflictInterruptElement--_SetDescription_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

HLOCAL __fastcall CMemString<CMemString_PolicyLocalMem>::~CMemString<CMemString_PolicyLocalMem>(HLOCAL *a1)
{
  return LocalFree(*a1);
}
