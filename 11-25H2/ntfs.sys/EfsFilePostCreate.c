/*
 * XREFs of EfsFilePostCreate
 * Callers:
 *     <none>
 * Callees:
 *     EfspPostCreate
 *     SrpDeleteEnterpriseId
 *     SrpGetEnterpriseContext
 *     SrpGetEvaluationFlags
 */

__int64 __fastcall EfsFilePostCreate(
        _DEVICE_OBJECT *a1,
        _DEVICE_OBJECT *a2,
        _IRP *a3,
        __int64 a4,
        int a5,
        __int64 a6,
        __int64 a7,
        int *a8,
        void **a9)
{
  void *v10; // r14
  int EnterpriseContext; // ebx
  void **v12; // rsi
  char v13; // r13
  char v14; // dl
  _QWORD *v15; // rdi
  void *v17; // rcx
  void *v18; // rcx
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  PACCESS_STATE AccessState; // r14
  PACCESS_TOKEN ClientToken; // r15
  __int64 v22; // rcx
  int v23; // eax
  void **v24; // [rsp+88h] [rbp-31h] BYREF
  PVOID TokenInformation; // [rsp+90h] [rbp-29h] BYREF
  void *v26; // [rsp+98h] [rbp-21h] BYREF
  __int64 v27; // [rsp+A0h] [rbp-19h] BYREF
  PIO_SECURITY_CONTEXT SecurityContext; // [rsp+A8h] [rbp-11h]
  SECURITY_IMPERSONATION_LEVEL ImpersonationLevel; // [rsp+148h] [rbp+8Fh]

  v10 = 0LL;
  EnterpriseContext = a5;
  v12 = 0LL;
  v13 = 0;
  v14 = 0;
  if ( !a9 )
  {
    return (unsigned int)EnterpriseContext;
  }
  v15 = *a9;
  if ( !*a9 )
  {
    return (unsigned int)EnterpriseContext;
  }
  if ( (unsigned int)a5 > 0x102 && a5 < 261 || !*(_DWORD *)v15 )
  {
    goto LABEL_5;
  }
  CurrentStackLocation = a3->Tail.Overlay.CurrentStackLocation;
  EnterpriseContext = 0;
  v26 = 0LL;
  v27 = 0LL;
  TokenInformation = 0LL;
  SecurityContext = CurrentStackLocation->Parameters.Create.SecurityContext;
  AccessState = SecurityContext->AccessState;
  ClientToken = AccessState->SubjectSecurityContext.ClientToken;
  if ( ClientToken )
  {
    ImpersonationLevel = AccessState->SubjectSecurityContext.ImpersonationLevel;
LABEL_15:
    EnterpriseContext = SeQueryInformationToken(ClientToken, TokenUser, &TokenInformation);
    if ( EnterpriseContext >= 0 )
    {
      EnterpriseContext = SrpGetEnterpriseContext(&AccessState->SubjectSecurityContext, &v26);
      if ( EnterpriseContext >= 0 )
      {
        EnterpriseContext = SrpGetEvaluationFlags(&AccessState->SubjectSecurityContext, &v27);
      }
    }
    v12 = (void **)TokenInformation;
    v14 = 0;
    goto LABEL_17;
  }
  ClientToken = AccessState->SubjectSecurityContext.PrimaryToken;
  ImpersonationLevel = SecurityImpersonation;
  if ( ClientToken )
  {
    goto LABEL_15;
  }
LABEL_17:
  v10 = v26;
  v24 = v12;
  if ( EnterpriseContext >= 0 )
  {
    v22 = v15[1];
    if ( !v22 || *(_DWORD *)(v22 + 4) != 1 )
    {
      goto LABEL_24;
    }
    if ( (*(_DWORD *)v15 & 0xFFFFFFF) == 4 && (*(_BYTE *)(v22 + 14) & 3) != 0 )
    {
      v13 = 1;
    }
    else if ( !v12 || !RtlEqualSid(SeExports->SeLocalSystemSid, *v12) )
    {
      EnterpriseContext = -1073741790;
      goto LABEL_5;
    }
    v14 = v13;
    if ( v13 == 1 )
    {
LABEL_24:
      v23 = EfspPostCreate(
              a1,
              a2,
              a3,
              SecurityContext,
              ClientToken,
              a6,
              a4,
              &v24,
              (__int64 *)&v26,
              v27,
              ImpersonationLevel,
              a7,
              v14,
              a8,
              (__int64)v15);
      v10 = v26;
      EnterpriseContext = v23;
      v12 = v24;
    }
  }
LABEL_5:
  *a9 = 0LL;
  v17 = (void *)v15[1];
  if ( v17 )
  {
    ExFreePoolWithTag(v17, 0);
    v15[1] = 0LL;
  }
  v18 = (void *)v15[2];
  if ( v18 )
  {
    ExFreePoolWithTag(v18, 0);
    v15[2] = 0LL;
  }
  ExFreeToNPagedLookasideList(&Lookaside, v15);
  if ( v12 )
  {
    ExFreePoolWithTag(v12, 0);
  }
  if ( v10 )
  {
    SrpDeleteEnterpriseId(v10);
  }
  return (unsigned int)EnterpriseContext;
}
