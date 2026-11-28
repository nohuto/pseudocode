/*
 * XREFs of ?WLGeneric_ReconnectionUpdate_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400854A0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     ?ApplyLogonHoursRestrictions@CUser@@QEAAKXZ @ 0x14000C26C (-ApplyLogonHoursRestrictions@CUser@@QEAAKXZ.c)
 *     ?GetMachinePolicy@CMachine@@QEAAKPEBGK@Z @ 0x1400148E0 (-GetMachinePolicy@CMachine@@QEAAKPEBGK@Z.c)
 *     ?ShouldReportCachedLogon@CUser@@QEAAHK@Z @ 0x14002E514 (-ShouldReportCachedLogon@CUser@@QEAAHK@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140032E10 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?IsAuditingLogFull@CMachine@@QEAAHXZ @ 0x1400370D0 (-IsAuditingLogFull@CMachine@@QEAAHXZ.c)
 *     WPP_SF_ @ 0x140042AC4 (WPP_SF_.c)
 *     ?WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z @ 0x14008ACF0 (-WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z.c)
 *     ?UpdateLogonDataOnReconnect@CUser@@QEAAKXZ @ 0x140097AF8 (-UpdateLogonDataOnReconnect@CUser@@QEAAKXZ.c)
 */

__int64 __fastcall WLGeneric_ReconnectionUpdate_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v1; // r14
  int updated; // eax
  int v3; // eax
  CMachine *v4; // rcx
  int v5; // eax
  CUser *v6; // rbx
  unsigned int MachinePolicy; // eax
  int v8; // eax

  v1 = *((_QWORD *)a1 + 1);
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x106u, (__int64)&WPP_5e2405cc4c553c47bb07d0527bd630e8_Traceguids);
  }
  updated = CUser::UpdateLogonDataOnReconnect(*(CUser **)(v1 + 32));
  if ( updated
    && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x107u,
      (__int64)&WPP_5e2405cc4c553c47bb07d0527bd630e8_Traceguids,
      updated);
  }
  v3 = CUser::ApplyLogonHoursRestrictions(*(CUser **)(v1 + 32));
  if ( v3 )
  {
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x108u,
        (__int64)&WPP_5e2405cc4c553c47bb07d0527bd630e8_Traceguids,
        v3);
    }
  }
  if ( *(_DWORD *)(*(_QWORD *)(v1 + 32) + 152LL) )
  {
    if ( CMachine::IsAuditingLogFull(v4) )
    {
      v5 = WlRemindersDisplay(2LL, 0LL, 0LL, 0LL);
      if ( v5 )
      {
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x109u,
            (__int64)&WPP_5e2405cc4c553c47bb07d0527bd630e8_Traceguids,
            v5);
        }
      }
    }
  }
  v6 = *(CUser **)(v1 + 32);
  MachinePolicy = CMachine::GetMachinePolicy(*(CMachine **)(v1 + 8), L"ReportControllerMissing", 0xFFFFFFFF);
  if ( (unsigned int)CUser::ShouldReportCachedLogon(v6, MachinePolicy) )
  {
    v8 = WlRemindersDisplay(6LL, 0LL, 0LL, 0LL);
    if ( v8 )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x10Au,
          (__int64)&WPP_5e2405cc4c553c47bb07d0527bd630e8_Traceguids,
          v8);
      }
    }
  }
  return WlStateMachineSetSignal(0, 0LL);
}
