/*
 * XREFs of ??1?$CMemString@UCMemString_PolicyLocalMem@@@@QEAA@XZ @ 0x180166A5C
 * Callers:
 *     _ShellItemLink::SetTarget_::_1_::dtor$7 @ 0x1805FEB64 (_ShellItemLink--SetTarget_--_1_--dtor$7.c)
 *     _COperationStatusTile::_UpdateSummaryFromValues_::_1_::dtor$2 @ 0x1805FEB76 (_COperationStatusTile--_UpdateSummaryFromValues_--_1_--dtor$2.c)
 *     _ConflictItemElement::SetConflictItem_::_1_::dtor$0 @ 0x1805FFD5A (_ConflictItemElement--SetConflictItem_--_1_--dtor$0.c)
 *     _OperationTileHeader::_UpdateHeaderElementValues_::_1_::dtor$0 @ 0x1805FFDA2 (_OperationTileHeader--_UpdateHeaderElementValues_--_1_--dtor$0.c)
 *     _CStatusBarModuleInner::_SetPropertyLabel_::_1_::dtor$1 @ 0x180600A3B (_CStatusBarModuleInner--_SetPropertyLabel_--_1_--dtor$1.c)
 *     _CTransferConfirmation::CTransferConfirmation_::_1_::dtor$3 @ 0x180606933 (_CTransferConfirmation--CTransferConfirmation_--_1_--dtor$3.c)
 *     _CConfirmationInterrupt::_GetErrorInformation_::_1_::dtor$0 @ 0x1806069C6 (_CConfirmationInterrupt--_GetErrorInformation_--_1_--dtor$0.c)
 *     _AppendTextToPropertyVariantLocalized_::_1_::dtor$0 @ 0x180606CBF (_AppendTextToPropertyVariantLocalized_--_1_--dtor$0.c)
 *     _ConflictInterruptElement::_SetDescription_::_1_::dtor$1 @ 0x180607910 (_ConflictInterruptElement--_SetDescription_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

HLOCAL __fastcall CMemString<CMemString_PolicyLocalMem>::~CMemString<CMemString_PolicyLocalMem>(HLOCAL *a1)
{
  return LocalFree(*a1);
}
