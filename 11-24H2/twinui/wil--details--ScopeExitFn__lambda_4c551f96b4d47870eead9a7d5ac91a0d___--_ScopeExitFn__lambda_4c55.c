/*
 * XREFs of wil::details::ScopeExitFn__lambda_4c551f96b4d47870eead9a7d5ac91a0d___::_ScopeExitFn__lambda_4c551f96b4d47870eead9a7d5ac91a0d___ @ 0x18010ECE8
 * Callers:
 *     _CSingleViewShellExperience::OnViewDestroyedBase_::_1_::dtor$1 @ 0x1803B7994 (_CSingleViewShellExperience--OnViewDestroyedBase_--_1_--dtor$1.c)
 * Callees:
 *     ?ResetViews@CSingleViewShellExperience@@AEAAXXZ @ 0x180069474 (-ResetViews@CSingleViewShellExperience@@AEAAXXZ.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_4c551f96b4d47870eead9a7d5ac91a0d___::_ScopeExitFn__lambda_4c551f96b4d47870eead9a7d5ac91a0d___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    CSingleViewShellExperience::ResetViews(*(CSingleViewShellExperience **)a1);
  }
}
