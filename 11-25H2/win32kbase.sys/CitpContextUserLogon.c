/*
 * XREFs of ?CitpContextUserLogon@@YAJPEAU_CIT_IMPACT_CONTEXT@@PEBU_LUID@@@Z
 * Callers:
 *     CitProcessCallout
 * Callees:
 *     ?CitpCleanupGlobalImpactContext@@YAXPEAPEAU_CIT_IMPACT_CONTEXT@@@Z
 *     ?CitpLogFailureWorker@@YAXJPEBDI@Z
 *     ?CitpParametersCompute@@YAXPEAU_CIT_PARAMETERS@@@Z
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     __security_check_cookie
 *     GreDeleteFastMutex
 *     memmove
 */

__int64 __fastcall CitpContextUserLogon(struct _CIT_IMPACT_CONTEXT *a1, const struct _LUID *a2, __int64 a3, __int64 a4)
{
  _KPROCESS *CurrentProcess; // rax
  PACCESS_TOKEN v7; // rax
  const char *v8; // rdx
  void *v9; // rdi
  NTSTATUS v10; // eax
  __int64 v11; // rcx
  unsigned int v12; // ebx
  __int64 UserSessionState; // rax
  __int64 v14; // rdx
  __int64 v15; // r10
  PSID v16; // r14
  ULONG v17; // r15d
  void *v18; // rax
  void *v19; // rbx
  struct _LUID v20; // rax
  __int64 v22; // rcx
  ULONG ReturnLength; // [rsp+30h] [rbp-59h] BYREF
  _LUID AuthenticationId; // [rsp+38h] [rbp-51h] BYREF
  HANDLE TokenHandle; // [rsp+40h] [rbp-49h] BYREF
  struct _CIT_IMPACT_CONTEXT *v26; // [rsp+48h] [rbp-41h] BYREF
  PSID TokenInformation[12]; // [rsp+50h] [rbp-39h] BYREF

  TokenHandle = 0LL;
  AuthenticationId = 0LL;
  CurrentProcess = (_KPROCESS *)PsGetCurrentProcess(a1, a2, a3, a4);
  v7 = PsReferencePrimaryToken(CurrentProcess);
  v9 = v7;
  if ( !v7 )
  {
    v12 = -1073741700;
LABEL_16:
    v22 = v12;
LABEL_17:
    CitpLogFailureWorker(v22, v8);
    goto LABEL_10;
  }
  v10 = SeQueryAuthenticationIdToken(v7, &AuthenticationId);
  v12 = v10;
  if ( v10 < 0 )
  {
LABEL_18:
    v22 = (unsigned int)v10;
    goto LABEL_17;
  }
  if ( AuthenticationId.LowPart == a2->LowPart && AuthenticationId.HighPart == a2->HighPart )
  {
    UserSessionState = W32GetUserSessionState(v11, v8);
    CitpParametersCompute((struct _CIT_PARAMETERS *)(*(_QWORD *)(UserSessionState + 20088) + 4LL));
    if ( *(_BYTE *)(v15 + 24) )
    {
      v10 = ZwOpenProcessTokenEx((HANDLE)0xFFFFFFFFFFFFFFFFLL, 8u, 0x200u, &TokenHandle);
      v12 = v10;
      if ( v10 >= 0 )
      {
        ReturnLength = 0;
        v10 = ZwQueryInformationToken(TokenHandle, TokenUser, TokenInformation, 0x58u, &ReturnLength);
        v12 = v10;
        if ( v10 >= 0 )
        {
          v16 = TokenInformation[0];
          v17 = RtlLengthSid(TokenInformation[0]);
          v18 = (void *)Win32AllocPoolZInitImpl(256LL, v17, 1231254357LL);
          v19 = v18;
          if ( v18 )
          {
            memmove(v18, v16, v17);
            v20 = *a2;
            *((_QWORD *)a1 + 12) = v19;
            v12 = 0;
            *((struct _LUID *)a1 + 13) = v20;
            goto LABEL_10;
          }
          v12 = -1073741670;
          goto LABEL_16;
        }
      }
      goto LABEL_18;
    }
    CitpCleanupGlobalImpactContext(&v26, v14);
    v12 = -1073741637;
  }
  else
  {
    v12 = -1073741587;
  }
LABEL_10:
  if ( TokenHandle )
  {
    ZwClose(TokenHandle);
  }
  if ( v9 )
  {
    PsDereferencePrimaryToken(v9);
  }
  GreDeleteFastMutex(0LL);
  return v12;
}
