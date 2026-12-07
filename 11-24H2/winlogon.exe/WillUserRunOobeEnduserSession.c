/*
 * XREFs of ?WillUserRunOobeEnduserSession@@YA_NPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 * Callers:
 *     ?PerformPostOOBEWorkIfNecessary@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?WLGeneric_DelayedSwitchDesktop_Enter@@YAXPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ??$FailedToImpersonateUserForEnduserSessionCheck@AEAK@WinlogonProvider@@SAXAEAK@Z
 *     ?ImpersonateUser@CUser@@QEAAKH@Z
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z
 *     ?StopImpersonating@CUser@@QEAAKXZ
 */

bool __fastcall WillUserRunOobeEnduserSession(struct _WLSM_GLOBAL_CONTEXT *a1)
{
  CUser *v1; // rcx
  bool v2; // bl
  unsigned int v3; // r9d
  CUser *v4; // rcx
  int v6; // [rsp+40h] [rbp+8h] BYREF

  v1 = (CUser *)*((_QWORD *)a1 + 4);
  v2 = 0;
  if ( v1 )
  {
    v6 = CUser::ImpersonateUser(v1, 0);
    if ( v6 )
    {
      WinlogonProvider::FailedToImpersonateUserForEnduserSessionCheck<unsigned long &>(&v6);
    }
    v6 = 0;
    SHRegGetBOOLWithREGSAM(
      HKEY_CURRENT_USER,
      L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\CloudExperienceHost",
      L"WillRunOobeEnduserSession",
      v3,
      &v6);
    v2 = v6 != 0;
    CUser::StopImpersonating(v4);
  }
  return v2;
}
