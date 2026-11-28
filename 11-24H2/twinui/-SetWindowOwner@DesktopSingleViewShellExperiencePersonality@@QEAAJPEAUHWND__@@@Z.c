/*
 * XREFs of ?SetWindowOwner@DesktopSingleViewShellExperiencePersonality@@QEAAJPEAUHWND__@@@Z @ 0x1802192F8
 * Callers:
 *     ?EnsureBubbleAboveTarget@CSoftLandingExperienceManager@@AEAAJXZ @ 0x180205C54 (-EnsureBubbleAboveTarget@CSoftLandingExperienceManager@@AEAAJXZ.c)
 *     ?OnViewCloaking@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1802083B0 (-OnViewCloaking@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?OnViewUncloaked@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180208DD0 (-OnViewUncloaked@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall DesktopSingleViewShellExperiencePersonality::SetWindowOwner(
        DesktopSingleViewShellExperiencePersonality *this,
        HWND a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, HWND))(**((_QWORD **)this + 2) + 48LL))(*((_QWORD *)this + 2), a2);
}
