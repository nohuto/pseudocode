/*
 * XREFs of ?await_resume@?$await_adapter@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@$00@impl@winrt@@QEBA@XZ
 * Callers:
 *     _anonymous_namespace_::AccountStatusMonitor::UpdateAccountStatusAsync$_ResumeCoro$1
 *     DragTrayShellHostHandler::ProcessDragEventAsync$_ResumeCoro$1
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?check_status_canceled@impl@winrt@@YAXW4AsyncStatus@Foundation@Windows@2@@Z
 *     ?MoveNext@?$consume_Windows_Foundation_Collections_IIterator@U?$IIterator@UVisual@Composition@UI@Windows@winrt@@@Collections@Foundation@Windows@winrt@@UVisual@Composition@UI@45@@impl@winrt@@QEBA@XZ
 */

char __fastcall winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<bool>,1>::await_resume(
        __int64 a1)
{
  signed int v1; // edx
  enum AsyncStatus v3; // edx
  unsigned int v5; // [rsp+20h] [rbp-28h] BYREF
  __int128 v6; // [rsp+28h] [rbp-20h]
  signed int v7; // [rsp+50h] [rbp+8h] BYREF

  v1 = *(_DWORD *)(a1 + 20);
  v5 = 0;
  v6 = 0LL;
  winrt::check_hresult(&v7, v1, &v5);
  winrt::impl::check_status_canceled((winrt::impl *)*(unsigned int *)(a1 + 16), v3);
  return winrt::impl::consume_Windows_Foundation_Collections_IIterator<winrt::Windows::Foundation::Collections::IIterator<winrt::Windows::UI::Composition::Visual>,winrt::Windows::UI::Composition::Visual>::MoveNext(*(__int64 **)(a1 + 8));
}
