/*
 * XREFs of wil::details::ScopeExitFn__lambda_4ed57d353c44556a413145ed4e0c1db8___::_ScopeExitFn__lambda_4ed57d353c44556a413145ed4e0c1db8___
 * Callers:
 *     ?PositionFlyout@CharmsBarStyleFlyoutExperienceManager@@UEAAJAEBURect@Foundation@Windows@@AEBUSize@34@@Z
 *     _CharmsBarStyleFlyoutExperienceManager::PositionFlyout_::_1_::dtor$0
 * Callees:
 *     _lambda_4ed57d353c44556a413145ed4e0c1db8_::operator()
 */

void __fastcall wil::details::ScopeExitFn__lambda_4ed57d353c44556a413145ed4e0c1db8___::_ScopeExitFn__lambda_4ed57d353c44556a413145ed4e0c1db8___(
        _BYTE *a1)
{
  if ( a1[16] )
  {
    a1[16] = 0;
    lambda_4ed57d353c44556a413145ed4e0c1db8_::operator()(a1);
  }
}
