/*
 * XREFs of wil::details::ScopeExitFn__lambda_53908e5c968a2c81e13f162f75a1ea49___::_ScopeExitFn__lambda_53908e5c968a2c81e13f162f75a1ea49___ @ 0x18010F124
 * Callers:
 *     _ModalWindowExperienceManager::_OnViewCreated_::_1_::dtor$3 @ 0x1803B68E1 (_ModalWindowExperienceManager--_OnViewCreated_--_1_--dtor$3.c)
 * Callees:
 *     _lambda_53908e5c968a2c81e13f162f75a1ea49_::operator() @ 0x180265A48 (_lambda_53908e5c968a2c81e13f162f75a1ea49_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_53908e5c968a2c81e13f162f75a1ea49___::_ScopeExitFn__lambda_53908e5c968a2c81e13f162f75a1ea49___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 32) )
  {
    *(_BYTE *)(a1 + 32) = 0;
    return lambda_53908e5c968a2c81e13f162f75a1ea49_::operator()(a1);
  }
  return result;
}
