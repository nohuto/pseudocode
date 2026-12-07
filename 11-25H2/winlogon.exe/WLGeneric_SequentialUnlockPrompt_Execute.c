/*
 * XREFs of ?WLGeneric_SequentialUnlockPrompt_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ForceLogoffOtherUsers@@YAXQEAXKW4CandidateUserPhase@@PEAH@Z
 *     ?IsAutoAadConnectEnabled@CandidateAccountManagerPolicy@@SAHXZ
 *     ?IsBoundToConsole@CSession@@QEAAHXZ
 *     ?IsDifferentUserLoggedOn@@YA_NQEAXKW4CandidateUserPhase@@@Z
 *     ?IsSharedPCMode@CandidateAccountManagerPolicy@@SAHXZ
 *     ?ShouldLogoffOtherUsers@@YA_N_NPEAVCUser@@@Z
 *     SignalManagerSetSignal
 *     WPP_SF_
 */

__int64 __fastcall WLGeneric_SequentialUnlockPrompt_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v1; // rsi
  unsigned int v2; // r14d
  int v3; // ebx
  BOOL v4; // eax
  struct CUser *v5; // rbx
  BOOL IsBoundToConsole; // eax
  __int64 result; // rax
  int v8; // [rsp+30h] [rbp+8h] BYREF

  v1 = *((_QWORD *)a1 + 1);
  v2 = 0;
  v3 = *(_DWORD *)(*(_QWORD *)(v1 + 16) + 408LL);
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x87u, (__int64)&WPP_8a5ca60ab72130586c1b0e6cd3081372_Traceguids);
  }
  *(_DWORD *)(*(_QWORD *)(v1 + 16) + 408LL) = 0;
  v4 = (unsigned int)CandidateAccountManagerPolicy::IsSharedPCMode()
    && (unsigned int)CandidateAccountManagerPolicy::IsAutoAadConnectEnabled();
  if ( v4
    && !v3
    && IsDifferentUserLoggedOn(
         *(void **)(*(_QWORD *)(v1 + 32) + 160LL),
         *(_DWORD *)(*(_QWORD *)(v1 + 16) + 88LL),
         *(_DWORD *)(*(_QWORD *)(v1 + 32) + 528LL)) )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x88u, (__int64)&WPP_8a5ca60ab72130586c1b0e6cd3081372_Traceguids);
    }
    v5 = *(struct CUser **)(v1 + 32);
    IsBoundToConsole = CSession::IsBoundToConsole(*(CSession **)(v1 + 16));
    if ( ShouldLogoffOtherUsers(IsBoundToConsole, v5) )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x89u, (__int64)&WPP_8a5ca60ab72130586c1b0e6cd3081372_Traceguids);
      }
      v8 = 0;
      ForceLogoffOtherUsers(
        *(void **)(*(_QWORD *)(v1 + 32) + 160LL),
        *(_DWORD *)(*(_QWORD *)(v1 + 16) + 88LL),
        *(_DWORD *)(*(_QWORD *)(v1 + 32) + 528LL),
        &v8);
      if ( v8 )
      {
        *(_DWORD *)(*(_QWORD *)(v1 + 8) + 92LL) = 1;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x8Au, (__int64)&WPP_8a5ca60ab72130586c1b0e6cd3081372_Traceguids);
        }
      }
    }
    else
    {
      v2 = 1;
    }
  }
  result = 13LL;
  if ( lpMem )
  {
    return SignalManagerSetSignal(
             *(PRTL_CRITICAL_SECTION *)lpMem,
             v2,
             *(_QWORD *)(*((_QWORD *)lpMem + 4) + 8LL * v2),
             0LL);
  }
  return result;
}
