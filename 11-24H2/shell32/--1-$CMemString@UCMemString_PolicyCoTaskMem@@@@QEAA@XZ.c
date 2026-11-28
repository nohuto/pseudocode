/*
 * XREFs of ??1?$CMemString@UCMemString_PolicyCoTaskMem@@@@QEAA@XZ @ 0x1801A1AF4
 * Callers:
 *     _CRichTypeAheadResult::s_CreateInstance_::_1_::dtor$1 @ 0x1805E7136 (_CRichTypeAheadResult--s_CreateInstance_--_1_--dtor$1.c)
 *     _OperationTileHeader::_InitializeHeaderStructure_::_1_::dtor$0 @ 0x1805E7148 (_OperationTileHeader--_InitializeHeaderStructure_--_1_--dtor$0.c)
 *     _s_GetShellItemIcon_::_1_::dtor$1 @ 0x1805E715A (_s_GetShellItemIcon_--_1_--dtor$1.c)
 *     _CTypeAheadFramework::s_CopyResultsWODuplicates_::_1_::dtor$0 @ 0x1805E716C (_CTypeAheadFramework--s_CopyResultsWODuplicates_--_1_--dtor$0.c)
 *     __CreateTypeAheadResultFromRowValues_::_1_::dtor$0 @ 0x1805E7697 (__CreateTypeAheadResultFromRowValues_--_1_--dtor$0.c)
 *     _CIndividualConflictFastDataHelper::GetCompareSizeOrDefault_::_1_::dtor$1 @ 0x1805E781A (_CIndividualConflictFastDataHelper--GetCompareSizeOrDefault_--_1_--dtor$1.c)
 *     _ConsolidateNewMenuExtensions_::_1_::dtor$4 @ 0x1805E9206 (_ConsolidateNewMenuExtensions_--_1_--dtor$4.c)
 *     _CResultsTaskBase::_Initialize_::_1_::dtor$0 @ 0x1805E93A7 (_CResultsTaskBase--_Initialize_--_1_--dtor$0.c)
 *     _COperationStatusService::UpdateProgress_::_1_::dtor$2 @ 0x1805E94C7 (_COperationStatusService--UpdateProgress_--_1_--dtor$2.c)
 *     _RemapDestNamesW_::_1_::dtor$0 @ 0x1805EA9B6 (_RemapDestNamesW_--_1_--dtor$0.c)
 *     _IndividualConflictsDialogHWNDElement::_OnInitDialog_::_1_::dtor$0 @ 0x1805EAD60 (_IndividualConflictsDialogHWNDElement--_OnInitDialog_--_1_--dtor$0.c)
 *     _COperationStatusTile::COperationStatusTile_::_1_::dtor$3 @ 0x1805EB5AB (_COperationStatusTile--COperationStatusTile_--_1_--dtor$3.c)
 *     _CIncludeInLibraryCommand::GetIcon_::_1_::dtor$0 @ 0x1805EE884 (_CIncludeInLibraryCommand--GetIcon_--_1_--dtor$0.c)
 *     _CDrivesDefragmentCommand::InvokeAsync$_ResumeCoro$1_::_1_::dtor$5 @ 0x1805EF75B (_CDrivesDefragmentCommand--InvokeAsync$_ResumeCoro$1_--_1_--dtor$5.c)
 *     _CConfirmationInterrupt::_FormatDescription_::_1_::dtor$0 @ 0x1805EFB07 (_CConfirmationInterrupt--_FormatDescription_--_1_--dtor$0.c)
 *     _CLocalCopyHelper::Initialize_::_1_::dtor$3 @ 0x1805EFB19 (_CLocalCopyHelper--Initialize_--_1_--dtor$3.c)
 *     _CConfirmationInterrupt::_FormatDescription_::_1_::dtor$2 @ 0x1805EFB2B (_CConfirmationInterrupt--_FormatDescription_--_1_--dtor$2.c)
 *     _IndividualConflictTileElement::SetTileContent_::_1_::dtor$7 @ 0x1805EFB3D (_IndividualConflictTileElement--SetTileContent_--_1_--dtor$7.c)
 *     _CControlPanelCategoryModuleInner::CControlPanelCategoryModuleInner_::_1_::dtor$1 @ 0x1805EFEA2 (_CControlPanelCategoryModuleInner--CControlPanelCategoryModuleInner_--_1_--dtor$1.c)
 *     _CLocalMetadataResultsTask::InternalResumeRT_::_1_::dtor$1 @ 0x1805F1369 (_CLocalMetadataResultsTask--InternalResumeRT_--_1_--dtor$1.c)
 *     _IndividualConflictsDialogHWNDElement::_OnInitDialog_::_1_::dtor$1 @ 0x1805F137B (_IndividualConflictsDialogHWNDElement--_OnInitDialog_--_1_--dtor$1.c)
 *     _IndividualConflictsDialogHWNDElement::IndividualConflictsDialogHWNDElement_::_1_::dtor$6 @ 0x1805F2D55 (_IndividualConflictsDialogHWNDElement--IndividualConflictsDialogHWNDElement_--_1_--dtor$6.c)
 *     _IndividualConflictsDialogHWNDElement::IndividualConflictsDialogHWNDElement_::_1_::dtor$7 @ 0x1805F2D6E (_IndividualConflictsDialogHWNDElement--IndividualConflictsDialogHWNDElement_--_1_--dtor$7.c)
 *     _IndividualConflictsDialogHWNDElement::IndividualConflictsDialogHWNDElement_::_1_::dtor$8 @ 0x1805F2D87 (_IndividualConflictsDialogHWNDElement--IndividualConflictsDialogHWNDElement_--_1_--dtor$8.c)
 *     _IndividualConflictsDialogHWNDElement::_OnInitDialog_::_1_::dtor$2 @ 0x1805F2E81 (_IndividualConflictsDialogHWNDElement--_OnInitDialog_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void __fastcall CMemString<CMemString_PolicyCoTaskMem>::~CMemString<CMemString_PolicyCoTaskMem>(LPVOID *a1)
{
  CoTaskMemFree(*a1);
}
