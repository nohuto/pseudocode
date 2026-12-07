/*
 * XREFs of ?DestroyView@CInputDialExperienceManager@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?DestroyView@CSingleViewShellExperience@@QEAAJXZ
 */

__int64 __fastcall CInputDialExperienceManager::DestroyView(
        CInputDialExperienceManager *this,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2)
{
  return CSingleViewShellExperience::DestroyView((CInputDialExperienceManager *)((char *)this + 16), a2);
}
