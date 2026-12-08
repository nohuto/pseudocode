/*
 * XREFs of SepGetMandatoryAccessControlList
 * Callers:
 *     SeAdjustAntiTamperCreatorAccess
 *     SeAssignSecurityEx2
 * Callees:
 *     ExAcquireResourceExclusiveLite
 *     ExAcquireResourceSharedLite
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     IoThreadToProcess
 *     KeLeaveCriticalRegion
 *     memmove
 *     memset_0
 *     ObFastDereferenceObject
 *     PsReferencePrimaryTokenWithTag
 *     SepConstructMandatoryAccessControlList
 */

__int64 __fastcall SepGetMandatoryAccessControlList(
        struct _SECURITY_SUBJECT_CONTEXT *a1,
        struct _KTHREAD *a2,
        _QWORD *a3,
        struct _KTHREAD **a4)
{
  PERESOURCE *PrimaryToken; // rbx
  ULONG_PTR v5; // rbp
  struct _KTHREAD *v6; // r13
  int v7; // edi
  __int64 v8; // rsi
  struct _KTHREAD **v9; // r15
  POBJECT_TYPE *v12; // rax
  ULONG_PTR v13; // rax
  PEPROCESS v14; // rax
  struct _KTHREAD *v15; // rsi
  ULONG_PTR v16; // rax
  struct _KTHREAD *CurrentThread; // rax
  PERESOURCE v18; // rax
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rdx
  _ERESOURCE *v22; // rcx
  struct _KTHREAD *v23; // rax
  PERESOURCE v24; // r15
  __int64 v25; // rax
  __int64 v26; // rcx
  __int64 v27; // rdx
  PVOID v28; // r14
  unsigned __int8 *v29; // rsi
  unsigned __int8 *Pool2; // rax
  __int64 v31; // rax
  PVOID v32; // r15
  __int64 v33; // rcx
  __int64 v34; // rax
  signed __int32 v36[22]; // [rsp+0h] [rbp-58h] BYREF
  PVOID P; // [rsp+60h] [rbp+8h] BYREF
  __int64 v38; // [rsp+68h] [rbp+10h]
  struct _KTHREAD **v39; // [rsp+78h] [rbp+20h]

  v39 = a4;
  PrimaryToken = (PERESOURCE *)a1->PrimaryToken;
  P = 0LL;
  v5 = 0LL;
  v6 = 0LL;
  v7 = 0;
  v8 = (unsigned __int8)(ObHeaderCookie ^ LOBYTE(a2[-1].Padding[2]) ^ ((unsigned __int16)((_WORD)a2 - 48) >> 8));
  v9 = a4;
  *a3 = 0LL;
  *a4 = 0LL;
  a4[1] = 0LL;
  v12 = (POBJECT_TYPE *)ObTypeIndexTable[v8];
  v38 = v8;
  if ( v12 == PsProcessType )
  {
    v6 = a2;
    v13 = PsReferencePrimaryTokenWithTag((__int64)a2, 0x746C6644u);
    v5 = v13;
    if ( !v13 )
    {
LABEL_3:
      v7 = -1073741700;
      goto LABEL_41;
    }
    PrimaryToken = (PERESOURCE *)v13;
  }
  else if ( v12 == PsThreadType )
  {
    v14 = IoThreadToProcess(a2);
    v15 = (struct _KTHREAD *)v14;
    if ( v14 )
    {
      v16 = PsReferencePrimaryTokenWithTag((__int64)v14, 0x746C6644u);
      v5 = v16;
      if ( !v16 )
      {
        goto LABEL_3;
      }
      PrimaryToken = (PERESOURCE *)v16;
      v6 = v15;
    }
    v8 = v38;
  }
  if ( PrimaryToken[147] )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    ExAcquireResourceSharedLite(PrimaryToken[6], 1u);
    v18 = PrimaryToken[184];
    if ( v18 )
    {
      v19 = *(_QWORD *)&v18->OwnerEntry.0;
      if ( v19 )
      {
        v20 = *(unsigned __int8 *)(v8 + v19);
        if ( (_BYTE)v20 != 0xFF && (unsigned __int8)v20 < *(_BYTE *)(v19 + 256) )
        {
          v21 = *(_QWORD *)(*(_QWORD *)(v19 + 264) + 8 * v20);
          if ( v21 )
          {
            v22 = PrimaryToken[6];
            *a3 = v21;
            ExReleaseResourceLite(v22);
            KeLeaveCriticalRegion();
            goto LABEL_41;
          }
        }
      }
    }
    ExReleaseResourceLite(PrimaryToken[6]);
    KeLeaveCriticalRegion();
    v23 = KeGetCurrentThread();
    --v23->KernelApcDisable;
    ExAcquireResourceExclusiveLite(PrimaryToken[6], 1u);
    _InterlockedOr(v36, 0);
    v24 = PrimaryToken[184];
    if ( !v24 )
    {
      _InterlockedOr(v36, 0);
      ExReleaseResourceLite(PrimaryToken[6]);
      KeLeaveCriticalRegion();
      v7 = -1073741823;
LABEL_40:
      v9 = v39;
      goto LABEL_41;
    }
    v25 = *(_QWORD *)&v24->OwnerEntry.0;
    if ( v25 )
    {
      v26 = *(unsigned __int8 *)(v8 + v25);
      if ( (_BYTE)v26 != 0xFF && (unsigned __int8)v26 < *(_BYTE *)(v25 + 256) )
      {
        v27 = *(_QWORD *)(*(_QWORD *)(v25 + 264) + 8 * v26);
        if ( v27 )
        {
          *a3 = v27;
          _InterlockedOr(v36, 0);
LABEL_24:
          ExReleaseResourceLite(PrimaryToken[6]);
          KeLeaveCriticalRegion();
          goto LABEL_40;
        }
      }
    }
    v7 = SepConstructMandatoryAccessControlList((__int64)PrimaryToken, (__int64)a2, (ACL **)&P);
    if ( v7 >= 0 )
    {
      v28 = P;
      if ( !P )
      {
LABEL_27:
        _InterlockedOr(v36, 0);
        goto LABEL_24;
      }
      v29 = *(unsigned __int8 **)&v24->OwnerEntry.0;
      if ( !v29 )
      {
        Pool2 = (unsigned __int8 *)ExAllocatePool2(POOL_FLAG_PAGED, 0x110uLL, 'MOeS');
        v29 = Pool2;
        if ( !Pool2 )
        {
LABEL_30:
          v7 = -1073741801;
          ExFreePoolWithTag(v28, 0);
          goto LABEL_27;
        }
        memset_0(Pool2, 255, 0x100uLL);
        *((_QWORD *)v29 + 33) = 0LL;
        v29[256] = 0;
        *(_QWORD *)&v24->OwnerEntry.0 = v29;
      }
      v31 = v29[256];
      if ( (_BYTE)v31 == 0xFF )
      {
        ExFreePoolWithTag(v28, 0);
        _InterlockedOr(v36, 0);
        ExReleaseResourceLite(PrimaryToken[6]);
        KeLeaveCriticalRegion();
        v7 = -1073741670;
        goto LABEL_40;
      }
      v32 = ExAllocatePool2(POOL_FLAG_PAGED, 8 * v31 + 8, 'MOeS');
      if ( !v32 )
      {
        goto LABEL_30;
      }
      if ( v29[256] )
      {
        memmove(v32, *((const void **)v29 + 33), 8LL * v29[256]);
        ExFreePoolWithTag(*((PVOID *)v29 + 33), 0);
      }
      v33 = v29[256];
      v34 = (unsigned __int8)v38;
      *((_QWORD *)v29 + 33) = v32;
      *a3 = v28;
      *((_QWORD *)v32 + v33) = v28;
      v29[v34] = v33;
      P = 0LL;
      v29[256] = v33 + 1;
    }
    _InterlockedOr(v36, 0);
    ExReleaseResourceLite(PrimaryToken[6]);
    KeLeaveCriticalRegion();
    if ( P )
    {
      ExFreePoolWithTag(P, 0);
    }
    goto LABEL_40;
  }
LABEL_41:
  if ( *a3 )
  {
    *v9 = v6;
    v9[1] = (struct _KTHREAD *)v5;
  }
  else if ( v5 )
  {
    ObFastDereferenceObject((signed __int64 *)&v6->AffinityPrimaryGroup, v5, 1953261124LL);
  }
  return (unsigned int)v7;
}
