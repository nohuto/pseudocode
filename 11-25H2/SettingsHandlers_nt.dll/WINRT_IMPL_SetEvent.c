/*
 * XREFs of WINRT_IMPL_SetEvent
 * Callers:
 *     ?Invoke@?$delegate@U?$AsyncOperationCompletedHandler@UImageProperties@FileProperties@Storage@Windows@winrt@@@Foundation@Windows@winrt@@Ushared_type@?1???$wait_for_completed@U?$IAsyncOperation@UImageProperties@FileProperties@Storage@Windows@winrt@@@Foundation@Windows@winrt@@@impl@4@YA?A_PAEBU?$IAsyncOperation@UImageProperties@FileProperties@Storage@Windows@winrt@@@234@I@Z@@impl@winrt@@UEAAHPEAXH@Z
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall WINRT_IMPL_SetEvent(HANDLE hEvent)
{
  return SetEvent(hEvent);
}
