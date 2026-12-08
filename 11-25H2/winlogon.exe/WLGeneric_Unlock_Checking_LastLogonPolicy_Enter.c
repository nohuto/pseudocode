/*
 * XREFs of ?WLGeneric_Unlock_Checking_LastLogonPolicy_Enter@@YAXPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsCachedLogon@CUser@@QEAAHXZ
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z
 *     SignalManagerSetSignal
 *     WPP_SF_
 */

void __fastcall WLGeneric_Unlock_Checking_LastLogonPolicy_Enter(struct _StateMachineCallContext *a1)
{
  __int64 v2; // rax
  CUser *v3; // rdi
  _DWORD *v4; // rbx
  int v5; // eax
  __int64 v6; // r9

  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0x86u, (__int64)&WPP_8a5ca60ab72130586c1b0e6cd3081372_Traceguids);
  }
  v2 = *((_QWORD *)a1 + 1);
  v3 = *(CUser **)(v2 + 32);
  v4 = (_DWORD *)(*(_QWORD *)(v2 + 8) + 88LL);
  if ( *v4 == -1 )
  {
    CMachine::RegQueryDWORD(
      a1,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
      L"DisplayLastLogonInfo",
      0,
      (BYTE *)(*(_QWORD *)(v2 + 8) + 88LL));
  }
  if ( *v4 == 1 )
  {
    LOBYTE(v5) = CUser::IsCachedLogon(v3);
    if ( !v5 )
    {
      WlStateMachineSetSignal(0, 0LL);
      return;
    }
    if ( (WPP_TRACE_CONTROL_BLOCK **)v6 != &WPP_GLOBAL_Control
      && (*(_DWORD *)(v6 + 28) & 0x1000) != 0
      && *(_BYTE *)(v6 + 25) >= 4u )
    {
      WPP_SF_(*(_QWORD *)(v6 + 16), 0x60u, (__int64)&WPP_1eeea8a72783351e852fa684f290a9bd_Traceguids);
    }
  }
  if ( lpMem )
  {
    SignalManagerSetSignal(*(PRTL_CRITICAL_SECTION *)lpMem, 1u, *(_QWORD *)(*((_QWORD *)lpMem + 4) + 8LL), 0LL);
  }
}
