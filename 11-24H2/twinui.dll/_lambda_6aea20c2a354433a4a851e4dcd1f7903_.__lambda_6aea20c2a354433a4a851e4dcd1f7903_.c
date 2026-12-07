/*
 * XREFs of _lambda_6aea20c2a354433a4a851e4dcd1f7903_::__lambda_6aea20c2a354433a4a851e4dcd1f7903_
 * Callers:
 *     ?Activate@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6aea20c2a354433a4a851e4dcd1f7903___::_CTaskWrapper__lambda_6aea20c2a354433a4a851e4dcd1f7903___
 * Callees:
 *     ??1ActivatePresenter@SoftLandingTelemetry@@QEAA@XZ
 *     ?InternalRelease@?$ComPtr@VCAppCrusherCloseRequestedEventArgs@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall lambda_6aea20c2a354433a4a851e4dcd1f7903_::__lambda_6aea20c2a354433a4a851e4dcd1f7903_(
        volatile int **a1)
{
  SoftLandingTelemetry::ActivatePresenter::~ActivatePresenter(a1 + 1);
  return Microsoft::WRL::ComPtr<CAppCrusherCloseRequestedEventArgs>::InternalRelease(a1);
}
