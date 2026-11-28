/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_21__@?0???0CourtesyEngine@Feedback@Internal@Windows@winrt@@QEAA@XZ@SA@AEBUIActivationFactory@Foundation@56@@Z @ 0x1802395A0
 * Callers:
 *     <none>
 * Callees:
 *     ??$ActivateInstance@UCourtesyEngine@Feedback@Internal@Windows@winrt@@@IActivationFactory@Foundation@Windows@winrt@@QEBA?AUCourtesyEngine@Feedback@Internal@23@XZ @ 0x180179CD8 (--$ActivateInstance@UCourtesyEngine@Feedback@Internal@Windows@winrt@@@IActivationFactory@Foundat.c)
 */

struct IUnknown *__fastcall `winrt::Windows::Internal::Feedback::CourtesyEngine::CourtesyEngine'::`1'::_lambda_21__::_lambda_invoker_cdecl_(
        struct IUnknown *a1,
        __int64 *a2)
{
  winrt::Windows::Foundation::IActivationFactory::ActivateInstance<winrt::Windows::Internal::Feedback::CourtesyEngine>(
    a2,
    a1);
  return a1;
}
