/*
 * XREFs of ?OnItemsAdded@CDefViewSink@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x1801BF4A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefViewSink::OnItemsAdded(WPARAM a1, unsigned int a2)
{
  if ( *(_QWORD *)(a1 + 32) )
    PostMessageW(*(HWND *)(a1 + 32), 0x4AEu, a1, a2);
  return 0LL;
}
