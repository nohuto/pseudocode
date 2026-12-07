/*
 * XREFs of ?SetBorderAccent@CPenWorkspaceExperienceManager@@AEAAJH@Z
 * Callers:
 *     ?LaunchOrTogglePenWorkspaceInternal@CPenWorkspaceExperienceManager@@AEAAJW4PenWorkspaceVerb@Experience@Shell@Internal@Windows@@UPoint@Foundation@6@@Z
 *     ?OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 *     ?OnViewCloaking@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z
 *     ?OnViewUncloaking@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z
 * Callees:
 *     ?ShowBorder@CSingleViewShellExperience@@QEAAJW4Border@1@W4ACCENT_STATE@@KPEBUtagRECT@@@Z
 */

__int64 __fastcall CPenWorkspaceExperienceManager::SetBorderAccent(CPenWorkspaceExperienceManager *this)
{
  *((_DWORD *)this + 138) = 0;
  CSingleViewShellExperience::ShowBorder((__int64)this + 144, 0LL, 0LL);
  return 0LL;
}
