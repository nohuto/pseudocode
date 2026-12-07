/*
 * XREFs of ?SetPreferentialRMSettings@ShellExperienceView@Cortana@TwinUI@@UEAAJW4ImportanceVectorOptions@CSingleViewShellExperience@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SetPreferentialRMSettings@CSingleViewShellExperience@@QEAAJW4ImportanceVectorOptions@1@@Z
 */

__int64 __fastcall TwinUI::Cortana::ShellExperienceView::SetPreferentialRMSettings(__int64 a1, int a2)
{
  return CSingleViewShellExperience::SetPreferentialRMSettings(a1 + 32, a2);
}
