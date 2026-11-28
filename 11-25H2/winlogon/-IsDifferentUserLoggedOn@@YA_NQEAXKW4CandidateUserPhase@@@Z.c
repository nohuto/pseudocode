/*
 * XREFs of ?IsDifferentUserLoggedOn@@YA_NQEAXKW4CandidateUserPhase@@@Z @ 0x14009BE08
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
 */

char __fastcall IsDifferentUserLoggedOn(void *a1, int a2, int a3)
{
  BOOL v6; // ebx
  DWORD v7; // eax
  PVOID v8; // rcx
  __int64 i; // r14
  const char *v10; // r9
  DWORD LastError; // eax
  CUser *v12; // rcx
  unsigned __int16 v13; // dx
  int IsCandidateUser; // eax
  PVOID v15; // rcx
  PVOID pMemory; // [rsp+38h] [rbp-79h] BYREF
  HANDLE phToken; // [rsp+40h] [rbp-71h] BYREF
  DWORD pCount; // [rsp+48h] [rbp-69h] BYREF
  int v20; // [rsp+4Ch] [rbp-65h] BYREF
  DWORD ReturnLength; // [rsp+50h] [rbp-61h] BYREF
  PVOID *p_pMemory; // [rsp+58h] [rbp-59h] BYREF
  PWTS_SESSION_INFOW ppSessionInfo; // [rsp+60h] [rbp-51h] BYREF
  char v24; // [rsp+68h] [rbp-49h]
  PSID TokenInformation[12]; // [rsp+78h] [rbp-39h] BYREF

  pMemory = 0LL;
  pCount = 0;
  if ( !IsWTSEnumerateSessionsWPresent() || !IsWTSEnumerateSessionsWPresent() )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x72u, (__int64)&WPP_8db7074c3a363144fa3225136116bd81_Traceguids);
    }
    v8 = pMemory;
    goto LABEL_50;
  }
  ppSessionInfo = 0LL;
  p_pMemory = &pMemory;
  v24 = 1;
  v6 = WTSEnumerateSessionsW(0LL, 0, 1u, &ppSessionInfo, &pCount);
  wil::details::out_param_t<wistd::unique_ptr<_WTS_SESSION_INFOW [0],wil::function_deleter<void (*)(void *),&void WTSFreeMemory(void *)>>>::~out_param_t<wistd::unique_ptr<_WTS_SESSION_INFOW [0],wil::function_deleter<void (*)(void *),&void WTSFreeMemory(void *)>>>((__int64)&p_pMemory);
  if ( v6 )
  {
    for ( i = 0LL; ; i = (unsigned int)(i + 1) )
    {
      if ( (unsigned int)i >= pCount )
        goto LABEL_8;
      phToken = 0LL;
      memset_0(TokenInformation, 0, 0x54uLL);
      ReturnLength = 0;
      if ( *((_DWORD *)pMemory + 6 * i) )
      {
        if ( a2 == *((_DWORD *)pMemory + 6 * i) && (unsigned int)(a3 - 1) <= 1 )
        {
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
          {
            v10 = "NeverHostedWebContent";
            if ( a3 != 1 )
              v10 = "HasHostedWebContent";
            WPP_SF_s(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x74u,
              (__int64)&WPP_8db7074c3a363144fa3225136116bd81_Traceguids,
              v10);
          }
        }
        else
        {
          wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
            &phToken,
            0LL);
          if ( WTSQueryUserToken(*((_DWORD *)pMemory + 6 * i), &phToken) )
          {
            if ( !GetTokenInformation(phToken, TokenUser, TokenInformation, 0x54u, &ReturnLength) )
              goto LABEL_41;
            if ( RtlEqualSid(TokenInformation[0], a1) )
            {
              v12 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
              {
                v13 = 118;
LABEL_40:
                WPP_SF_(*((_QWORD *)v12 + 2), v13, (__int64)&WPP_8db7074c3a363144fa3225136116bd81_Traceguids);
              }
            }
            else
            {
              if ( !IsCamCleanupDisardedCandidateAccountsPresent() )
                goto LABEL_42;
              v20 = 0;
              IsCandidateUser = CamIsCandidateUser(TokenInformation[0], &v20);
              if ( (IsCandidateUser & 0x1FFF0000) == 0x70000 )
                IsCandidateUser = (unsigned __int16)IsCandidateUser;
              if ( IsCandidateUser || !v20 )
              {
LABEL_42:
                wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&phToken);
                v15 = pMemory;
                pMemory = 0LL;
                if ( v15 )
                  WTSFreeMemory(v15);
                return 1;
              }
              v12 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
              {
                v13 = 119;
                goto LABEL_40;
              }
            }
          }
          else if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                 && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
          {
            LastError = GetLastError();
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x75u,
              (__int64)&WPP_8db7074c3a363144fa3225136116bd81_Traceguids,
              LastError);
          }
        }
      }
LABEL_41:
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&phToken);
    }
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v7 = GetLastError();
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x73u, (__int64)&WPP_8db7074c3a363144fa3225136116bd81_Traceguids, v7);
  }
LABEL_8:
  v8 = pMemory;
  pMemory = 0LL;
LABEL_50:
  if ( v8 )
    WTSFreeMemory(v8);
  return 0;
}
