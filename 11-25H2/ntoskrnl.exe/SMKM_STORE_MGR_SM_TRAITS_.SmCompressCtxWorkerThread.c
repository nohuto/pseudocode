/*
 * XREFs of ?SmCompressCtxWorkerThread@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SmCompressCtxCompletePendingEntry@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAKPEAU_SM_COMPRESS_THREAD_CTX@1@@Z
 *     ?SmCompressCtxDeleteThreadParams@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU_SM_COMPRESS_THREAD_PARAMS@1@@Z
 *     ?SmCompressCtxNewThreadNeeded@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAKPEAU_SM_COMPRESS_CONTEXT@1@@Z
 *     ?SmCompressCtxProcessEntry@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU_SM_COMPRESS_THREAD_CTX@1@PEAU_SM_COMPRESS_ENTRY@1@@Z
 *     ?SmCompressCtxProcessReadyQueue@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU_SM_COMPRESS_CONTEXT@1@PEAU1@E@Z
 *     ?SmCompressCtxUpdateThreadTopology@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU_SM_COMPRESS_CONTEXT@1@PEAU_ETHREAD@@@Z
 *     ExAcquireSpinLockExclusive
 *     ExFreePoolWithTag
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeSetActualBasePriorityThread
 *     KeSetEvent
 *     KeWaitForMultipleObjects
 *     KiLowerIrqlProcessIrqlFlags
 *     SmHwAcceleratorPartitionMgrFreeDescriptor
 */

void __fastcall SMKM_STORE_MGR<SM_TRAITS>::SmCompressCtxWorkerThread(PVOID P)
{
  __int64 v1; // rbx
  __int64 v3; // r15
  void *v4; // rax
  __int64 v5; // rcx
  KIRQL v6; // al
  __int64 **v7; // rdx
  KIRQL v8; // di
  int v9; // r14d
  int v10; // r12d
  LARGE_INTEGER *Timeout; // rax
  NTSTATUS v12; // edi
  KIRQL v13; // al
  KIRQL v14; // si
  _QWORD *v15; // rdi
  _QWORD *v16; // rdi
  _QWORD **v17; // rcx
  _QWORD *v18; // rdx
  unsigned __int64 v19; // rcx
  KIRQL v20; // al
  KIRQL v21; // di
  unsigned __int64 *v22; // r8
  __int64 v23; // rcx
  __int64 *v24; // rax
  PVOID Object[2]; // [rsp+48h] [rbp-49h] BYREF
  __int64 v26; // [rsp+58h] [rbp-39h] BYREF
  __int64 *v27; // [rsp+60h] [rbp-31h]
  ULONG_PTR BugCheckParameter1; // [rsp+68h] [rbp-29h]
  __int64 v29[2]; // [rsp+78h] [rbp-19h] BYREF
  __int64 v30; // [rsp+88h] [rbp-9h]
  PVOID v31; // [rsp+90h] [rbp-1h]
  PLARGE_INTEGER v32; // [rsp+98h] [rbp+7h]
  _QWORD v33[2]; // [rsp+A0h] [rbp+Fh] BYREF
  unsigned __int64 *v34; // [rsp+B0h] [rbp+1Fh] BYREF
  unsigned __int64 *v35; // [rsp+B8h] [rbp+27h]
  __int64 v36; // [rsp+C0h] [rbp+2Fh]
  __int64 v37; // [rsp+F8h] [rbp+67h] BYREF

  v1 = *(_QWORD *)P;
  v3 = *(_QWORD *)(*(_QWORD *)P + 8LL);
  v4 = (void *)(*(_QWORD *)P + 80LL);
  v32 = 0LL;
  v36 = 0LL;
  Object[0] = v4;
  Object[1] = (PVOID)(v1 + 32);
  v29[0] = *((_QWORD *)P + 1);
  v37 = -50000000LL;
  v29[1] = v1;
  v5 = *(_QWORD *)(*(_QWORD *)v3 + 2016LL);
  v33[0] = 0LL;
  v34 = 0LL;
  v33[1] = v33;
  v30 = v5;
  v35 = (unsigned __int64 *)&v34;
  v31 = P;
  BugCheckParameter1 = (ULONG_PTR)KeGetCurrentThread();
  v6 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)v1);
  ++*(_DWORD *)(v1 + 156);
  v7 = *(__int64 ***)(v1 + 112);
  v8 = v6;
  if ( *v7 != (__int64 *)(v1 + 104) )
  {
    goto LABEL_61;
  }
  v26 = v1 + 104;
  v27 = (__int64 *)v7;
  *v7 = &v26;
  *(_QWORD *)(v1 + 112) = &v26;
  KeSetActualBasePriorityThread(BugCheckParameter1, *(_DWORD *)(v1 + 152));
  SMKM_STORE_MGR<SM_TRAITS>::SmCompressCtxUpdateThreadTopology(v1, (struct _KTHREAD *)BugCheckParameter1);
  ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)v1, v8);
  KeSetEvent(*((PRKEVENT *)P + 2), 0, 0);
  v9 = 0;
  v10 = 0;
LABEL_3:
  Timeout = v32;
  while ( 1 )
  {
    if ( *(_DWORD *)(v1 + 156) > 1u || Timeout )
    {
      Timeout = (LARGE_INTEGER *)&v37;
    }
    v12 = KeWaitForMultipleObjects(2u, Object, WaitAny, WrKernel, 0, 0, Timeout, 0LL);
    if ( v12 != STATUS_TIMEOUT )
    {
      break;
    }
    v13 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)v1);
    v14 = v13;
    if ( *(_DWORD *)(v1 + 156) > 1u )
    {
      goto LABEL_47;
    }
    ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)v1, v13);
    Timeout = v32;
    if ( v32 )
    {
      ExFreePoolWithTag(v32, 0);
      Timeout = 0LL;
      v32 = 0LL;
    }
  }
  v14 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)v1);
  if ( v12 )
  {
    ++*(_DWORD *)(v1 + 160);
    v10 = 1;
    v15 = 0LL;
    while ( 1 )
    {
      if ( *(_DWORD *)(v1 + 156) <= 1u || *(_DWORD *)(v3 + 44) - *(_DWORD *)(v3 + 40) <= 0 )
      {
        v17 = (_QWORD **)(v1 + 16);
        v18 = *(_QWORD **)(v1 + 24);
        if ( v18 != (_QWORD *)(v1 + 16) )
        {
          v16 = *v17;
          *v17 = (_QWORD *)**v17;
          if ( v16 == v18 )
          {
            *v17 = 0LL;
            *(_QWORD *)(v1 + 24) = v1 + 16;
          }
          else
          {
            --*v18;
          }
          goto LABEL_21;
        }
      }
      else if ( !v15 )
      {
        break;
      }
      v16 = 0LL;
LABEL_21:
      if ( !*(_DWORD *)(v1 + 36) )
      {
        if ( (v19 = **(_QWORD **)(v1 + 24), !v16) && v19 || v19 > (unsigned int)(32 * *(_DWORD *)(v1 + 160)) )
        {
          v9 = 1;
        }
      }
      if ( !v16 )
      {
        --*(_DWORD *)(v1 + 160);
        v10 = 0;
      }
      ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)v1);
      if ( v9 )
      {
        KeSetEvent((PRKEVENT)(v1 + 32), 0, 0);
        v9 = 0;
      }
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v14);
      }
      __writecr8(v14);
      if ( !v16 )
      {
        while ( (unsigned int)SMKM_STORE_MGR<SM_TRAITS>::SmCompressCtxCompletePendingEntry((__int64)v29) )
        {
          ;
        }
        if ( *(_QWORD *)(v1 + 128) != v1 + 120 )
        {
          v20 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v1 + 136));
          v21 = v20;
          if ( !*(_DWORD *)(v1 + 140) )
          {
            *(_DWORD *)(v1 + 140) = 1;
            SMKM_STORE_MGR<SM_TRAITS>::SmCompressCtxProcessReadyQueue(v1, v29[0], v20);
          }
          ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(v1 + 136), v21);
        }
        while ( v35 != (unsigned __int64 *)&v34 )
        {
          v22 = v34;
          v34 = (unsigned __int64 *)(*v34 & 0xFFFFFFFFFFFFFFF8uLL);
          if ( v22 == v35 )
          {
            v34 = 0LL;
            v35 = (unsigned __int64 *)&v34;
          }
          else
          {
            *v35 = *v35 & 7 | (8 * (*v35 >> 3) - 8);
          }
          if ( (*(_DWORD *)v22 & 2) != 0 )
          {
            LODWORD(v36) = v36 - 1;
          }
          SmHwAcceleratorPartitionMgrFreeDescriptor(v30, (__int64)v22);
        }
        goto LABEL_3;
      }
      v15 = v16 - 9;
      SMKM_STORE_MGR<SM_TRAITS>::SmCompressCtxProcessEntry((__int64)v29, v15);
      v14 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)v1);
      if ( SMKM_STORE_MGR<SM_TRAITS>::SmCompressCtxNewThreadNeeded(v1) )
      {
        KeSetEvent((PRKEVENT)(v1 + 56), 0, 0);
      }
    }
  }
LABEL_47:
  if ( !*(_DWORD *)(v1 + 36) && *(_QWORD *)(v1 + 24) != v1 + 16 )
  {
    v9 = 1;
  }
  v23 = v26;
  v24 = v27;
  if ( *(__int64 **)(v26 + 8) != &v26 || (__int64 *)*v27 != &v26 )
  {
LABEL_61:
    __fastfail(3u);
  }
  *v27 = v26;
  *(_QWORD *)(v23 + 8) = v24;
  if ( v10 )
  {
    --*(_DWORD *)(v1 + 160);
  }
  --*(_DWORD *)(v1 + 156);
  ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)v1);
  if ( v9 )
  {
    KeSetEvent((PRKEVENT)(v1 + 32), 0, 0);
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v14);
  }
  __writecr8(v14);
  _InterlockedDecrement((volatile signed __int32 *)(v3 + 44));
  if ( v32 )
  {
    ExFreePoolWithTag(v32, 0);
  }
  SMKM_STORE_MGR<SM_TRAITS>::SmCompressCtxDeleteThreadParams((__int64 *)P);
}
