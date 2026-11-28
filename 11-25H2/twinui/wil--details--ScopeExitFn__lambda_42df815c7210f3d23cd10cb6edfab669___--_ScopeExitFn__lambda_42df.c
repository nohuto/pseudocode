/*
 * XREFs of wil::details::ScopeExitFn__lambda_42df815c7210f3d23cd10cb6edfab669___::_ScopeExitFn__lambda_42df815c7210f3d23cd10cb6edfab669___ @ 0x1802653BC
 * Callers:
 *     __lambda_93dca31ea19bab29293211be26f69c10_::operator()_::_1_::dtor$0 @ 0x1803BE4B0 (__lambda_93dca31ea19bab29293211be26f69c10_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     ?DismissExperience@ModalExperienceDialog@@AEAAXXZ @ 0x180267330 (-DismissExperience@ModalExperienceDialog@@AEAAXXZ.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_42df815c7210f3d23cd10cb6edfab669___::_ScopeExitFn__lambda_42df815c7210f3d23cd10cb6edfab669___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    ModalExperienceDialog::DismissExperience(*(ModalExperienceDialog **)a1);
  }
}
