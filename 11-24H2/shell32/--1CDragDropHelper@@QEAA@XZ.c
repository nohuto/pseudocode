/*
 * XREFs of ??1CDragDropHelper@@QEAA@XZ @ 0x18028F4E8
 * Callers:
 *     ?_ProcessDetach@@YAXH@Z @ 0x18005DDA4 (-_ProcessDetach@@YAXH@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?_FreeDragData@CDragDropHelper@@AEAAXXZ @ 0x1801E86E4 (-_FreeDragData@CDragDropHelper@@AEAAXXZ.c)
 */

void __fastcall CDragDropHelper::~CDragDropHelper(CDragDropHelper *this)
{
  *(_QWORD *)this = &CDragDropHelper::`vftable'{for `IDragSourceHelper2'};
  *((_QWORD *)this + 1) = &CDragDropHelper::`vftable'{for `IDropTargetHelper2'};
  *((_QWORD *)this + 2) = &CDragDropHelper::`vftable'{for `IInitializeWithWindow'};
  CDragDropHelper::_FreeDragData(this);
  SafeRelease<IViewSettings>((__int64 *)this + 4);
  wil::com_ptr_t<tip2::details::merged_data<DragPreviewTip::_tip_DragThumbnailPreviewTest,DragPreviewTip::_tip_DragThumbnailPreviewTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<DragPreviewTip::_tip_DragThumbnailPreviewTest,DragPreviewTip::_tip_DragThumbnailPreviewTest>,wil::err_returncode_policy>((void **)this + 158);
}
