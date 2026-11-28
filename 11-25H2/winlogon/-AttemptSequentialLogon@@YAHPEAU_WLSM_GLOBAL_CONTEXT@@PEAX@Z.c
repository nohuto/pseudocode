/*
 * XREFs of ?AttemptSequentialLogon@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAX@Z @ 0x1400778F8
 * Callers:
 *     ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400494F0 (-WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x1400375D0 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     WPP_SF_ @ 0x140042D64 (WPP_SF_.c)
 *     ?IsSequentialLogonEnforced@CandidateAccountManagerPolicy@@SAHXZ @ 0x14004430C (-IsSequentialLogonEnforced@CandidateAccountManagerPolicy@@SAHXZ.c)
 *     ?ForceLogoffOtherUsers@@YAXQEAXKW4CandidateUserPhase@@PEAH@Z @ 0x14009A6FC (-ForceLogoffOtherUsers@@YAXQEAXKW4CandidateUserPhase@@PEAH@Z.c)
 *     ?IsDifferentUserLoggedOn@@YA_NQEAXKW4CandidateUserPhase@@@Z @ 0x14009BE08 (-IsDifferentUserLoggedOn@@YA_NQEAXKW4CandidateUserPhase@@@Z.c)
 *     ?ShouldLogoffOtherUsers@@YA_N_NPEAVCUser@@@Z @ 0x14009C938 (-ShouldLogoffOtherUsers@@YA_N_NPEAVCUser@@@Z.c)
 */

__int64 __fastcall AttemptSequentialLogon(struct _WLSM_GLOBAL_CONTEXT *a1, void *a2)
{
  __int64 v2; // rax
  int v5; // ebx
  struct CUser *v6; // rbx
  BOOL IsBoundToConsole; // eax
  __int64 v8; // r8
  __int64 v9; // rdx
  CUser *v10; // rcx
  unsigned __int16 v11; // dx
  int v13; // [rsp+30h] [rbp+8h] BYREF

  v2 = *((_QWORD *)a1 + 2);
  v5 = *(_DWORD *)(v2 + 408);
  *(_DWORD *)(v2 + 408) = 0;
  if ( !(unsigned int)CandidateAccountManagerPolicy::IsSequentialLogonEnforced()
    || v5
    || !(unsigned __int8)IsDifferentUserLoggedOn(
                           a2,
                           *(unsigned int *)(*((_QWORD *)a1 + 2) + 88LL),
                           *(unsigned int *)(*((_QWORD *)a1 + 4) + 528LL)) )
  {
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
    {
      return 1LL;
    }
    v11 = 70;
    goto LABEL_19;
  }
  v6 = (struct CUser *)*((_QWORD *)a1 + 4);
  IsBoundToConsole = CSession::IsBoundToConsole(*((CSession **)a1 + 2));
  if ( !ShouldLogoffOtherUsers(IsBoundToConsole, v6) )
    return 0LL;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x47u, (__int64)&WPP_09b6aa1ab9b83da2f2b4d4011707008f_Traceguids);
  }
  v8 = *((_QWORD *)a1 + 4);
  v9 = *((_QWORD *)a1 + 2);
  v13 = 0;
  ForceLogoffOtherUsers(a2, *(unsigned int *)(v9 + 88), *(unsigned int *)(v8 + 528), &v13);
  if ( v13 )
  {
    *(_DWORD *)(*((_QWORD *)a1 + 1) + 92LL) = 1;
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      v11 = 72;
LABEL_19:
      WPP_SF_(*((_QWORD *)v10 + 2), v11, (__int64)&WPP_09b6aa1ab9b83da2f2b4d4011707008f_Traceguids);
    }
  }
  return 1LL;
}
