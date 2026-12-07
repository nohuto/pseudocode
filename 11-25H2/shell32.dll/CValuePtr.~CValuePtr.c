/*
 * XREFs of ??1CValuePtr@@QEAA@XZ
 * Callers:
 *     ??0CAutoFont@@QEAA@PEAVElement@DirectUI@@PEAUHDC__@@@Z
 *     ?_FindDescendentElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z
 *     ?DUI_GetBorderThickness@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z
 *     ?DUI_GetContentRect@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z
 *     ?DUI_GetContentStringSize@@YA?AUtagSIZE@@PEAUHDC__@@PEAVElement@DirectUI@@@Z
 *     ?DUI_GetElementExtent@@YA?AUtagSIZE@@PEAVElement@DirectUI@@@Z
 *     ?DUI_GetExtentToContentMargins@@YAXPEAVElement@DirectUI@@PEAUtagRECT@@H@Z
 *     ?DUI_GetForegroundColor@@YAKPEAVElement@DirectUI@@@Z
 *     ?DUI_GetLocation@@YA?AUtagPOINT@@PEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@@Z
 *     ?DUI_GetPadding@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z
 *     ?DUI_ReduceElementBounds@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z
 *     ?DUI_SetAndScalePhysicalInt@@YAXPEAVElement@DirectUI@@PEBUPropertyInfo@2@H@Z
 *     ?DUI_WalkElements@@YAXPEAVElement@DirectUI@@P6AH0PEAX@Z1@Z
 *     __lambda_39dab218442facafdc832f69bfd8c780_::operator()_::_1_::dtor$0
 *     _CheckButton::_SelfLayoutUpdateDesiredSize_::_1_::dtor$1
 *     _CopyTileAnimationUtils::PaintElementTree_::_1_::dtor$2
 *     _CopyTileAnimationUtils::PaintElementTree_::_1_::dtor$3
 *     _CopyTileAnimationUtils::PaintHWNDHostElement_::_1_::dtor$0
 *     _CopyTileAnimationUtils::SetWidthChildElements_::_1_::dtor$0
 *     _IndividualConflictsDialogHWNDElement::_GetConflictTileElement_::_1_::dtor$0
 *     _IndividualConflictsDialogHWNDElement::_InitializeRealizedTiles_::_1_::dtor$0
 *     _IndividualConflictsDialogHWNDElement::_ResetAndRequestTileContentByTileRange_::_1_::dtor$1
 *     _IndividualConflictsDialogHWNDElement::IndividualConflictsDialogHWNDElement_::_1_::dtor$9
 *     _OperationTileArea::_OnPageUpDown_::_1_::dtor$0
 *     _OperationTileArea::_OnPageUpDown_::_1_::dtor$1
 *     _OperationTileArea::_OnPageUpDown_::_1_::dtor$13
 *     _OperationTileArea::_OnPageUpDown_::_1_::dtor$2
 *     _OperationTileHeader::_UpdateHeaderElementValues_::_1_::dtor$1
 *     _ShellItemLinkFitter::_SelfLayoutDoLayout_::_1_::dtor$0
 *     _ShellItemLinkFitter::_SelfLayoutUpdateDesiredSize_::_1_::dtor$0
 * Callees:
 *     <none>
 */

void __fastcall CValuePtr::~CValuePtr(CValuePtr *this)
{
  __int64 v1; // rax

  v1 = *(_QWORD *)this;
  if ( *(_QWORD *)this )
  {
    *(_QWORD *)this = 0LL;
    DirectUI::Value::Release(v1);
  }
}
