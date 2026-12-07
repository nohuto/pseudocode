/*
 * XREFs of ?SmStWorker@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAX@Z
 * Callers:
 *     ?SmStWorkerThread@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAX@Z
 * Callees:
 *     ?SmStAcquireStoreLockExclusive@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@@Z
 *     ?SmStReleaseStoreLockExclusive@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@@Z
 *     ?SmWorkItemFree@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@PEAU?$SMKM_STORE@USM_TRAITS@@@@PEAU_ST_WORK_ITEM_HDR@@PEAJ@Z
 *     ?StIdleTimeoutProcess@?$ST_STORE@USM_TRAITS@@@@SAXPEAU1@@Z
 *     ?StWorkItemProcess@?$ST_STORE@USM_TRAITS@@@@SAJPEAU1@PEAU_ST_WORK_ITEM@1@@Z
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAcquireSpinLockRaiseToDpc
 *     KeDelayExecutionThread
 *     KeQueryPriorityThread
 *     KeResetEvent
 *     KeSetActualBasePriorityThread
 *     KeSetEvent
 *     KeWaitForMultipleObjects
 *     KiCheckForKernelApcDelivery
 *     KiLowerIrqlProcessIrqlFlags
 *     KxReleaseSpinLock
 *     MiChargeResident
 *     MiReturnResident
 *     PsGetPagePriorityThread
 *     PsSetPagePriorityThread
 */

__int64 __fastcall SMKM_STORE<SM_TRAITS>::SmStWorker(__int64 a1)
{
  __int64 v1; // rbx
  int v3; // r13d
  struct _KTHREAD *CurrentThread; // rdi
  __int64 v5; // rax
  int v6; // edx
  int v7; // eax
  int v8; // ecx
  int v9; // ebp
  struct _KTHREAD *v10; // rbp
  __int64 v11; // r11
  bool v12; // zf
  __int64 result; // rax
  LARGE_INTEGER *Timeout; // rax
  NTSTATUS v15; // eax
  NTSTATUS v16; // ecx
  unsigned __int64 *v17; // r14
  int v18; // ebp
  KIRQL v19; // al
  __int64 *v20; // rdx
  unsigned __int64 v21; // rsi
  __int64 *v22; // rdi
  __int64 v23; // r8
  unsigned __int64 v24; // r9
  char v25; // al
  struct _KTHREAD *v26; // rax
  int v27; // eax
  struct _KTHREAD *v28; // rax
  unsigned __int64 *v29; // rcx
  __int64 *v30; // rdx
  unsigned __int64 *v31; // rcx
  __int64 *v32; // rdx
  __int64 v33; // rax
  KPRIORITY v34; // edi
  __int64 v35; // rax
  int v36; // edx
  KPRIORITY v37; // ecx
  int v38; // ecx
  PVOID Object[2]; // [rsp+40h] [rbp-48h] BYREF
  int v40; // [rsp+90h] [rbp+8h] BYREF
  LARGE_INTEGER Interval; // [rsp+98h] [rbp+10h] BYREF

  v1 = *(_QWORD *)a1;
  v3 = 0;
  Interval.QuadPart = 0LL;
  _interlockedbittestandset((volatile signed __int32 *)&KeGetCurrentThread()[1].SwapListEntry + 2, 4u);
  CurrentThread = KeGetCurrentThread();
  v5 = *(unsigned __int8 *)(v1 + 6822);
  v6 = *(_DWORD *)(v1 + 7592);
  if ( (_BYTE)v5 == 4 )
  {
    v7 = *(_DWORD *)(v1 + 7592);
  }
  else
  {
    v7 = *((_DWORD *)`SMKM_STORE<SM_TRAITS>::SmStGetPriorityByMemoryCondition'::`2'::PriorityByMemoryCondition + v5);
  }
  if ( v7 >= v6 )
  {
    v6 = v7;
  }
  KeSetActualBasePriorityThread((ULONG_PTR)CurrentThread, v6);
  v8 = 0;
  v9 = 0;
  if ( (*(_BYTE *)(v1 + 6821) & 4) != 0 )
  {
    if ( !CurrentThread )
    {
      CurrentThread = KeGetCurrentThread();
    }
    if ( (unsigned int)PsGetPagePriorityThread((__int64)CurrentThread) )
    {
      PsSetPagePriorityThread((__int64)CurrentThread, 0);
    }
    v10 = KeGetCurrentThread();
    if ( (unsigned int)MiChargeResident(
                         *((ULONG **)qword_140E30208 + HIWORD(v10->ApcState.Process[2].ProcessListEntry.Blink)),
                         0x1AuLL,
                         1024LL) )
    {
      --v10->SpecialApcDisable;
      LOBYTE(v10[1].Queue) |= 4u;
    }
    else
    {
      v3 = -1073741670;
    }
    *((_DWORD *)&CurrentThread[1].SwapListEntry + 3) |= 2u;
    v8 = v3;
    v9 = v3;
    v3 = v3 >= 0;
  }
  *(_DWORD *)(a1 + 32) = v8;
  KeSetEvent((PRKEVENT)(a1 + 8), 0, 0);
  if ( v9 >= 0 )
  {
    Object[0] = (PVOID)(v1 + 6944);
    Object[1] = (PVOID)(v1 + 6968);
    while ( 1 )
    {
      while ( 1 )
      {
LABEL_22:
        Timeout = 0LL;
        if ( *(_QWORD *)(v1 + 7456) )
        {
          Timeout = (LARGE_INTEGER *)(v1 + 7456);
        }
        v15 = KeWaitForMultipleObjects(2u, Object, WaitAny, Executive, 0, 0, Timeout, 0LL);
        v40 = v15;
        v16 = v15;
        if ( v15 >= 2 )
        {
          break;
        }
LABEL_25:
        if ( !v16 )
        {
          KeResetEvent((PRKEVENT)Object[0]);
          v17 = (unsigned __int64 *)(v1 + 6912);
          while ( 1 )
          {
            while ( 1 )
            {
              v18 = 0;
              v19 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 6872));
              v20 = *(__int64 **)(v1 + 6920);
              v21 = v19;
              if ( v20 == (__int64 *)v17 )
              {
                v29 = (unsigned __int64 *)(v1 + 6880);
                v30 = *(__int64 **)(v1 + 6888);
                if ( v30 == (__int64 *)(v1 + 6880) )
                {
                  if ( !*(_DWORD *)(v1 + 6936) )
                  {
                    v33 = *(unsigned __int8 *)(v1 + 6822);
                    v34 = *(_DWORD *)(v1 + 7592);
                    if ( (_BYTE)v33 != 4 )
                    {
                      v37 = *((_DWORD *)`SMKM_STORE<SM_TRAITS>::SmStGetPriorityByMemoryCondition'::`2'::PriorityByMemoryCondition
                            + v33);
                      if ( v37 < v34 )
                      {
                        v37 = *(_DWORD *)(v1 + 7592);
                      }
                      v34 = v37;
                    }
                    if ( KeQueryPriorityThread(*(PKTHREAD *)(v1 + 7016)) > v34 )
                    {
                      v35 = *(unsigned __int8 *)(v1 + 6822);
                      v36 = *(_DWORD *)(v1 + 7592);
                      if ( (_BYTE)v35 != 4 )
                      {
                        v38 = *((_DWORD *)`SMKM_STORE<SM_TRAITS>::SmStGetPriorityByMemoryCondition'::`2'::PriorityByMemoryCondition
                              + v35);
                        if ( v38 < v36 )
                        {
                          v38 = *(_DWORD *)(v1 + 7592);
                        }
                        v36 = v38;
                      }
                      KeSetActualBasePriorityThread(*(_QWORD *)(v1 + 7016), v36);
                    }
                  }
                  v31 = (unsigned __int64 *)(v1 + 6896);
                  v32 = *(__int64 **)(v1 + 6904);
                  if ( v32 == (__int64 *)(v1 + 6896) )
                  {
                    v22 = 0LL;
                  }
                  else
                  {
                    v22 = (__int64 *)*v31;
                    *v31 = *(_QWORD *)*v31 & 0xFFFFFFFFFFFFFFF8uLL;
                    if ( v22 == v32 )
                    {
                      *(_QWORD *)(v1 + 6904) = v1 + 6896;
                      *v31 = 0LL;
                    }
                    else
                    {
                      *v32 = *v32 & 7 | (8 * ((unsigned __int64)*v32 >> 3) - 8);
                    }
                    if ( !--*(_DWORD *)(v1 + 6932)
                      && (*(_BYTE *)v22 & 7) == 6
                      && *(_BYTE *)(v1 + 6822)
                      && KeQueryPriorityThread(*(PKTHREAD *)(v1 + 7016)) > 4 )
                    {
                      KeSetActualBasePriorityThread(*(_QWORD *)(v1 + 7016), 4);
                    }
                  }
                }
                else
                {
                  v22 = (__int64 *)*v29;
                  *v29 = *(_QWORD *)*v29 & 0xFFFFFFFFFFFFFFF8uLL;
                  if ( v22 == v30 )
                  {
                    *(_QWORD *)(v1 + 6888) = v1 + 6880;
                    *v29 = 0LL;
                  }
                  else
                  {
                    *v30 = *v30 & 7 | (8 * ((unsigned __int64)*v30 >> 3) - 8);
                  }
                  --*(_DWORD *)(v1 + 6928);
                }
              }
              else
              {
                v22 = (__int64 *)*v17;
                *v17 = *(_QWORD *)*v17 & 0xFFFFFFFFFFFFFFF8uLL;
                if ( v22 == v20 )
                {
                  *(_QWORD *)(v1 + 6920) = v1 + 6912;
                  *v17 = 0LL;
                }
                else
                {
                  *v20 = *v20 & 7 | (8 * ((unsigned __int64)*v20 >> 3) - 8);
                }
                v18 = 1;
                --*(_DWORD *)(v1 + 6932);
              }
              KxReleaseSpinLock((volatile signed __int64 *)(v1 + 6872));
              if ( KiIrqlFlags )
              {
                KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v21);
              }
              __writecr8(v21);
              if ( !v22 )
              {
                goto LABEL_22;
              }
              SMKM_STORE<SM_TRAITS>::SmStAcquireStoreLockExclusive(v1);
              v25 = *(_BYTE *)(v1 + 6821);
              if ( (v25 & 1) == 0 || v18 )
              {
                break;
              }
              v27 = *((_DWORD *)v22 + 2);
              v40 = -1073741058;
              if ( v27 == 2 )
              {
                ExFreePoolWithTag(v22, 0);
              }
              else if ( v27 == 3 )
              {
                *(_DWORD *)(v1 + 6800) &= ~1u;
              }
LABEL_47:
              if ( (*(_BYTE *)(v1 + 6821) & 4) != 0 )
              {
                if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v1 + 6824), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
                {
                  ExfTryToWakePushLock((volatile signed __int64 *)(v1 + 6824));
                }
                KeAbPostRelease(v1 + 6824);
                v28 = KeGetCurrentThread();
                v12 = v28->SpecialApcDisable++ == -1;
                if ( v12 && ($782CF2A81CAEA01CE164638178FA3227 *)v28->ApcState.ApcListHead[0].Flink != &v28->152 )
                {
                  KiCheckForKernelApcDelivery();
                }
              }
            }
            if ( (v25 & 2) == 0 || (*(_DWORD *)v22 & 7) != 0 )
            {
              v40 = ST_STORE<SM_TRAITS>::StWorkItemProcess(v1, (__int64)v22, v23, v24);
              if ( v40 == 259 )
              {
                goto LABEL_47;
              }
            }
            else
            {
              v40 = -1073741058;
            }
            if ( (*(_BYTE *)(v1 + 6821) & 4) != 0 )
            {
              if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v1 + 6824), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
              {
                ExfTryToWakePushLock((volatile signed __int64 *)(v1 + 6824));
              }
              KeAbPostRelease(v1 + 6824);
              v26 = KeGetCurrentThread();
              v12 = v26->SpecialApcDisable++ == -1;
              if ( v12 && ($782CF2A81CAEA01CE164638178FA3227 *)v26->ApcState.ApcListHead[0].Flink != &v26->152 )
              {
                KiCheckForKernelApcDelivery();
              }
            }
            SMKM_STORE_MGR<SM_TRAITS>::SmWorkItemFree(*(_QWORD *)(v1 + 7584), v1, (__int64)v22, &v40);
          }
        }
        if ( v16 == STATUS_WAIT_1 )
        {
          goto LABEL_14;
        }
      }
      if ( v15 == STATUS_TIMEOUT )
      {
        SMKM_STORE<SM_TRAITS>::SmStAcquireStoreLockExclusive(v1);
        ST_STORE<SM_TRAITS>::StIdleTimeoutProcess(v1);
        SMKM_STORE<SM_TRAITS>::SmStReleaseStoreLockExclusive(v1);
        v16 = 0;
        v40 = 0;
        goto LABEL_25;
      }
    }
  }
LABEL_14:
  if ( v3 )
  {
    MiReturnResident(
      *((_QWORD *)qword_140E30208 + HIWORD(KeGetCurrentThread()->ApcState.Process[2].ProcessListEntry.Blink)),
      0x1AuLL);
    *(_BYTE *)(v11 + 1448) &= ~4u;
    v12 = (*(_WORD *)(v11 + 486))++ == 0xFFFF;
    if ( v12 && *(_QWORD *)(v11 + 152) != v11 + 152 )
    {
      KiCheckForKernelApcDelivery();
    }
  }
  result = *(unsigned int *)(v1 + 7608);
  for ( Interval.QuadPart = -150000LL; (_DWORD)result; result = *(unsigned int *)(v1 + 7608) )
  {
    KeDelayExecutionThread(0, 0, &Interval);
  }
  return result;
}
