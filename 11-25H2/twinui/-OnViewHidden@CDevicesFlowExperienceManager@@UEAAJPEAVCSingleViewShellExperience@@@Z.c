/*
 * XREFs of ?OnViewHidden@CDevicesFlowExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1801E62F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023658 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DestroyFlyout@CharmsBarStyleFlyoutExperienceManager@@QEAAJXZ @ 0x18020EEA0 (-DestroyFlyout@CharmsBarStyleFlyoutExperienceManager@@QEAAJXZ.c)
 *     ?ReturnFocusToExplorer@CharmsBarStyleFlyoutExperienceManager@@QEAAJXZ @ 0x180210CA0 (-ReturnFocusToExplorer@CharmsBarStyleFlyoutExperienceManager@@QEAAJXZ.c)
 */

__int64 __fastcall CDevicesFlowExperienceManager::OnViewHidden(
        CDevicesFlowExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  CharmsBarStyleFlyoutExperienceManager *v3; // rcx
  int v4; // eax
  _TP_TIMER *v5; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  _FILETIME pftDueTime; // [rsp+30h] [rbp+8h] BYREF

  v3 = (CharmsBarStyleFlyoutExperienceManager *)*((_QWORD *)this + 1);
  if ( *((_BYTE *)this + 56) )
  {
    CharmsBarStyleFlyoutExperienceManager::ReturnFocusToExplorer(v3);
    v5 = (_TP_TIMER *)*((_QWORD *)this + 6);
    if ( v5 )
    {
      pftDueTime.dwHighDateTime = -1;
      pftDueTime.dwLowDateTime = -600000000;
      SetThreadpoolTimer(v5, &pftDueTime, 0, 0x1388u);
    }
  }
  else
  {
    v4 = CharmsBarStyleFlyoutExperienceManager::DestroyFlyout(v3);
    if ( v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x109,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\devicediscoveryexperiencemanager.cpp",
        (const char *)(unsigned int)v4);
  }
  return 0LL;
}
