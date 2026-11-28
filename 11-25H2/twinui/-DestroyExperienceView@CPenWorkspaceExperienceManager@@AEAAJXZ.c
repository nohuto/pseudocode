/*
 * XREFs of ?DestroyExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1801ED6A0
 * Callers:
 *     ?Hide@CPenWorkspaceExperienceManager@@AEAAJ_N@Z @ 0x180068388 (-Hide@CPenWorkspaceExperienceManager@@AEAAJ_N@Z.c)
 *     wil::details::ScopeExitFn__lambda_fe51cadfefe2bf5be4749c6a5aa15078___::_ScopeExitFn__lambda_fe51cadfefe2bf5be4749c6a5aa15078___ @ 0x1801EB514 (wil--details--ScopeExitFn__lambda_fe51cadfefe2bf5be4749c6a5aa15078___--_ScopeExitFn__lambda_fe51.c)
 *     ?OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x1801EFA70 (-OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING_.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023658 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DestroyView@CSingleViewShellExperience@@QEAAJXZ @ 0x1800CECE0 (-DestroyView@CSingleViewShellExperience@@QEAAJXZ.c)
 *     ?IsLockScreenActive@CPenWorkspaceExperienceManager@@CA_NXZ @ 0x1801EEC0C (-IsLockScreenActive@CPenWorkspaceExperienceManager@@CA_NXZ.c)
 *     ?ReportPenWorkspaceAboveLock@CPenWorkspaceExperienceManager@@AEAAJH@Z @ 0x1801F1650 (-ReportPenWorkspaceAboveLock@CPenWorkspaceExperienceManager@@AEAAJH@Z.c)
 *     ?ReturnFocus@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1801F18BC (-ReturnFocus@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?UnhookMouseAndKeyboard@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1801F3338 (-UnhookMouseAndKeyboard@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_51575997@@@details@wil@@QEAA_NXZ @ 0x1801F5A1C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_51575997@@@details@wil@@QEAA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPenWorkspaceExperienceManager::DestroyExperienceView(CPenWorkspaceExperienceManager *this)
{
  CPenWorkspaceExperienceManager *v2; // rcx
  CPenWorkspaceExperienceManager *v3; // rcx
  int v4; // eax
  __int64 v5; // rcx
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_51575997>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_51575997>::GetImpl'::`2'::impl) )
    CPenWorkspaceExperienceManager::UnhookMouseAndKeyboard(v2);
  if ( CPenWorkspaceExperienceManager::IsLockScreenActive() )
  {
    v4 = CPenWorkspaceExperienceManager::ReportPenWorkspaceAboveLock(v3, 0);
    if ( v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x3A8,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)v4);
  }
  v5 = *((_QWORD *)this + 84);
  *((_DWORD *)this + 151) = 3;
  if ( v5 )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 24LL))(v5, 0LL);
  CPenWorkspaceExperienceManager::ReturnFocus(this);
  CSingleViewShellExperience::DestroyView((CPenWorkspaceExperienceManager *)((char *)this + 144), v6);
  return 0LL;
}
