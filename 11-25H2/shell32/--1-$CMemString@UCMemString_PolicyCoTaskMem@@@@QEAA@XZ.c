/*
 * XREFs of ??1?$CMemString@UCMemString_PolicyCoTaskMem@@@@QEAA@XZ @ 0x18019B244
 * Callers:
 *     _COperationStatusService::UpdateProgress_::_1_::dtor$2 @ 0x1805FEB52 (_COperationStatusService--UpdateProgress_--_1_--dtor$2.c)
 *     _CIndividualConflictFastDataHelper::GetCompareSizeOrDefault_::_1_::dtor$1 @ 0x1805FEC52 (_CIndividualConflictFastDataHelper--GetCompareSizeOrDefault_--_1_--dtor$1.c)
 *     _s_GetShellItemIcon_::_1_::dtor$1 @ 0x1805FEFCB (_s_GetShellItemIcon_--_1_--dtor$1.c)
 *     _ConsolidateNewMenuExtensions_::_1_::dtor$4 @ 0x1805FFA53 (_ConsolidateNewMenuExtensions_--_1_--dtor$4.c)
 *     _CResultsTaskBase::_Initialize_::_1_::dtor$0 @ 0x1805FFB9A (_CResultsTaskBase--_Initialize_--_1_--dtor$0.c)
 *     __CreateTypeAheadResultFromRowValues_::_1_::dtor$0 @ 0x1805FFD6C (__CreateTypeAheadResultFromRowValues_--_1_--dtor$0.c)
 *     _CRichTypeAheadResult::s_CreateInstance_::_1_::dtor$1 @ 0x180600A05 (_CRichTypeAheadResult--s_CreateInstance_--_1_--dtor$1.c)
 *     _OperationTileHeader::_InitializeHeaderStructure_::_1_::dtor$0 @ 0x180600A17 (_OperationTileHeader--_InitializeHeaderStructure_--_1_--dtor$0.c)
 *     _CTypeAheadFramework::s_CopyResultsWODuplicates_::_1_::dtor$0 @ 0x180600A29 (_CTypeAheadFramework--s_CopyResultsWODuplicates_--_1_--dtor$0.c)
 *     _RemapDestNamesW_::_1_::dtor$0 @ 0x1806011F0 (_RemapDestNamesW_--_1_--dtor$0.c)
 *     _IndividualConflictsDialogHWNDElement::_OnInitDialog_::_1_::dtor$0 @ 0x1806016D0 (_IndividualConflictsDialogHWNDElement--_OnInitDialog_--_1_--dtor$0.c)
 *     _COperationStatusTile::COperationStatusTile_::_1_::dtor$3 @ 0x180601EE5 (_COperationStatusTile--COperationStatusTile_--_1_--dtor$3.c)
 *     _CIncludeInLibraryCommand::GetIcon_::_1_::dtor$0 @ 0x180605269 (_CIncludeInLibraryCommand--GetIcon_--_1_--dtor$0.c)
 *     _CDrivesDefragmentCommand::InvokeAsync$_ResumeCoro$1_::_1_::dtor$5 @ 0x1806065D2 (_CDrivesDefragmentCommand--InvokeAsync$_ResumeCoro$1_--_1_--dtor$5.c)
 *     _CConfirmationInterrupt::_FormatDescription_::_1_::dtor$0 @ 0x18060697E (_CConfirmationInterrupt--_FormatDescription_--_1_--dtor$0.c)
 *     _CLocalCopyHelper::Initialize_::_1_::dtor$3 @ 0x180606990 (_CLocalCopyHelper--Initialize_--_1_--dtor$3.c)
 *     _CConfirmationInterrupt::_FormatDescription_::_1_::dtor$2 @ 0x1806069A2 (_CConfirmationInterrupt--_FormatDescription_--_1_--dtor$2.c)
 *     _CConfirmationInterrupt::_FormatDescription_::_1_::dtor$3 @ 0x1806069B4 (_CConfirmationInterrupt--_FormatDescription_--_1_--dtor$3.c)
 *     _CControlPanelCategoryModuleInner::CControlPanelCategoryModuleInner_::_1_::dtor$1 @ 0x180606D19 (_CControlPanelCategoryModuleInner--CControlPanelCategoryModuleInner_--_1_--dtor$1.c)
 *     _CLocalMetadataResultsTask::InternalResumeRT_::_1_::dtor$1 @ 0x1806081FF (_CLocalMetadataResultsTask--InternalResumeRT_--_1_--dtor$1.c)
 *     _IndividualConflictsDialogHWNDElement::_OnInitDialog_::_1_::dtor$1 @ 0x180608211 (_IndividualConflictsDialogHWNDElement--_OnInitDialog_--_1_--dtor$1.c)
 *     _IndividualConflictsDialogHWNDElement::IndividualConflictsDialogHWNDElement_::_1_::dtor$6 @ 0x180609BC7 (_IndividualConflictsDialogHWNDElement--IndividualConflictsDialogHWNDElement_--_1_--dtor$6.c)
 *     _IndividualConflictsDialogHWNDElement::IndividualConflictsDialogHWNDElement_::_1_::dtor$7 @ 0x180609BE0 (_IndividualConflictsDialogHWNDElement--IndividualConflictsDialogHWNDElement_--_1_--dtor$7.c)
 *     _IndividualConflictsDialogHWNDElement::IndividualConflictsDialogHWNDElement_::_1_::dtor$8 @ 0x180609BF9 (_IndividualConflictsDialogHWNDElement--IndividualConflictsDialogHWNDElement_--_1_--dtor$8.c)
 *     _IndividualConflictsDialogHWNDElement::_OnInitDialog_::_1_::dtor$2 @ 0x180609CF3 (_IndividualConflictsDialogHWNDElement--_OnInitDialog_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void __fastcall CMemString<CMemString_PolicyCoTaskMem>::~CMemString<CMemString_PolicyCoTaskMem>(LPVOID *a1)
{
  CoTaskMemFree(*a1);
}
