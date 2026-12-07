/*
 * XREFs of ?SmStWorkItemQueue@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@PEAU_ST_WORK_ITEM_HDR@@K@Z
 * Callers:
 *     ?SmPerformStoreMaintenance@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU1@PEAU?$SMKM_STORE@USM_TRAITS@@@@W4_ST_MAINTENANCE_TYPE@@@Z
 *     ?SmStoreRequestEx@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU1@PEAU?$SMKM_STORE@USM_TRAITS@@@@PEAU_SM_WORK_ITEM@1@PEAU_KEVENT@@PEAU_IO_STATUS_BLOCK@@@Z
 *     ?StDmLazyWorkItemQueue@?$ST_STORE@USM_TRAITS@@@@SAKPEAU_ST_DATA_MGR@1@PEAU_ST_WORK_ITEM@1@@Z
 *     SmWorkItemQueue
 * Callees:
 *     ?SmStDirectRead@?$SMKM_STORE@USM_TRAITS@@@@SAKPEAU1@PEAU_ST_WORK_ITEM@?$ST_STORE@USM_TRAITS@@@@@Z
 *     KeAcquireSpinLockRaiseToDpc
 *     KeQueryPriorityThread
 *     KeSetActualBasePriorityThread
 *     KeSetEvent
 *     KiLowerIrqlProcessIrqlFlags
 *     KxReleaseSpinLock
 */

void __fastcall SMKM_STORE<SM_TRAITS>::SmStWorkItemQueue(__int64 a1, ULONG_PTR a2, char a3)
{
  int v4; // r15d
  __int64 v7; // rax
  __int64 v8; // rdi
  volatile signed __int64 *v9; // r13
  ULONG_PTR *v10; // r14
  KIRQL v11; // al
  unsigned __int64 *v12; // rdx
  unsigned __int64 v13; // r12
  int v14; // r14d
  _KTHREAD *CurrentThread; // rdx
  __int64 v16; // rax
  KPRIORITY v17; // edi
  KPRIORITY PriorityThread; // ebx
  KPRIORITY v19; // ecx
  unsigned __int64 v20; // rbp
  __int64 v21; // rbx
  __int64 v22; // rdx
  unsigned __int64 v23; // r8
  ULONG_PTR *v24; // rdx
  unsigned __int64 v25; // r8

  v4 = *(_DWORD *)a2 & 7;
  if ( v4 != 2 || (*(_BYTE *)(a1 + 6821) & 4) == 0 )
  {
    if ( (*(_BYTE *)(a1 + 6821) & 1) != 0 )
    {
      return;
    }
    if ( (a3 & 4) == 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 7608));
    }
    if ( (a3 & 1) != 0 )
    {
      v7 = 6912LL;
    }
    else
    {
      if ( v4 == 2 && (*(_DWORD *)(a2 + 8) & 0x1000000) == 0 )
      {
        v8 = 6928LL;
        v7 = 6880LL;
LABEL_8:
        v9 = (volatile signed __int64 *)(a1 + 6872);
        v10 = (ULONG_PTR *)(v7 + a1);
        v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 6872));
        v12 = (unsigned __int64 *)v10[1];
        v13 = v11;
        if ( (a3 & 2) != 0 )
        {
          v23 = *v12;
          *(_QWORD *)a2 = *v10 | *(_DWORD *)a2 & 7;
          v24 = (ULONG_PTR *)v10[1];
          v25 = v23 >> 3;
          *v10 = a2;
          if ( v24 == v10 )
          {
            v10[1] = a2;
            v24 = (ULONG_PTR *)a2;
          }
          *v24 = *(_DWORD *)v24 & 7 | (8 * v25 + 8);
        }
        else
        {
          *(_QWORD *)a2 = *(_DWORD *)a2 & 7 | ((*v12 & 0xFFFFFFFFFFFFFFF8uLL) + 8);
          *(_QWORD *)v10[1] = a2 | *(_DWORD *)v10[1] & 7;
          v10[1] = a2;
        }
        v14 = ++*(_DWORD *)(v8 + a1);
        KxReleaseSpinLock(v9);
        CurrentThread = KeGetCurrentThread();
        if ( (a3 & 4) != 0 )
        {
          goto LABEL_20;
        }
        v16 = *(unsigned __int8 *)(a1 + 6822);
        v17 = *(_DWORD *)(a1 + 7592);
        if ( (_BYTE)v16 != 4 )
        {
          v19 = *((_DWORD *)`SMKM_STORE<SM_TRAITS>::SmStGetPriorityByMemoryCondition'::`2'::PriorityByMemoryCondition
                + v16);
          if ( v19 < v17 )
          {
            v19 = *(_DWORD *)(a1 + 7592);
          }
          v17 = v19;
        }
        if ( (a3 & 1) != 0 )
        {
          PriorityThread = 12;
        }
        else
        {
          if ( v4 != 2 || (KeGetPcr()->Prcb.DpcRequestSummary & 0x10001) != 0 )
          {
LABEL_14:
            PriorityThread = v17;
LABEL_15:
            if ( PriorityThread > KeQueryPriorityThread(*(PKTHREAD *)(a1 + 7016)) )
            {
              KeSetActualBasePriorityThread(*(_QWORD *)(a1 + 7016), PriorityThread);
            }
            if ( v14 == 1 )
            {
              KeSetEvent((PRKEVENT)(a1 + 6944), 0, 0);
            }
            _InterlockedDecrement((volatile signed __int32 *)(a1 + 7608));
LABEL_20:
            if ( KiIrqlFlags )
            {
              LOBYTE(CurrentThread) = v13;
              KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentThread);
            }
            __writecr8(v13);
            return;
          }
          PriorityThread = KeQueryPriorityThread(CurrentThread);
        }
        if ( PriorityThread > v17 )
        {
          goto LABEL_15;
        }
        goto LABEL_14;
      }
      v7 = 6896LL;
    }
    v8 = 6932LL;
    goto LABEL_8;
  }
  if ( !(unsigned int)SMKM_STORE<SM_TRAITS>::SmStDirectRead(a1, a2) )
  {
    v20 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 7408));
    *(_QWORD *)a2 = *(_DWORD *)a2 & 7 | ((**(_QWORD **)(a1 + 7400) & 0xFFFFFFFFFFFFFFF8uLL) + 8);
    **(_QWORD **)(a1 + 7400) = a2 | **(_DWORD **)(a1 + 7400) & 7;
    *(_QWORD *)(a1 + 7400) = a2;
    v21 = *(_QWORD *)a2;
    KxReleaseSpinLock((volatile signed __int64 *)(a1 + 7408));
    if ( (v21 & 0xFFFFFFFFFFFFFFF8uLL) == 8 )
    {
      KeSetEvent((PRKEVENT)(a1 + 7368), 0, 0);
    }
    if ( KiIrqlFlags )
    {
      LOBYTE(v22) = v20;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v22);
    }
    __writecr8(v20);
  }
}
