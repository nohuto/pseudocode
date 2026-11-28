/*
 * XREFs of WINRT_IMPL_SetEvent @ 0x180112E48
 * Callers:
 *     ?Invoke@?$delegate@UAsyncActionCompletedHandler@Foundation@Windows@winrt@@Ushared_type@?1???$wait_for_completed@UIAsyncAction@Foundation@Windows@winrt@@@impl@4@YA?A_PAEBUIAsyncAction@234@I@Z@@impl@winrt@@UEAAHPEAXH@Z @ 0x180205DD0 (-Invoke@-$delegate@UAsyncActionCompletedHandler@Foundation@Windows@winrt@@Ushared_type@-1---$wai.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall WINRT_IMPL_SetEvent(HANDLE hEvent)
{
  return SetEvent(hEvent);
}
