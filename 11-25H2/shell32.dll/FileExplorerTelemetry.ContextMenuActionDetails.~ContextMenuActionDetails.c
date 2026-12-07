/*
 * XREFs of ??1ContextMenuActionDetails@FileExplorerTelemetry@@QEAA@XZ
 * Callers:
 *     _CDefView::FireContextMenuTelemetryEvent_::_1_::dtor$0
 *     _CFSDropTarget::_DragDropMenu_::_1_::dtor$0
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall FileExplorerTelemetry::ContextMenuActionDetails::~ContextMenuActionDetails(
        FileExplorerTelemetry::ContextMenuActionDetails *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 26);
}
