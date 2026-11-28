/*
 * XREFs of ??1ContextMenuActionDetails@FileExplorerTelemetry@@QEAA@XZ @ 0x180231E00
 * Callers:
 *     _CDefView::FireContextMenuTelemetryEvent_::_1_::dtor$0 @ 0x1806025B3 (_CDefView--FireContextMenuTelemetryEvent_--_1_--dtor$0.c)
 *     _CFSDropTarget::_DragDropMenu_::_1_::dtor$0 @ 0x1806084E1 (_CFSDropTarget--_DragDropMenu_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall FileExplorerTelemetry::ContextMenuActionDetails::~ContextMenuActionDetails(
        FileExplorerTelemetry::ContextMenuActionDetails *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 26);
}
