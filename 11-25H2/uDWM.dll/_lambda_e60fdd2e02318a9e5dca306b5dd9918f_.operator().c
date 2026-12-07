/*
 * XREFs of _lambda_e60fdd2e02318a9e5dca306b5dd9918f_::operator()
 * Callers:
 *     wil::details::lambda_call__lambda_e60fdd2e02318a9e5dca306b5dd9918f___::_lambda_call__lambda_e60fdd2e02318a9e5dca306b5dd9918f___
 * Callees:
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ??4TopLevelWindow3DWrapper@Transitions@Udwm@winrt@@QEAAAEAU0123@$$QEAU0123@@Z
 */

void __fastcall lambda_e60fdd2e02318a9e5dca306b5dd9918f_::operator()(__int64 *a1)
{
  __int64 v2; // rcx
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0LL;
  winrt::Udwm::Transitions::TopLevelWindow3DWrapper::operator=(
    (winrt::Windows::Foundation::IUnknown *)(*a1 + 32),
    (winrt::Windows::Foundation::IUnknown *)&v3);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v3);
  v2 = *a1;
  v3 = 0LL;
  winrt::Udwm::Transitions::TopLevelWindow3DWrapper::operator=(
    (winrt::Windows::Foundation::IUnknown *)(v2 + 40),
    (winrt::Windows::Foundation::IUnknown *)&v3);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v3);
}
