/*
 * XREFs of EfsFilePostCreate @ 0x14014B7A0
 * Callers:
 *     <none>
 * Callees:
 *     SrpGetEvaluationFlags @ 0x1400332B8 (SrpGetEvaluationFlags.c)
 *     SrpGetEnterpriseContext @ 0x140033330 (SrpGetEnterpriseContext.c)
 *     SrpDeleteEnterpriseId @ 0x1400336A8 (SrpDeleteEnterpriseId.c)
 *     EfspPostCreate @ 0x14014BA1C (EfspPostCreate.c)
 */

__int64 __fastcall EfsFilePostCreate(
        int a1,
        int a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        void **a9)
{
  void *v10; // r14
  int EnterpriseContext; // ebx
  PSID *v12; // rsi
  char v13; // r13
  char v14; // dl
  _QWORD *v15; // rdi
  void *v17; // rcx
  void *v18; // rcx
  __int64 v19; // rax
  __int64 v20; // r14
  void *v21; // r15
  __int64 v22; // rcx
  int v23; // eax
  PSID *v24; // [rsp+88h] [rbp-31h] BYREF
  PVOID TokenInformation; // [rsp+90h] [rbp-29h] BYREF
  void *v26; // [rsp+98h] [rbp-21h] BYREF
  __int64 v27; // [rsp+A0h] [rbp-19h] BYREF
  __int64 v28; // [rsp+A8h] [rbp-11h]
  int v31; // [rsp+118h] [rbp+5Fh]
  int v33; // [rsp+148h] [rbp+8Fh]

  v31 = a3;
  v10 = 0LL;
  EnterpriseContext = a5;
  v12 = 0LL;
  v13 = 0;
  v14 = 0;
  if ( !a9 )
    return (unsigned int)EnterpriseContext;
  v15 = *a9;
  if ( !*a9 )
    return (unsigned int)EnterpriseContext;
  if ( (unsigned int)a5 > 0x102 && a5 < 261 || !*(_DWORD *)v15 )
    goto LABEL_5;
  v19 = *(_QWORD *)(a3 + 184);
  EnterpriseContext = 0;
  v26 = 0LL;
  v27 = 0LL;
  TokenInformation = 0LL;
  v28 = *(_QWORD *)(v19 + 8);
  v20 = *(_QWORD *)(v28 + 8);
  v21 = *(void **)(v20 + 32);
  if ( v21 )
  {
    v33 = *(_DWORD *)(v20 + 40);
LABEL_15:
    EnterpriseContext = SeQueryInformationToken(v21, TokenUser, &TokenInformation);
    if ( EnterpriseContext >= 0 )
    {
      EnterpriseContext = SrpGetEnterpriseContext(v20 + 32);
      if ( EnterpriseContext >= 0 )
        EnterpriseContext = SrpGetEvaluationFlags(v20 + 32, (__int64)&v27);
    }
    v12 = (PSID *)TokenInformation;
    v14 = 0;
    goto LABEL_17;
  }
  v21 = *(void **)(v20 + 48);
  v33 = 2;
  if ( v21 )
    goto LABEL_15;
LABEL_17:
  v10 = v26;
  v24 = v12;
  if ( EnterpriseContext >= 0 )
  {
    v22 = v15[1];
    if ( !v22 || *(_DWORD *)(v22 + 4) != 1 )
      goto LABEL_24;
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
              v31,
              v28,
              (__int64)v21,
              a6,
              a4,
              (__int64)&v24,
              (__int64)&v26,
              v27,
              v33,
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
    ExFreePoolWithTag(v12, 0);
  if ( v10 )
    SrpDeleteEnterpriseId(v10);
  return (unsigned int)EnterpriseContext;
}
