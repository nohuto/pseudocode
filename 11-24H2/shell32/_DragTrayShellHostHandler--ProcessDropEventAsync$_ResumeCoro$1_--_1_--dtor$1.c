/*
 * XREFs of _DragTrayShellHostHandler::ProcessDropEventAsync$_ResumeCoro$1_::_1_::dtor$1 @ 0x1805F2680
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$await_adapter@U?$IAsyncOperation@UStorageFile@Storage@Windows@winrt@@@Foundation@Windows@winrt@@$00@impl@winrt@@QEAA@XZ @ 0x180472514 (--1-$await_adapter@U-$IAsyncOperation@UStorageFile@Storage@Windows@winrt@@@Foundation@Windows@wi.c)
 */

void __fastcall DragTrayShellHostHandler::ProcessDropEventAsync__ResumeCoro_1_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a2 + 200) = *(_QWORD *)(a2 + 48) + 32LL;
  winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Storage::StorageFile>,1>::~await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Storage::StorageFile>,1>(*(winrt::cancellable_promise ***)(a2 + 200));
}
