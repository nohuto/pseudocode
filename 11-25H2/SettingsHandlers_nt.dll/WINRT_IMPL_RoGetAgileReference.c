/*
 * XREFs of WINRT_IMPL_RoGetAgileReference
 * Callers:
 *     ??$make_agile_delegate@U?$AsyncOperationCompletedHandler@_N@Foundation@Windows@winrt@@@impl@winrt@@YA?AU?$AsyncOperationCompletedHandler@_N@Foundation@Windows@1@AEBU2341@@Z
 *     ??$make_agile_delegate@U?$AsyncOperationCompletedHandler@UPackageVolume@Deployment@Management@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@YA?AU?$AsyncOperationCompletedHandler@UPackageVolume@Deployment@Management@Windows@winrt@@@Foundation@Windows@1@AEBU2341@@Z
 *     ??$make_agile_delegate@UAsyncActionCompletedHandler@Foundation@Windows@winrt@@@impl@winrt@@YA?AUAsyncActionCompletedHandler@Foundation@Windows@1@AEBU2341@@Z
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT WINRT_IMPL_RoGetAgileReference(
        enum AgileReferenceOptions options,
        const IID *const riid,
        IUnknown *pUnk,
        IAgileReference **ppAgileReference)
{
  return RoGetAgileReference(options, riid, pUnk, ppAgileReference);
}
