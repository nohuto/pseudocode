/*
 * XREFs of EfspPostCreateImpersonateAndGetData @ 0x14014C680
 * Callers:
 *     EfspPostCreate @ 0x14014BAEC (EfspPostCreate.c)
 * Callees:
 *     EfspConstructNewPfileHeader @ 0x14003ED60 (EfspConstructNewPfileHeader.c)
 *     GenerateDirEfs @ 0x14012E0D8 (GenerateDirEfs.c)
 *     EfspClipSpFree @ 0x14012E154 (EfspClipSpFree.c)
 *     EfsWaitForServiceReady @ 0x14014B820 (EfsWaitForServiceReady.c)
 *     FreeKRpcMemory @ 0x14014BF18 (FreeKRpcMemory.c)
 *     EfsDecryptFek @ 0x14014C980 (EfsDecryptFek.c)
 *     EfsGenerateKeyClient @ 0x14027A0FC (EfsGenerateKeyClient.c)
 */

__int64 __fastcall EfspPostCreateImpersonateAndGetData(
        __int64 a1,
        void *a2,
        SECURITY_IMPERSONATION_LEVEL a3,
        __int64 a4,
        __int64 a5,
        char a6,
        __int64 a7,
        __int64 a8,
        _QWORD *a9,
        _QWORD *a10)
{
  int v11; // ebx
  unsigned int Data1; // r15d
  unsigned int *v14; // r12
  UUID *v15; // r14
  PACCESS_TOKEN v16; // r13
  NTSTATUS v17; // edi
  int v18; // ebx
  int v19; // ebx
  NTSTATUS KeyClient; // eax
  void *v21; // rdx
  UUID *v22; // rcx
  int v24; // r8d
  __int64 CopyOnOpen; // [rsp+58h] [rbp-31h] BYREF
  unsigned int v26; // [rsp+60h] [rbp-29h] BYREF
  int v27; // [rsp+64h] [rbp-25h] BYREF
  _SECURITY_IMPERSONATION_LEVEL ImpersonationLevel; // [rsp+68h] [rbp-21h] BYREF
  UUID *v29; // [rsp+70h] [rbp-19h] BYREF
  _QWORD v30[10]; // [rsp+78h] [rbp-11h] BYREF
  BOOLEAN EffectiveOnly; // [rsp+D8h] [rbp+4Fh] BYREF
  void *v32; // [rsp+E0h] [rbp+57h]
  SECURITY_IMPERSONATION_LEVEL v33; // [rsp+E8h] [rbp+5Fh]
  __int64 v34; // [rsp+F0h] [rbp+67h]

  v34 = a4;
  v33 = a3;
  v32 = a2;
  v11 = *(_DWORD *)a1 & 0xFFFFFFF;
  v26 = 0;
  HIDWORD(CopyOnOpen) = 0;
  Data1 = 0;
  v14 = *(unsigned int **)(a1 + 8);
  v29 = 0LL;
  v30[0] = 0LL;
  LOBYTE(CopyOnOpen) = 0;
  EffectiveOnly = 0;
  ImpersonationLevel = SecurityAnonymous;
  if ( v14 )
    v26 = *v14;
  v15 = *(UUID **)(a1 + 16);
  if ( v15 )
    Data1 = v15->Data1;
  v16 = PsReferenceImpersonationToken(KeGetCurrentThread(), (PBOOLEAN)&CopyOnOpen, &EffectiveOnly, &ImpersonationLevel);
  v17 = PsImpersonateClient(KeGetCurrentThread(), a2, 1u, 1u, v33);
  if ( v17 < 0 )
  {
    v21 = (void *)v30[0];
    goto LABEL_34;
  }
  HIDWORD(CopyOnOpen) = 1;
  v18 = v11 - 1;
  if ( v18 )
  {
    v19 = v18 - 1;
    if ( v19 )
    {
      if ( v19 != 2 )
        goto LABEL_11;
      KeyClient = EfsDecryptFek(v30, v14, v26, *(unsigned int *)(a1 + 24), v32, v34, a5, a7, a8, &v29, CopyOnOpen);
    }
    else
    {
      KeyClient = GenerateDirEfs(v15, Data1, *(_DWORD *)(a1 + 28), (int)v32, a7, &v29);
    }
    goto LABEL_10;
  }
  v26 = 0;
  v27 = 0;
  if ( *(_DWORD *)(a1 + 28) == 3 )
  {
    KeyClient = EfspConstructNewPfileHeader(v15, Data1, (int)v32, v30, (__int64)&v27, &v29, &v26);
LABEL_10:
    v17 = KeyClient;
    goto LABEL_11;
  }
  v17 = EfsWaitForServiceReady();
  if ( v17 >= 0 )
  {
    LOBYTE(v24) = a6;
    KeyClient = EfsGenerateKeyClient(
                  Data1,
                  (_DWORD)v15,
                  v24,
                  a7,
                  (__int64)&v27,
                  (__int64)v30,
                  (__int64)&v26,
                  (__int64)&v29);
    goto LABEL_10;
  }
LABEL_11:
  v21 = (void *)v30[0];
  if ( !v30[0] || *(_DWORD *)(v30[0] + 4LL) != 26115 || qword_140097F88 )
  {
    *a10 = v29;
    v22 = 0LL;
    v29 = 0LL;
    *a9 = v21;
    v21 = 0LL;
    v30[0] = 0LL;
    goto LABEL_14;
  }
  v17 = -1073741790;
LABEL_34:
  v22 = v29;
LABEL_14:
  if ( v22 )
  {
    FreeKRpcMemory(v22);
    v21 = (void *)v30[0];
  }
  if ( v21 )
  {
    if ( *(_DWORD *)(a1 + 24) == 3 || *(_DWORD *)(a1 + 28) == 3 )
      EfspClipSpFree((__int64)v21);
    else
      FreeKRpcMemory(v21);
  }
  if ( v16 )
  {
    if ( HIDWORD(CopyOnOpen) )
      PsImpersonateClient(KeGetCurrentThread(), v16, CopyOnOpen, EffectiveOnly, ImpersonationLevel);
    PsDereferenceImpersonationToken(v16);
  }
  else if ( HIDWORD(CopyOnOpen) )
  {
    PsRevertToSelf();
  }
  return (unsigned int)v17;
}
