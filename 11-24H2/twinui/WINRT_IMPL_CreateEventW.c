/*
 * XREFs of WINRT_IMPL_CreateEventW @ 0x1801133A7
 * Callers:
 *     ?_Initialize@CRegistryChangeListener@@QEAAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z3@Z @ 0x18000CEB0 (-_Initialize@CRegistryChangeListener@@QEAAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z.c)
 *     ??$wait_for_completed@U?$IAsyncOperation@UIrisCreative@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@YA?A_PAEBU?$IAsyncOperation@UIrisCreative@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@1@I@Z @ 0x180203620 (--$wait_for_completed@U-$IAsyncOperation@UIrisCreative@Iris@Services@WindowsUdk@winrt@@@Foundati.c)
 *     ??$wait_for_completed@U?$IAsyncOperation@UIrisService@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@YA?A_PAEBU?$IAsyncOperation@UIrisService@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@1@I@Z @ 0x1802036E8 (--$wait_for_completed@U-$IAsyncOperation@UIrisService@Iris@Services@WindowsUdk@winrt@@@Foundatio.c)
 *     ??$wait_for_completed@UIAsyncAction@Foundation@Windows@winrt@@@impl@winrt@@YA?A_PAEBUIAsyncAction@Foundation@Windows@1@I@Z @ 0x1802037B0 (--$wait_for_completed@UIAsyncAction@Foundation@Windows@winrt@@@impl@winrt@@YA-A_PAEBUIAsyncActio.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HANDLE __stdcall WINRT_IMPL_CreateEventW(
        LPSECURITY_ATTRIBUTES lpEventAttributes,
        BOOL bManualReset,
        BOOL bInitialState,
        LPCWSTR lpName)
{
  return CreateEventW(lpEventAttributes, bManualReset, bInitialState, lpName);
}
