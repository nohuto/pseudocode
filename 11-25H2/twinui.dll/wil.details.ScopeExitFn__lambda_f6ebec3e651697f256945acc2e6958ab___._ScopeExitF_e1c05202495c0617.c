/*
 * XREFs of wil::details::ScopeExitFn__lambda_f6ebec3e651697f256945acc2e6958ab___::_ScopeExitFn__lambda_f6ebec3e651697f256945acc2e6958ab___
 * Callers:
 *     _Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::PresentCreative_::_1_::dtor$0
 * Callees:
 *     _lambda_f6ebec3e651697f256945acc2e6958ab_::operator()
 */

void __fastcall wil::details::ScopeExitFn__lambda_f6ebec3e651697f256945acc2e6958ab___::_ScopeExitFn__lambda_f6ebec3e651697f256945acc2e6958ab___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    lambda_f6ebec3e651697f256945acc2e6958ab_::operator()(a1);
  }
}
