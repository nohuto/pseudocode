/*
 * XREFs of ?WLGeneric_SequentialUnlockPrompt_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140014DD0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsSharedPCMode@CandidateAccountManagerPolicy@@SAHXZ @ 0x140014FC8 (-IsSharedPCMode@CandidateAccountManagerPolicy@@SAHXZ.c)
 *     ?IsAutoAadConnectEnabled@CandidateAccountManagerPolicy@@SAHXZ @ 0x14001503C (-IsAutoAadConnectEnabled@CandidateAccountManagerPolicy@@SAHXZ.c)
 *     SignalManagerSetSignal @ 0x140016B10 (SignalManagerSetSignal.c)
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x1400375D0 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     WPP_SF_ @ 0x140042D64 (WPP_SF_.c)
 *     ?ForceLogoffOtherUsers@@YAXQEAXKW4CandidateUserPhase@@PEAH@Z @ 0x14009A6FC (-ForceLogoffOtherUsers@@YAXQEAXKW4CandidateUserPhase@@PEAH@Z.c)
 *     ?IsDifferentUserLoggedOn@@YA_NQEAXKW4CandidateUserPhase@@@Z @ 0x14009BE08 (-IsDifferentUserLoggedOn@@YA_NQEAXKW4CandidateUserPhase@@@Z.c)
 *     ?ShouldLogoffOtherUsers@@YA_N_NPEAVCUser@@@Z @ 0x14009C938 (-ShouldLogoffOtherUsers@@YA_N_NPEAVCUser@@@Z.c)
 */

__int64 __fastcall WLGeneric_SequentialUnlockPrompt_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v1; // rsi
  int v2; // ebx
  BOOL v3; // eax
  struct CUser *v4; // rbx
  int IsBoundToConsole; // eax
  __int64 result; // rax
  int v7; // [rsp+30h] [rbp+8h] BYREF

  v1 = *((_QWORD *)a1 + 1);
  v2 = *(_DWORD *)(*(_QWORD *)(v1 + 16) + 408LL);
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 135LL, &WPP_09b6aa1ab9b83da2f2b4d4011707008f_Traceguids);
  }
  *(_DWORD *)(*(_QWORD *)(v1 + 16) + 408LL) = 0;
  v3 = (unsigned int)CandidateAccountManagerPolicy::IsSharedPCMode()
    && (unsigned int)CandidateAccountManagerPolicy::IsAutoAadConnectEnabled();
  if ( v3
    && !v2
    && (unsigned __int8)IsDifferentUserLoggedOn(
                          *(_QWORD *)(*(_QWORD *)(v1 + 32) + 160LL),
                          *(unsigned int *)(*(_QWORD *)(v1 + 16) + 88LL),
                          *(unsigned int *)(*(_QWORD *)(v1 + 32) + 528LL)) )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 136LL, &WPP_09b6aa1ab9b83da2f2b4d4011707008f_Traceguids);
    }
    v4 = *(struct CUser **)(v1 + 32);
    IsBoundToConsole = CSession::IsBoundToConsole(*(CSession **)(v1 + 16));
    if ( ShouldLogoffOtherUsers(IsBoundToConsole != 0, v4) )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 137LL, &WPP_09b6aa1ab9b83da2f2b4d4011707008f_Traceguids);
      }
      v7 = 0;
      ForceLogoffOtherUsers(
        *(_QWORD *)(*(_QWORD *)(v1 + 32) + 160LL),
        *(unsigned int *)(*(_QWORD *)(v1 + 16) + 88LL),
        *(unsigned int *)(*(_QWORD *)(v1 + 32) + 528LL),
        &v7);
      if ( v7 )
      {
        *(_DWORD *)(*(_QWORD *)(v1 + 8) + 92LL) = 1;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 138LL, &WPP_09b6aa1ab9b83da2f2b4d4011707008f_Traceguids);
        }
      }
    }
  }
  result = 13LL;
  if ( lpMem )
    return SignalManagerSetSignal(*(PRTL_CRITICAL_SECTION *)lpMem);
  return result;
}
