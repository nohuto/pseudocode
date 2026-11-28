/*
 * XREFs of ?WLGeneric_Unlock_Checking_LastLogonPolicy_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14003FB80
 * Callers:
 *     <none>
 * Callees:
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x140014160 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 *     SignalManagerSetSignal @ 0x140016B10 (SignalManagerSetSignal.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140032E10 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     WPP_SF_ @ 0x140042D64 (WPP_SF_.c)
 *     ?IsCachedLogon@CUser@@QEAAHXZ @ 0x140096440 (-IsCachedLogon@CUser@@QEAAHXZ.c)
 */

void __fastcall WLGeneric_Unlock_Checking_LastLogonPolicy_Enter(struct _StateMachineCallContext *a1)
{
  __int64 v2; // rax
  CUser *v3; // rdi
  _DWORD *v4; // rbx
  __int64 v5; // r9

  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 134LL, &WPP_09b6aa1ab9b83da2f2b4d4011707008f_Traceguids);
  }
  v2 = *((_QWORD *)a1 + 1);
  v3 = *(CUser **)(v2 + 32);
  v4 = (_DWORD *)(*(_QWORD *)(v2 + 8) + 88LL);
  if ( *v4 == -1 )
    CMachine::RegQueryDWORD(
      a1,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
      (const WCHAR *)L"DisplayLastLogonInfo",
      0,
      (BYTE *)(*(_QWORD *)(v2 + 8) + 88LL));
  if ( *v4 == 1 )
  {
    if ( !(unsigned int)CUser::IsCachedLogon(v3) )
    {
      WlStateMachineSetSignal(0, 0LL);
      return;
    }
    if ( (CUser **)v5 != &WPP_GLOBAL_Control && (*(_DWORD *)(v5 + 28) & 0x1000) != 0 && *(_BYTE *)(v5 + 25) >= 4u )
      WPP_SF_(*(_QWORD *)(v5 + 16), 96LL, &WPP_5e2405cc4c553c47bb07d0527bd630e8_Traceguids);
  }
  if ( lpMem )
    SignalManagerSetSignal(*(PRTL_CRITICAL_SECTION *)lpMem, 1u, *(_QWORD *)(*((_QWORD *)lpMem + 4) + 8LL), 0LL);
}
