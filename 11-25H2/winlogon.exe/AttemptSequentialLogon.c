/*
 * XREFs of ?AttemptSequentialLogon@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAX@Z
 * Callers:
 *     ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?ForceLogoffOtherUsers@@YAXQEAXKW4CandidateUserPhase@@PEAH@Z
 *     ?IsBoundToConsole@CSession@@QEAAHXZ
 *     ?IsDifferentUserLoggedOn@@YA_NQEAXKW4CandidateUserPhase@@@Z
 *     ?IsSequentialLogonEnforced@CandidateAccountManagerPolicy@@SAHXZ
 *     ?ShouldLogoffOtherUsers@@YA_N_NPEAVCUser@@@Z
 *     WPP_SF_
 */

__int64 __fastcall AttemptSequentialLogon(struct _WLSM_GLOBAL_CONTEXT *a1, void *a2)
{
  __int64 v2; // rax
  int v5; // ebx
  struct CUser *v6; // rbx
  BOOL IsBoundToConsole; // eax
  __int64 v8; // r8
  __int64 v9; // rdx
  WPP_TRACE_CONTROL_BLOCK *v10; // rcx
  unsigned __int16 v11; // dx
  int v13; // [rsp+30h] [rbp+8h] BYREF

  v2 = *((_QWORD *)a1 + 2);
  v5 = *(_DWORD *)(v2 + 408);
  *(_DWORD *)(v2 + 408) = 0;
  if ( !(unsigned int)CandidateAccountManagerPolicy::IsSequentialLogonEnforced()
    || v5
    || !IsDifferentUserLoggedOn(a2, *(_DWORD *)(*((_QWORD *)a1 + 2) + 88LL), *(_DWORD *)(*((_QWORD *)a1 + 4) + 528LL)) )
  {
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x1000) == 0
      || WPP_GLOBAL_Control->Level < 5u )
    {
      return 1LL;
    }
    v11 = 70;
    goto LABEL_19;
  }
  v6 = (struct CUser *)*((_QWORD *)a1 + 4);
  IsBoundToConsole = CSession::IsBoundToConsole(*((CSession **)a1 + 2));
  if ( !ShouldLogoffOtherUsers(IsBoundToConsole, v6) )
  {
    return 0LL;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0
    && WPP_GLOBAL_Control->Level >= 5u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0x47u, (__int64)&WPP_8a5ca60ab72130586c1b0e6cd3081372_Traceguids);
  }
  v8 = *((_QWORD *)a1 + 4);
  v9 = *((_QWORD *)a1 + 2);
  v13 = 0;
  ForceLogoffOtherUsers(a2, *(_DWORD *)(v9 + 88), *(_DWORD *)(v8 + 528), &v13);
  if ( v13 )
  {
    *(_DWORD *)(*((_QWORD *)a1 + 1) + 92LL) = 1;
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0
      && WPP_GLOBAL_Control->Level >= 4u )
    {
      v11 = 72;
LABEL_19:
      WPP_SF_(v10->Logger, v11, (__int64)&WPP_8a5ca60ab72130586c1b0e6cd3081372_Traceguids);
    }
  }
  return 1LL;
}
