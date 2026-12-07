/*
 * XREFs of ?ShowBorder@CSingleViewShellExperience@@QEAAJW4Border@1@W4ACCENT_STATE@@KPEBUtagRECT@@@Z
 * Callers:
 *     ?OnViewHidden@CBaseTrayFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z
 *     ?OnViewHidden@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z
 *     ?OnViewShown@CDevicesFlowExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z
 *     ?OnViewUncloaking@CInputDialExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z
 *     ?OnViewUncloaking@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 *     ?SetBorderAccent@CBaseTrayFlyoutExperienceManager@@IEAAJH@Z
 *     ?SetBorderAccent@CPenWorkspaceExperienceManager@@AEAAJH@Z
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSingleViewShellExperience::ShowBorder(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( !*(_QWORD *)(a1 + 24) )
  {
    return 0LL;
  }
  v4 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, _QWORD, _QWORD))(**(_QWORD **)(a1 + 80) + 88LL))(
         *(_QWORD *)(a1 + 80),
         a2,
         a3,
         0LL,
         0LL);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      515LL,
      (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      (const char *)(unsigned int)v4);
  }
  return v5;
}
