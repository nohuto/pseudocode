/*
 * XREFs of WINRT_IMPL_RoGetAgileReference @ 0x1801126D9
 * Callers:
 *     ??$make_agile_delegate@U?$AsyncOperationCompletedHandler@UIrisCreative@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@YA?AU?$AsyncOperationCompletedHandler@UIrisCreative@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@1@AEBU2341@@Z @ 0x18031FA3C (--$make_agile_delegate@U-$AsyncOperationCompletedHandler@UIrisCreative@Iris@Services@WindowsUdk@.c)
 *     ??$make_agile_delegate@UAsyncActionCompletedHandler@Foundation@Windows@winrt@@@impl@winrt@@YA?AUAsyncActionCompletedHandler@Foundation@Windows@1@AEBU2341@@Z @ 0x18031FB3C (--$make_agile_delegate@UAsyncActionCompletedHandler@Foundation@Windows@winrt@@@impl@winrt@@YA-AU.c)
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
