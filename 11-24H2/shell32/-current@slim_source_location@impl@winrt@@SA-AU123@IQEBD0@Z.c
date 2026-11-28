/*
 * XREFs of ?current@slim_source_location@impl@winrt@@SA?AU123@IQEBD0@Z @ 0x18020E9A4
 * Callers:
 *     LibraryQueryFolder::RunIndexerHealthTipTest$_ResumeCoro$1 @ 0x18045B720 (LibraryQueryFolder--RunIndexerHealthTipTest$_ResumeCoro$1.c)
 *     DragTrayShellHostHandler::CheckDataObjectAsync$_ResumeCoro$1 @ 0x180472E50 (DragTrayShellHostHandler--CheckDataObjectAsync$_ResumeCoro$1.c)
 *     DragTrayShellHostHandler::ProcessDragEventAsync$_ResumeCoro$1 @ 0x180476030 (DragTrayShellHostHandler--ProcessDragEventAsync$_ResumeCoro$1.c)
 *     DragTrayShellHostHandler::ProcessDropEventAsync$_ResumeCoro$1 @ 0x180476520 (DragTrayShellHostHandler--ProcessDropEventAsync$_ResumeCoro$1.c)
 *     _anonymous_namespace_::GetIsAadAccountAttachedFromTokenBrokerAsync$_ResumeCoro$1 @ 0x1805BFB10 (_anonymous_namespace_--GetIsAadAccountAttachedFromTokenBrokerAsync$_ResumeCoro$1.c)
 *     _anonymous_namespace_::AccountStatusMonitor::UpdateAccountStatusAsync$_ResumeCoro$1 @ 0x1805C23C0 (_anonymous_namespace_--AccountStatusMonitor--UpdateAccountStatusAsync$_ResumeCoro$1.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall winrt::impl::slim_source_location::current(__int64 a1)
{
  *(_DWORD *)a1 = 0;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  return a1;
}
