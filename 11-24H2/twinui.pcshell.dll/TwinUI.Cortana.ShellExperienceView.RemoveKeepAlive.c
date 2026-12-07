/*
 * XREFs of ?RemoveKeepAlive@ShellExperienceView@Cortana@TwinUI@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?RemoveKeepAlive@CSingleViewShellExperience@@QEAAJXZ
 */

__int64 __fastcall TwinUI::Cortana::ShellExperienceView::RemoveKeepAlive(
        TwinUI::Cortana::ShellExperienceView *this,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2)
{
  return CSingleViewShellExperience::RemoveKeepAlive((TwinUI::Cortana::ShellExperienceView *)((char *)this + 32), a2);
}
