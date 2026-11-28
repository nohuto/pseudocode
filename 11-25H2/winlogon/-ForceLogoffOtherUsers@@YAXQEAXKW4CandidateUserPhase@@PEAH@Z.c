/*
 * XREFs of ?ForceLogoffOtherUsers@@YAXQEAXKW4CandidateUserPhase@@PEAH@Z @ 0x14009A6FC
 * Callers:
 *     ?WLGeneric_SequentialLogonPrompt_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140014BD0 (-WLGeneric_SequentialLogonPrompt_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_SequentialUnlockPrompt_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140014DD0 (-WLGeneric_SequentialUnlockPrompt_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?AttemptSequentialLogon@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAX@Z @ 0x1400778F8 (-AttemptSequentialLogon@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAX@Z.c)
 *     ?WLGeneric_SequentialLogonPrompt_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400858E0 (-WLGeneric_SequentialLogonPrompt_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     WPP_SF_s @ 0x14003EC94 (WPP_SF_s_ea_14003EC94.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x14003F9C4 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     WPP_SF_ @ 0x140042D64 (WPP_SF_.c)
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ @ 0x14006370C (--1-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@wil@.c)
 *     __security_check_cookie @ 0x140065F10 (__security_check_cookie.c)
 *     memset_0 @ 0x140067040 (memset_0.c)
 *     IsCamCleanupDisardedCandidateAccountsPresent @ 0x140068EAC (IsCamCleanupDisardedCandidateAccountsPresent.c)
 *     IsWTSEnumerateSessionsWPresent @ 0x140069608 (IsWTSEnumerateSessionsWPresent.c)
 *     ??1?$out_param_t@V?$unique_ptr@$$BY0A@U_WTS_SESSION_INFOW@@U?$function_deleter@P6AXPEAX@Z$1?WTSFreeMemory@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x14009A0F4 (--1-$out_param_t@V-$unique_ptr@$$BY0A@U_WTS_SESSION_INFOW@@U-$function_deleter@P6AXPEAX@Z$1-WTSF.c)
 *     WPP_SF_dD @ 0x14009D954 (WPP_SF_dD_ea_14009D954.c)
 *     WmsgpConnect @ 0x1400AAB08 (WmsgpConnect.c)
 *     WmsgpDisconnect @ 0x1400AACD0 (WmsgpDisconnect.c)
 *     WmsgpPostMessage @ 0x1400AAEA4 (WmsgpPostMessage.c)
 */

void __fastcall ForceLogoffOtherUsers(void *a1, int a2, int a3, _DWORD *a4)
{
  BOOL v5; // ebx
  DWORD LastError; // eax
  PVOID v7; // rcx
  __int64 v8; // r12
  const char *v9; // r9
  DWORD v10; // eax
  CUser *v11; // rcx
  unsigned __int16 v12; // dx
  int IsCandidateUser; // eax
  unsigned int *v14; // rax
  int v15; // r9d
  __int64 v16; // rdx
  __int64 v17; // r8
  int v18; // r14d
  PVOID pMemory; // [rsp+30h] [rbp-89h] BYREF
  DWORD pCount; // [rsp+38h] [rbp-81h] BYREF
  RPC_BINDING_HANDLE Binding; // [rsp+40h] [rbp-79h] BYREF
  int v22; // [rsp+48h] [rbp-71h]
  HANDLE phToken; // [rsp+50h] [rbp-69h] BYREF
  int v24; // [rsp+58h] [rbp-61h]
  DWORD ReturnLength; // [rsp+5Ch] [rbp-5Dh] BYREF
  PSID Sid2; // [rsp+60h] [rbp-59h]
  PVOID *p_pMemory; // [rsp+68h] [rbp-51h] BYREF
  PWTS_SESSION_INFOW ppSessionInfo; // [rsp+70h] [rbp-49h] BYREF
  char v29; // [rsp+78h] [rbp-41h]
  PSID TokenInformation[12]; // [rsp+80h] [rbp-39h] BYREF

  pMemory = 0LL;
  pCount = 0;
  v24 = a3;
  v22 = a2;
  Sid2 = a1;
  if ( IsWTSEnumerateSessionsWPresent() && IsWTSEnumerateSessionsWPresent() )
  {
    ppSessionInfo = 0LL;
    p_pMemory = &pMemory;
    v29 = 1;
    v5 = WTSEnumerateSessionsW(0LL, 0, 1u, &ppSessionInfo, &pCount);
    wil::details::out_param_t<wistd::unique_ptr<_WTS_SESSION_INFOW [0],wil::function_deleter<void (*)(void *),&void WTSFreeMemory(void *)>>>::~out_param_t<wistd::unique_ptr<_WTS_SESSION_INFOW [0],wil::function_deleter<void (*)(void *),&void WTSFreeMemory(void *)>>>((__int64)&p_pMemory);
    if ( !v5 )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        LastError = GetLastError();
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x79u,
          (__int64)&WPP_8db7074c3a363144fa3225136116bd81_Traceguids,
          LastError);
      }
      goto LABEL_8;
    }
    v8 = 0LL;
    if ( !pCount )
    {
LABEL_8:
      v7 = pMemory;
      pMemory = 0LL;
      goto LABEL_65;
    }
    while ( 1 )
    {
      phToken = 0LL;
      memset_0(TokenInformation, 0, 0x54uLL);
      ReturnLength = 0;
      if ( *((_DWORD *)pMemory + 6 * v8) )
      {
        if ( v22 == *((_DWORD *)pMemory + 6 * v8) && (unsigned int)(v24 - 1) <= 1 )
        {
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
          {
            v9 = "NeverHostedWebContent";
            if ( v24 != 1 )
              v9 = "HasHostedWebContent";
            WPP_SF_s(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x7Au,
              (__int64)&WPP_8db7074c3a363144fa3225136116bd81_Traceguids,
              v9);
          }
          goto LABEL_58;
        }
        wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
          &phToken,
          0LL);
        if ( !WTSQueryUserToken(*((_DWORD *)pMemory + 6 * v8), &phToken) )
        {
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
          {
            v10 = GetLastError();
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x7Bu,
              (__int64)&WPP_8db7074c3a363144fa3225136116bd81_Traceguids,
              v10);
          }
          goto LABEL_58;
        }
        if ( GetTokenInformation(phToken, TokenUser, TokenInformation, 0x54u, &ReturnLength) )
        {
          if ( RtlEqualSid(TokenInformation[0], Sid2) )
          {
            v11 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
              || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
              || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
            {
              goto LABEL_58;
            }
            v12 = 124;
            goto LABEL_46;
          }
          if ( IsCamCleanupDisardedCandidateAccountsPresent() )
          {
            LODWORD(Binding) = 0;
            IsCandidateUser = CamIsCandidateUser(TokenInformation[0], &Binding);
            if ( (IsCandidateUser & 0x1FFF0000) == 0x70000 )
              IsCandidateUser = (unsigned __int16)IsCandidateUser;
            if ( !IsCandidateUser && (_DWORD)Binding )
            {
              v11 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
                || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
                || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
              {
                goto LABEL_58;
              }
              v12 = 125;
              goto LABEL_46;
            }
          }
          v14 = (unsigned int *)pMemory;
          v15 = *((_DWORD *)pMemory + 6 * v8);
          if ( v15 != v22 )
          {
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              WPP_SF_d(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x7Fu,
                (__int64)&WPP_8db7074c3a363144fa3225136116bd81_Traceguids,
                v15);
              v14 = (unsigned int *)pMemory;
            }
            Binding = 0LL;
            v18 = WmsgpConnect(v14[6 * v8], &Binding);
            if ( !v18 )
            {
              v18 = WmsgpPostMessage(Binding);
              WmsgpDisconnect(&Binding);
            }
            if ( v18
              && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_dD(*((_QWORD *)WPP_GLOBAL_Control + 2), v16, v17, *((unsigned int *)pMemory + 6 * v8), v18);
            }
            goto LABEL_58;
          }
          if ( a4 )
            *a4 = 1;
          v11 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
          {
            v12 = 126;
LABEL_46:
            WPP_SF_(*((_QWORD *)v11 + 2), v12, (__int64)&WPP_8db7074c3a363144fa3225136116bd81_Traceguids);
          }
        }
      }
LABEL_58:
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&phToken);
      v8 = (unsigned int)(v8 + 1);
      if ( (unsigned int)v8 >= pCount )
        goto LABEL_8;
    }
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x78u, (__int64)&WPP_8db7074c3a363144fa3225136116bd81_Traceguids);
  }
  v7 = pMemory;
LABEL_65:
  if ( v7 )
    WTSFreeMemory(v7);
}
