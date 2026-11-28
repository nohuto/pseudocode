/*
 * XREFs of WINRT_IMPL_CloseHandle @ 0x180112273
 * Callers:
 *     ??1?$implements_delegate@U?$AsyncOperationCompletedHandler@UIrisCreative@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@winrt@@Ushared_type@?1???$wait_for_completed@U?$IAsyncOperation@UIrisCreative@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@winrt@@@impl@4@YA?A_PAEBU?$IAsyncOperation@UIrisCreative@Iris@Services@WindowsUdk@winrt@@@234@I@Z@@impl@winrt@@QEAA@XZ @ 0x1802033A8 (--1-$implements_delegate@U-$AsyncOperationCompletedHandler@UIrisCreative@Iris@Services@WindowsUd.c)
 *     ??1shared_type@?1???$wait_for_completed@UIAsyncAction@Foundation@Windows@winrt@@@impl@winrt@@YA?A_PAEBUIAsyncAction@Foundation@Windows@2@I@Z@QEAA@XZ @ 0x180203654 (--1shared_type@-1---$wait_for_completed@UIAsyncAction@Foundation@Windows@winrt@@@impl@winrt@@YA-.c)
 *     IsDirectXAppRunningFullScreen @ 0x180373DF8 (IsDirectXAppRunningFullScreen.c)
 *     ??1CRegistryChangeListener@@AEAA@XZ @ 0x1803749D8 (--1CRegistryChangeListener@@AEAA@XZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall WINRT_IMPL_CloseHandle(HANDLE hObject)
{
  return CloseHandle(hObject);
}
