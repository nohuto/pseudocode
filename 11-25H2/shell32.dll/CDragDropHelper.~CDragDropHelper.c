/*
 * XREFs of ??1CDragDropHelper@@QEAA@XZ
 * Callers:
 *     ?_ProcessDetach@@YAXH@Z
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_DragThumbnailPreviewTest@DragPreviewTip@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?_FreeDragData@CDragDropHelper@@AEAAXXZ
 */

void __fastcall CDragDropHelper::~CDragDropHelper(CDragDropHelper *this)
{
  *(_QWORD *)this = &CDragDropHelper::`vftable'{for `IDragSourceHelper2'};
  *((_QWORD *)this + 1) = &CDragDropHelper::`vftable'{for `IDropTargetHelper2'};
  *((_QWORD *)this + 2) = &CDragDropHelper::`vftable'{for `IInitializeWithWindow'};
  CDragDropHelper::_FreeDragData(this);
  SafeRelease<IViewSettings>((IUnknown *)this + 4);
  wil::com_ptr_t<tip2::details::merged_data<DragPreviewTip::_tip_DragThumbnailPreviewTest,DragPreviewTip::_tip_DragThumbnailPreviewTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<DragPreviewTip::_tip_DragThumbnailPreviewTest,DragPreviewTip::_tip_DragThumbnailPreviewTest>,wil::err_returncode_policy>((volatile signed __int32 **)this + 159);
}
