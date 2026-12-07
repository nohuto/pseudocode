/*
 * XREFs of ??1?$CMemString@UCMemString_PolicyCoTaskMem@@@@QEAA@XZ
 * Callers:
 *     __CreateTypeAheadResultFromRowValues_::_1_::dtor$0
 *     _CConfirmationInterrupt::_FormatDescription_::_1_::dtor$0
 *     _CConfirmationInterrupt::_FormatDescription_::_1_::dtor$2
 *     _CControlPanelCategoryModuleInner::CControlPanelCategoryModuleInner_::_1_::dtor$1
 *     _CDrivesDefragmentCommand::InvokeAsync$_ResumeCoro$1_::_1_::dtor$5
 *     _CIncludeInLibraryCommand::GetIcon_::_1_::dtor$0
 *     _CIndividualConflictFastDataHelper::GetCompareSizeOrDefault_::_1_::dtor$1
 *     _CLocalCopyHelper::Initialize_::_1_::dtor$3
 *     _CLocalMetadataResultsTask::InternalResumeRT_::_1_::dtor$1
 *     _ConsolidateNewMenuExtensions_::_1_::dtor$4
 *     _COperationStatusService::UpdateProgress_::_1_::dtor$2
 *     _COperationStatusTile::COperationStatusTile_::_1_::dtor$3
 *     _CResultsTaskBase::_Initialize_::_1_::dtor$0
 *     _CRichTypeAheadResult::s_CreateInstance_::_1_::dtor$1
 *     _CTypeAheadFramework::s_CopyResultsWODuplicates_::_1_::dtor$0
 *     _IndividualConflictsDialogHWNDElement::_OnInitDialog_::_1_::dtor$0
 *     _IndividualConflictsDialogHWNDElement::_OnInitDialog_::_1_::dtor$1
 *     _IndividualConflictsDialogHWNDElement::_OnInitDialog_::_1_::dtor$2
 *     _IndividualConflictsDialogHWNDElement::IndividualConflictsDialogHWNDElement_::_1_::dtor$6
 *     _IndividualConflictsDialogHWNDElement::IndividualConflictsDialogHWNDElement_::_1_::dtor$7
 *     _IndividualConflictsDialogHWNDElement::IndividualConflictsDialogHWNDElement_::_1_::dtor$8
 *     _IndividualConflictTileElement::SetTileContent_::_1_::dtor$7
 *     _OperationTileHeader::_InitializeHeaderStructure_::_1_::dtor$0
 *     _RemapDestNamesW_::_1_::dtor$0
 *     _s_GetShellItemIcon_::_1_::dtor$1
 * Callees:
 *     <none>
 */

void __fastcall CMemString<CMemString_PolicyCoTaskMem>::~CMemString<CMemString_PolicyCoTaskMem>(LPVOID *a1)
{
  CoTaskMemFree(*a1);
}
