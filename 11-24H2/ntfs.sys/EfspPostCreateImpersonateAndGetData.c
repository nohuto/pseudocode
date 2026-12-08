/*
 * XREFs of EfspPostCreateImpersonateAndGetData
 * Callers:
 *     EfspPostCreate
 * Callees:
 *     EfsDecryptFek
 *     EfsGenerateKeyClient
 *     EfspClipSpFree
 *     EfspConstructNewPfileHeader
 *     EfsWaitForServiceReady
 *     FreeKRpcMemory
 *     GenerateDirEfs
 */

__int64 __fastcall EfspPostCreateImpersonateAndGetData(
        __int64 a1,
        void *a2,
        SECURITY_IMPERSONATION_LEVEL a3,
        __int64 a4,
        __int64 a5,
        unsigned __int8 a6,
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
  NTSTATUS DirEfs; // eax
  void *v21; // rdx
  void *v22; // rcx
  BOOLEAN CopyOnOpen[4]; // [rsp+58h] [rbp-31h] BYREF
  int v25; // [rsp+5Ch] [rbp-2Dh]
  unsigned int v26; // [rsp+60h] [rbp-29h] BYREF
  int v27; // [rsp+64h] [rbp-25h] BYREF
  _SECURITY_IMPERSONATION_LEVEL ImpersonationLevel; // [rsp+68h] [rbp-21h] BYREF
  void *v29; // [rsp+70h] [rbp-19h] BYREF
  void *v30[10]; // [rsp+78h] [rbp-11h] BYREF
  BOOLEAN EffectiveOnly; // [rsp+D8h] [rbp+4Fh] BYREF
  void *v32; // [rsp+E0h] [rbp+57h]
  SECURITY_IMPERSONATION_LEVEL v33; // [rsp+E8h] [rbp+5Fh]
  __int64 v34; // [rsp+F0h] [rbp+67h]

  v34 = a4;
  v33 = a3;
  v32 = a2;
  v11 = *(_DWORD *)a1 & 0xFFFFFFF;
  v26 = 0;
  v25 = 0;
  Data1 = 0;
  v14 = *(unsigned int **)(a1 + 8);
  v29 = 0LL;
  v30[0] = 0LL;
  CopyOnOpen[0] = 0;
  EffectiveOnly = 0;
  ImpersonationLevel = SecurityAnonymous;
  if ( v14 )
  {
    v26 = *v14;
  }
  v15 = *(UUID **)(a1 + 16);
  if ( v15 )
  {
    Data1 = v15->Data1;
  }
  v16 = PsReferenceImpersonationToken(KeGetCurrentThread(), CopyOnOpen, &EffectiveOnly, &ImpersonationLevel);
  v17 = PsImpersonateClient(KeGetCurrentThread(), a2, 1u, 1u, v33);
  if ( v17 < 0 )
  {
    v21 = v30[0];
    goto LABEL_34;
  }
  v25 = 1;
  v18 = v11 - 1;
  if ( v18 )
  {
    v19 = v18 - 1;
    if ( v19 )
    {
      if ( v19 != 2 )
      {
        goto LABEL_11;
      }
      DirEfs = EfsDecryptFek(v30, v14, v26, *(_DWORD *)(a1 + 24), (__int64)v32, v34, a5, a7, a8, &v29);
    }
    else
    {
      DirEfs = GenerateDirEfs(v15, Data1, *(_DWORD *)(a1 + 28), (__int64)v32, a7, (UUID **)&v29);
    }
    goto LABEL_10;
  }
  v26 = 0;
  v27 = 0;
  if ( *(_DWORD *)(a1 + 28) == 3 )
  {
    DirEfs = EfspConstructNewPfileHeader(v15, Data1, (__int64)v32, (__int64 *)v30, (__int64)&v27, (UUID **)&v29, &v26);
LABEL_10:
    v17 = DirEfs;
    goto LABEL_11;
  }
  v17 = EfsWaitForServiceReady();
  if ( v17 >= 0 )
  {
    DirEfs = EfsGenerateKeyClient(Data1, (__int64)v15, a6, a7, (__int64)&v27, (__int64)v30, &v26, &v29);
    goto LABEL_10;
  }
LABEL_11:
  v21 = v30[0];
  if ( !v30[0] || *((_DWORD *)v30[0] + 1) != 26115 || qword_140097F88 )
  {
    *a10 = v29;
    v22 = 0LL;
    v29 = 0LL;
    *a9 = v21;
    v21 = 0LL;
    v30[0] = 0LL;
    goto LABEL_14;
  }
  v17 = STATUS_ACCESS_DENIED;
LABEL_34:
  v22 = v29;
LABEL_14:
  if ( v22 )
  {
    FreeKRpcMemory(v22);
    v21 = v30[0];
  }
  if ( v21 )
  {
    if ( *(_DWORD *)(a1 + 24) == 3 || *(_DWORD *)(a1 + 28) == 3 )
    {
      EfspClipSpFree((__int64)v21);
    }
    else
    {
      FreeKRpcMemory(v21);
    }
  }
  if ( v16 )
  {
    if ( v25 )
    {
      PsImpersonateClient(KeGetCurrentThread(), v16, CopyOnOpen[0], EffectiveOnly, ImpersonationLevel);
    }
    PsDereferenceImpersonationToken(v16);
  }
  else if ( v25 )
  {
    PsRevertToSelf();
  }
  return (unsigned int)v17;
}
