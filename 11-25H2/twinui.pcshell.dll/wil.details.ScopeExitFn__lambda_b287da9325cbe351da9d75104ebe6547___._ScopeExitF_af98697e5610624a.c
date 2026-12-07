/*
 * XREFs of wil::details::ScopeExitFn__lambda_b287da9325cbe351da9d75104ebe6547___::_ScopeExitFn__lambda_b287da9325cbe351da9d75104ebe6547___
 * Callers:
 *     _UndockedSearchAppExperienceManager::Hide_::_1_::dtor$4
 *     _UndockedSearchAppExperienceManager::HideWithArgs_::_1_::dtor$5
 * Callees:
 *     ?UnboostPriority@UndockedSearchAppExperienceManager@@AEAAXXZ
 */

void __fastcall wil::details::ScopeExitFn__lambda_b287da9325cbe351da9d75104ebe6547___::_ScopeExitFn__lambda_b287da9325cbe351da9d75104ebe6547___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    UndockedSearchAppExperienceManager::UnboostPriority(*(UndockedSearchAppExperienceManager **)a1);
  }
}
