/*
 * XREFs of ?await_suspend@awaitable@?1??resume_background@winrt@@YA@XZ@QEBAXU?$coroutine_handle@X@experimental@std@@@Z @ 0x180217584
 * Callers:
 *     CDesktopBrowser::BroadcastSettingsChanged$_ResumeCoro$1 @ 0x1801EA490 (CDesktopBrowser--BroadcastSettingsChanged$_ResumeCoro$1.c)
 *     TryUpdateOpenWithLRU$_ResumeCoro$1 @ 0x1802A9390 (TryUpdateOpenWithLRU$_ResumeCoro$1.c)
 *     CDrivesDefragmentCommand::InvokeAsync$_ResumeCoro$1 @ 0x18030A550 (CDrivesDefragmentCommand--InvokeAsync$_ResumeCoro$1.c)
 *     LibraryQueryFolder::RunIndexerHealthTipTest$_ResumeCoro$1 @ 0x18045B720 (LibraryQueryFolder--RunIndexerHealthTipTest$_ResumeCoro$1.c)
 *     DragTrayShellHostHandler::CheckDataObjectAsync$_ResumeCoro$1 @ 0x180472E50 (DragTrayShellHostHandler--CheckDataObjectAsync$_ResumeCoro$1.c)
 *     winrt::impl::await_adapter_winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Foundation::Collections::IVectorView_winrt::Windows::Security::Credentials::WebAccount____1_::cancel_asynchronously$_ResumeCoro$1 @ 0x180477770 (winrt--impl--await_adapter_winrt--Windows--Foundation--IAsyncOperation_winrt--Windo_ea_180477770.c)
 *     ClearRecommendedBlockListAsync$_ResumeCoro$1 @ 0x1804C5770 (ClearRecommendedBlockListAsync$_ResumeCoro$1.c)
 *     _anonymous_namespace_::AccountStatusMonitor::UpdateAccountStatusAsync$_ResumeCoro$1 @ 0x1805C23C0 (_anonymous_namespace_--AccountStatusMonitor--UpdateAccountStatusAsync$_ResumeCoro$1.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall `winrt::resume_background'::`2'::awaitable::await_suspend(__int64 a1, void *a2)
{
  return winrt::impl::resume_background(a2);
}
