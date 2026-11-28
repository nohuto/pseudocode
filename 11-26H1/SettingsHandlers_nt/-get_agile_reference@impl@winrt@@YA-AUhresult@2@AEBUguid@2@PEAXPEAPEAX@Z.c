/*
 * XREFs of ?get_agile_reference@impl@winrt@@YA?AUhresult@2@AEBUguid@2@PEAXPEAPEAX@Z @ 0x1800E4440
 * Callers:
 *     ??$make_agile_delegate@UAsyncActionCompletedHandler@Foundation@Windows@winrt@@@impl@winrt@@YA?AUAsyncActionCompletedHandler@Foundation@Windows@1@AEBU2341@@Z @ 0x1800DAE38 (--$make_agile_delegate@UAsyncActionCompletedHandler@Foundation@Windows@winrt@@@impl@winrt@@YA-AU.c)
 * Callees:
 *     WINRT_IMPL_RoGetAgileReference @ 0x18000E351 (WINRT_IMPL_RoGetAgileReference.c)
 */

HRESULT *__fastcall winrt::impl::get_agile_reference(HRESULT *a1, const IID *a2, IUnknown *a3, IAgileReference **a4)
{
  *a1 = WINRT_IMPL_RoGetAgileReference(AGILEREFERENCE_DEFAULT, a2, a3, a4);
  return a1;
}
