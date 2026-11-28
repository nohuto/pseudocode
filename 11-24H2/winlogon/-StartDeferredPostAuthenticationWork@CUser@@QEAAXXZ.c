/*
 * XREFs of ?StartDeferredPostAuthenticationWork@CUser@@QEAAXXZ @ 0x14000CD00
 * Callers:
 *     ?UpdateLogonDataOnUnlock@CUser@@QEAAKPEAU_MSV1_0_INTERACTIVE_PROFILE@@AEBU_FILETIME@@PEAU_QUOTA_LIMITS@@@Z @ 0x14000CC18 (-UpdateLogonDataOnUnlock@CUser@@QEAAKPEAU_MSV1_0_INTERACTIVE_PROFILE@@AEBU_FILETIME@@PEAU_QUOTA_.c)
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140054040 (-WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?UpdateLogonDataOnReconnect@CUser@@QEAAKXZ @ 0x140097AF8 (-UpdateLogonDataOnReconnect@CUser@@QEAAKXZ.c)
 * Callees:
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     ?WlRemindersTerminate@@YAKW4WlReminderType@@@Z @ 0x14000CE34 (-WlRemindersTerminate@@YAKW4WlReminderType@@@Z.c)
 *     ?InitializeBalloonReminderEvents@CUser@@AEAAXXZ @ 0x14000CFF0 (-InitializeBalloonReminderEvents@CUser@@AEAAXXZ.c)
 *     WPP_SF_ @ 0x140042AC4 (WPP_SF_.c)
 */

void __fastcall CUser::StartDeferredPostAuthenticationWork(PTP_TIMER *this)
{
  NTSTATUS v2; // eax
  _TP_TIMER *v3; // rcx
  LARGE_INTEGER DueTime; // [rsp+30h] [rbp+8h] BYREF

  WlRemindersTerminate(5LL);
  WlRemindersTerminate(8LL);
  WlRemindersTerminate(9LL);
  CUser::InitializeBalloonReminderEvents((CUser *)this);
  if ( this[60] )
    goto LABEL_13;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 142LL, &WPP_b6df8d0552013343f960c47a91758575_Traceguids);
  }
  v2 = TpAllocTimer(this + 60, CUser::StartDeferredPostAuthenticationWorkTimerCallback, this, 0LL);
  if ( v2 >= 0 )
  {
LABEL_13:
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 144LL, &WPP_b6df8d0552013343f960c47a91758575_Traceguids);
    }
    v3 = this[60];
    DueTime.QuadPart = -300000000LL;
    TpSetTimer(v3, &DueTime, 0, 0);
  }
  else if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
         && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x8Fu, (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids, v2);
  }
}
