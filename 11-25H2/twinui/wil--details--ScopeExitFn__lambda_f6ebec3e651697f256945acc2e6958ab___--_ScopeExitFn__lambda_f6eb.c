/*
 * XREFs of wil::details::ScopeExitFn__lambda_f6ebec3e651697f256945acc2e6958ab___::_ScopeExitFn__lambda_f6ebec3e651697f256945acc2e6958ab___ @ 0x18032CED8
 * Callers:
 *     _Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::PresentCreative_::_1_::dtor$0 @ 0x1803C225F (_Windows--Internal--UI--WindowsTip--CWindowsTipPresenter--PresentCreative_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_f6ebec3e651697f256945acc2e6958ab_::operator() @ 0x18032D590 (_lambda_f6ebec3e651697f256945acc2e6958ab_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_f6ebec3e651697f256945acc2e6958ab___::_ScopeExitFn__lambda_f6ebec3e651697f256945acc2e6958ab___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_f6ebec3e651697f256945acc2e6958ab_::operator()();
  }
  return result;
}
