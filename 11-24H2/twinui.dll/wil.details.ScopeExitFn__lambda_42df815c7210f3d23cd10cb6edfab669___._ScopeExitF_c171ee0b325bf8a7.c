/*
 * XREFs of wil::details::ScopeExitFn__lambda_42df815c7210f3d23cd10cb6edfab669___::_ScopeExitFn__lambda_42df815c7210f3d23cd10cb6edfab669___
 * Callers:
 *     __lambda_93dca31ea19bab29293211be26f69c10_::operator()_::_1_::dtor$0
 * Callees:
 *     ?DismissExperience@ModalExperienceDialog@@AEAAXXZ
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
