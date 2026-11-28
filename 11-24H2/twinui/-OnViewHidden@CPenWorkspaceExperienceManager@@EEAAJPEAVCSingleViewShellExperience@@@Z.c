/*
 * XREFs of ?OnViewHidden@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1801F16F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023648 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Provider@SingleViewExperienceLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x180068060 (-Provider@SingleViewExperienceLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x18008DE44 (--$Write@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?ReactivateApp@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z @ 0x1801F1F90 (-ReactivateApp@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z.c)
 *     ?UnregisterForActiveZBandChanged@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1801F4250 (-UnregisterForActiveZBandChanged@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?ShowBorder@CSingleViewShellExperience@@QEAAJW4Border@1@W4ACCENT_STATE@@KPEBUtagRECT@@@Z @ 0x18021671C (-ShowBorder@CSingleViewShellExperience@@QEAAJW4Border@1@W4ACCENT_STATE@@KPEBUtagRECT@@@Z.c)
 *     ?UnregisterWithLightDismiss@SingleViewLightDismissHelper@@QEAAXXZ @ 0x1802196A4 (-UnregisterWithLightDismiss@SingleViewLightDismissHelper@@QEAAXXZ.c)
 *     ?End@CExperienceManagerAnimationHelper@@QEAAJXZ @ 0x1802199FC (-End@CExperienceManagerAnimationHelper@@QEAAJXZ.c)
 */

__int64 __fastcall CPenWorkspaceExperienceManager::OnViewHidden(
        CPenWorkspaceExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  const struct _tlgProvider_t *v3; // rax
  __int64 v4; // r9
  int v5; // eax
  int active; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  char *v9; // [rsp+40h] [rbp+8h] BYREF

  v3 = SingleViewExperienceLogging::Provider((__int64)this);
  if ( *(_DWORD *)v3 > 5u )
  {
    v9 = (char *)this - 104;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
      (__int64)v3,
      byte_180467803,
      0LL,
      v4,
      (__int64)&v9);
  }
  SingleViewLightDismissHelper::UnregisterWithLightDismiss((CPenWorkspaceExperienceManager *)((char *)this + 264));
  v5 = CExperienceManagerAnimationHelper::End((CPenWorkspaceExperienceManager *)((char *)this + 312));
  if ( v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x517,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      (const char *)(unsigned int)v5);
  CPenWorkspaceExperienceManager::ReactivateApp(
    (CPenWorkspaceExperienceManager *)((char *)this - 104),
    L"LaunchMode=CloseUICompleted");
  CSingleViewShellExperience::ShowBorder((char *)this + 40, 0LL, 0LL);
  active = CPenWorkspaceExperienceManager::UnregisterForActiveZBandChanged((CPenWorkspaceExperienceManager *)((char *)this - 104));
  if ( active < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x51D,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      (const char *)(unsigned int)active);
  return 0LL;
}
