/*
 * XREFs of ?NotifyScreenSaverStarted@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140075D0C
 * Callers:
 *     ?WLGeneric_TimeoutHandler_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14002B5B0 (-WLGeneric_TimeoutHandler_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_TimeoutHandler_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140075E40 (-WLGeneric_TimeoutHandler_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_TimeoutHandler_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140076280 (-WLGeneric_TimeoutHandler_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x140033E90 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     ?ImpersonateUser@CUser@@QEAAKH@Z @ 0x14003F51C (-ImpersonateUser@CUser@@QEAAKH@Z.c)
 *     ?GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z @ 0x14004140C (-GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z.c)
 *     NotifyExecute @ 0x1400417E4 (NotifyExecute.c)
 *     WPP_SF_dd @ 0x140064B90 (WPP_SF_dd.c)
 */

void __fastcall NotifyScreenSaverStarted(CGlobalStore **a1, int a2)
{
  int v4; // eax
  void *NotifyConfig; // rax
  CUser *v6; // rcx

  if ( a2 && (v4 = CUser::ImpersonateUser(a1[4], 0)) != 0 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xCu, (__int64)&WPP_e31df871862d39b6632ebd99df26eb06_Traceguids, v4);
    }
  }
  else
  {
    NotifyConfig = CGlobalStore::GetNotifyConfig(*a1, 0, 0LL);
    if ( (unsigned int)NotifyExecute((__int64)NotifyConfig, a2 != 0 ? 6 : 10, 0LL) )
    {
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
      {
        WPP_SF_dd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xDu,
          (__int64)&WPP_e31df871862d39b6632ebd99df26eb06_Traceguids,
          a2);
      }
    }
    if ( a2 )
      CUser::StopImpersonating(v6);
  }
}
