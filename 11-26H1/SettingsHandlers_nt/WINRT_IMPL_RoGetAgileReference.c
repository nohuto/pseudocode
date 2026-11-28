/*
 * XREFs of WINRT_IMPL_RoGetAgileReference @ 0x18000E351
 * Callers:
 *     ?get_agile_reference@impl@winrt@@YA?AUhresult@2@AEBUguid@2@PEAXPEAPEAX@Z @ 0x1800E4440 (-get_agile_reference@impl@winrt@@YA-AUhresult@2@AEBUguid@2@PEAXPEAPEAX@Z.c)
 *     ??$make_agile_delegate@U?$AsyncOperationCompletedHandler@UPackageVolume@Deployment@Management@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@YA?AU?$AsyncOperationCompletedHandler@UPackageVolume@Deployment@Management@Windows@winrt@@@Foundation@Windows@1@AEBU2341@@Z @ 0x18014F180 (--$make_agile_delegate@U-$AsyncOperationCompletedHandler@UPackageVolume@Deployment@Management@Wi.c)
 *     ??$make_agile_delegate@U?$AsyncOperationCompletedHandler@_N@Foundation@Windows@winrt@@@impl@winrt@@YA?AU?$AsyncOperationCompletedHandler@_N@Foundation@Windows@1@AEBU2341@@Z @ 0x18014F288 (--$make_agile_delegate@U-$AsyncOperationCompletedHandler@_N@Foundation@Windows@winrt@@@impl@winr.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __cdecl WINRT_IMPL_RoGetAgileReference(
        AgileReferenceOptions options,
        const IID *riid,
        IUnknown *pUnk,
        IAgileReference **ppAgileReference)
{
  return RoGetAgileReference(options, riid, pUnk, ppAgileReference);
}
