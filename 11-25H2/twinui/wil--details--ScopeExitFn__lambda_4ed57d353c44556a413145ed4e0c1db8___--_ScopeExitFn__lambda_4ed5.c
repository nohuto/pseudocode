/*
 * XREFs of wil::details::ScopeExitFn__lambda_4ed57d353c44556a413145ed4e0c1db8___::_ScopeExitFn__lambda_4ed57d353c44556a413145ed4e0c1db8___ @ 0x18020E6C4
 * Callers:
 *     ?PositionFlyout@CharmsBarStyleFlyoutExperienceManager@@UEAAJAEBURect@Foundation@Windows@@AEBUSize@34@@Z @ 0x1802107E0 (-PositionFlyout@CharmsBarStyleFlyoutExperienceManager@@UEAAJAEBURect@Foundation@Windows@@AEBUSiz.c)
 *     _CharmsBarStyleFlyoutExperienceManager::PositionFlyout_::_1_::dtor$0 @ 0x1803BC602 (_CharmsBarStyleFlyoutExperienceManager--PositionFlyout_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_4ed57d353c44556a413145ed4e0c1db8_::operator() @ 0x18020E930 (_lambda_4ed57d353c44556a413145ed4e0c1db8_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_4ed57d353c44556a413145ed4e0c1db8___::_ScopeExitFn__lambda_4ed57d353c44556a413145ed4e0c1db8___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return lambda_4ed57d353c44556a413145ed4e0c1db8_::operator()();
  }
  return result;
}
