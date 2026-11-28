/*
 * XREFs of ?WillUserRunOobeEnduserSession@@YA_NPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140085D1C
 * Callers:
 *     ?WLGeneric_DelayedSwitchDesktop_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14004FB20 (-WLGeneric_DelayedSwitchDesktop_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?PerformPostOOBEWorkIfNecessary@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14005695C (-PerformPostOOBEWorkIfNecessary@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 * Callees:
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x140033E90 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     ?ImpersonateUser@CUser@@QEAAKH@Z @ 0x14003F27C (-ImpersonateUser@CUser@@QEAAKH@Z.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1400430F4 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ??$FailedToImpersonateUserForEnduserSessionCheck@AEAK@WinlogonProvider@@SAXAEAK@Z @ 0x14007BE00 (--$FailedToImpersonateUserForEnduserSessionCheck@AEAK@WinlogonProvider@@SAXAEAK@Z.c)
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
      WinlogonProvider::FailedToImpersonateUserForEnduserSessionCheck<unsigned long &>(&v6);
    v6 = 0;
    SHRegGetBOOLWithREGSAM(
      HKEY_CURRENT_USER,
      (const WCHAR *)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\CloudExperienceHost",
      (const WCHAR *)L"WillRunOobeEnduserSession",
      v3,
      &v6);
    v2 = v6 != 0;
    CUser::StopImpersonating(v4);
  }
  return v2;
}
