/*
 * XREFs of NtSetInformationWorkerFactory
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ExpLeaveWorkerFactoryAwayMode
 *     ExpRemoveCurrentThreadFromThreadHistory
 *     ExpTryEnterWorkerFactoryAwayMode
 *     ExpWorkerFactoryCheckCreate
 *     ExpWorkerFactoryCreateThread
 *     ExRaiseDatatypeMisalignment
 *     ExSystemExceptionFilter
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 *     KeSetTimer2
 *     KeTimeOutQueueWaiters
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiValidateCpuSetMasks
 *     KxWaitForLockOwnerShip
 *     memmove
 *     memset_0
 *     ObfDereferenceObjectWithTag
 *     ObReferenceObjectByHandle
 */

NTSTATUS NtSetInformationWorkerFactory(
        HANDLE WorkerFactoryHandle,
        WORKERFACTORYINFOCLASS WorkerFactoryInformationClass,
        PVOID WorkerFactoryInformation,
        ULONG WorkerFactoryInformationLength)
{
  KPROCESSOR_MODE PreviousMode; // di
  ULONG v9; // r8d
  __int64 v10; // rcx
  NTSTATUS result; // eax
  NTSTATUS Thread; // r14d
  bool v13; // r12
  unsigned __int64 *v14; // rdi
  unsigned __int8 CurrentIrql; // r13
  _QWORD *v16; // rdx
  _DWORD *v17; // rdi
  int v18; // eax
  int v19; // eax
  char v20; // bl
  char v21; // si
  int v22; // eax
  unsigned int v23; // ecx
  int v24; // eax
  unsigned int v25; // ecx
  unsigned int v26; // eax
  __int64 v27; // rax
  unsigned int v28; // ecx
  __int64 v29; // rdx
  unsigned int v30; // eax
  PVOID v31; // rcx
  int v32; // eax
  int v33; // ecx
  PVOID Object; // [rsp+30h] [rbp-188h] BYREF
  ULONG Size; // [rsp+3Ch] [rbp-17Ch]
  _KLOCK_QUEUE_HANDLE Size_4; // [rsp+40h] [rbp-178h] BYREF
  __int128 v37; // [rsp+60h] [rbp-158h] BYREF
  _OWORD Src[16]; // [rsp+70h] [rbp-148h] BYREF

  memset(&Size_4, 0, sizeof(Size_4));
  v37 = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  memset_0(Src, 0, sizeof(Src));
  if ( WorkerFactoryInformationClass == WorkerFactoryThreadBasePriority )
  {
LABEL_2:
    v9 = 4;
LABEL_3:
    Size = v9;
    if ( WorkerFactoryInformationLength != v9 )
    {
      return STATUS_INFO_LENGTH_MISMATCH;
    }
    if ( WorkerFactoryInformationClass == WorkerFactoryCallbackType )
    {
      if ( PreviousMode && ((unsigned __int8)WorkerFactoryInformation & 3) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
LABEL_7:
      LODWORD(Src[0]) = *(_DWORD *)WorkerFactoryInformation;
    }
    else
    {
      switch ( WorkerFactoryInformationClass )
      {
        case WorkerFactoryIdleTimeout:
          if ( PreviousMode && ((unsigned __int8)WorkerFactoryInformation & 3) != 0 )
          {
            ExRaiseDatatypeMisalignment();
          }
          *(_QWORD *)&Src[0] = *(_QWORD *)WorkerFactoryInformation;
          break;
        case WorkerFactoryBindingCount:
        case WorkerFactoryThreadMinimum:
        case WorkerFactoryThreadMaximum:
          if ( !PreviousMode )
          {
            goto LABEL_7;
          }
          v10 = 0x7FFFFFFF0000LL;
          if ( (unsigned __int64)WorkerFactoryInformation < 0x7FFFFFFF0000LL )
          {
            v10 = (__int64)WorkerFactoryInformation;
          }
          LODWORD(Src[0]) = *(_DWORD *)v10;
          break;
        default:
          __fastfail(0x25u);
      }
    }
    Object = 0LL;
    result = ObReferenceObjectByHandle(WorkerFactoryHandle, 4u, ExpWorkerFactoryObjectType, PreviousMode, &Object, 0LL);
    if ( result >= 0 )
    {
      if ( WorkerFactoryInformationClass != WorkerFactoryAdjustThreadGoal )
      {
        Thread = 0;
        v13 = 0;
        v14 = (unsigned __int64 *)*((_QWORD *)Object + 2);
        Size_4.LockQueue.Lock = v14;
        Size_4.LockQueue.Next = 0LL;
        CurrentIrql = KeGetCurrentIrql();
        __writecr8(2uLL);
        if ( KiIrqlFlags )
        {
          KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
        }
        Size_4.OldIrql = CurrentIrql;
        if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
        {
          v16 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)v14, (__int64)&Size_4);
          if ( v16 )
          {
            KxWaitForLockOwnerShip((__int64)&Size_4, v16);
          }
        }
        else
        {
          KiAcquireQueuedSpinLockInstrumented((__int64)&Size_4, (volatile __int64 *)v14);
        }
        if ( WorkerFactoryInformationClass == WorkerFactoryCallbackType )
        {
          v17 = Object;
          switch ( LODWORD(Src[0]) )
          {
            case 2:
              v18 = *((_DWORD *)Object + 96);
              if ( v18 )
              {
                v19 = v18 - 1;
                *((_DWORD *)Object + 96) = v19;
                if ( !v19 )
                {
LABEL_30:
                  v13 = 1;
                  v20 = 1;
LABEL_34:
                  v21 = 0;
LABEL_35:
                  if ( v13 )
                  {
                    v25 = v17[96];
                    if ( *(_BYTE *)(*((_QWORD *)v17 + 2) + 33LL) )
                    {
                      Thread = STATUS_ABANDONED;
                    }
                    else
                    {
                      v26 = v17[95];
                      if ( v25 >= v26 )
                      {
                        if ( !v21 )
                        {
                          Thread = STATUS_TOO_MANY_THREADS;
                        }
                      }
                      else
                      {
                        if ( v17[100] || v25 + v17[98] >= v26 )
                        {
                          goto LABEL_61;
                        }
                        if ( (v17[102] & 0x200) != 0 )
                        {
                          ExpLeaveWorkerFactoryAwayMode((char *)v17);
                        }
                        ++v17[100];
                        KeReleaseInStackQueuedSpinLock(&Size_4);
                        v20 = 0;
                        Thread = ExpWorkerFactoryCreateThread((__int64)v17);
                        if ( Thread < 0 )
                        {
                          v20 = 1;
                          KeAcquireInStackQueuedSpinLock(*((PKSPIN_LOCK *)v17 + 2), &Size_4);
                          --v17[100];
                          if ( v21 )
                          {
LABEL_61:
                            Thread = 0;
                          }
                        }
                      }
                    }
                  }
                  if ( v20 )
                  {
                    KeReleaseInStackQueuedSpinLock(&Size_4);
                  }
                  ObfDereferenceObjectWithTag(v17, 'tlfD');
                  return Thread;
                }
              }
              else
              {
                Thread = STATUS_UNSUCCESSFUL;
              }
              break;
            case 0:
              v22 = *((_DWORD *)Object + 96);
              v20 = 1;
              if ( v22 == *((_DWORD *)Object + 97) )
              {
                Thread = STATUS_UNSUCCESSFUL;
              }
              else
              {
                *((_DWORD *)Object + 96) = v22 + 1;
              }
              goto LABEL_34;
            case 1:
              goto LABEL_30;
            case 3:
              if ( *((_DWORD *)Object + 96) )
              {
                ExpRemoveCurrentThreadFromThreadHistory((__int64)Object);
                v33 = v17[96] - 1;
                v17[96] = v33;
                --v17[97];
                v13 = v33 == 0;
              }
              else
              {
                Thread = STATUS_UNSUCCESSFUL;
              }
              break;
            default:
LABEL_100:
              Thread = STATUS_INVALID_PARAMETER;
              break;
          }
        }
        else
        {
          if ( WorkerFactoryInformationClass != WorkerFactoryFlags )
          {
            switch ( WorkerFactoryInformationClass )
            {
              case WorkerFactoryIdleTimeout:
                v17 = Object;
                if ( *(_BYTE *)(*((_QWORD *)Object + 2) + 33LL) )
                {
                  goto LABEL_75;
                }
                v29 = *(_QWORD *)&Src[0];
                if ( *(__int64 *)&Src[0] >= 0 )
                {
                  goto LABEL_100;
                }
                if ( *(__int64 *)&Src[0] > -10000000 )
                {
                  v29 = -10000000LL;
                }
                if ( v29 < -6000000000LL )
                {
                  v29 = -6000000000LL;
                }
                *((_QWORD *)Object + 14) = v29;
                *((_QWORD *)&v37 + 1) = -1LL;
                KeSetTimer2((__int64)(v17 + 106), v29, -v29, (__int64)&v37);
                goto LABEL_33;
              case WorkerFactoryBindingCount:
                v17 = Object;
                v23 = *((_DWORD *)Object + 101);
                if ( SLODWORD(Src[0]) >= 0 )
                {
                  v24 = v23 + LODWORD(Src[0]);
                  if ( v23 >= v23 + LODWORD(Src[0]) )
                  {
                    *((_DWORD *)Object + 101) = -1;
                    v24 = -1;
                  }
                  else
                  {
                    *((_DWORD *)Object + 101) = v24;
                  }
                }
                else if ( v23 > -LODWORD(Src[0]) )
                {
                  v24 = v23 + LODWORD(Src[0]);
                  *((_DWORD *)Object + 101) = v23 + LODWORD(Src[0]);
                }
                else
                {
                  *((_DWORD *)Object + 101) = 0;
                  v24 = 0;
                }
                if ( v23 )
                {
                  if ( !v24 && (v17[102] & 0x200) != 0 )
                  {
                    ExpLeaveWorkerFactoryAwayMode((char *)v17);
                  }
                }
                else if ( v24 && ExpTryEnterWorkerFactoryAwayMode(v17) )
                {
                  ExpWorkerFactoryCheckCreate((char *)v17, &Size_4, 0);
                  v20 = 0;
                  goto LABEL_34;
                }
                goto LABEL_33;
              case WorkerFactoryThreadMinimum:
                v17 = Object;
                if ( *(_BYTE *)(*((_QWORD *)Object + 2) + 33LL) )
                {
                  goto LABEL_75;
                }
                v30 = Src[0];
                v13 = LODWORD(Src[0]) > *((_DWORD *)Object + 94);
                *((_DWORD *)Object + 94) = Src[0];
                if ( v17[95] < v30 )
                {
                  v17[95] = v30;
                }
                if ( !v13 )
                {
                  v21 = 0;
                  goto LABEL_67;
                }
                v13 = 0;
                if ( (v17[102] & 0x200) != 0 )
                {
                  ExpLeaveWorkerFactoryAwayMode((char *)v17);
                }
                do
                {
                  if ( (unsigned int)(v17[96] + v17[98]) >= v17[94] )
                  {
                    goto LABEL_33;
                  }
                  ++v17[100];
                  KeReleaseInStackQueuedSpinLock(&Size_4);
                  Thread = ExpWorkerFactoryCreateThread((__int64)v17);
                  KeAcquireInStackQueuedSpinLock(*((PKSPIN_LOCK *)v17 + 2), &Size_4);
                }
                while ( Thread >= 0 );
                --v17[100];
                goto LABEL_33;
              case WorkerFactoryThreadMaximum:
                v17 = Object;
                v27 = *((_QWORD *)Object + 2);
                if ( *(_BYTE *)(v27 + 33) )
                {
LABEL_75:
                  Thread = STATUS_ABANDONED;
                  goto LABEL_33;
                }
                v21 = 1;
                v28 = Src[0];
                if ( LODWORD(Src[0])
                  && (!*((_DWORD *)Object + 95) && *(_DWORD *)(v27 + 24) || *(int *)(*(_QWORD *)(v27 + 8) + 4LL) > 0) )
                {
                  v13 = 1;
                }
                *((_DWORD *)Object + 95) = Src[0];
                if ( v28 < v17[94] )
                {
                  v17[94] = v28;
                  v20 = 1;
                }
                else
                {
LABEL_67:
                  v20 = 1;
                }
                break;
              default:
                __fastfail(0x25u);
            }
            goto LABEL_35;
          }
          v17 = Object;
          *((_DWORD *)Object + 102) = *((_DWORD *)Object + 102) & 0xFFFFF7FF | ((Src[0] & 1) << 11);
        }
LABEL_33:
        v20 = 1;
        goto LABEL_34;
      }
      v31 = Object;
      v32 = Src[0];
      if ( !LODWORD(Src[0]) )
      {
        v32 = KeNumberProcessors_0;
        v31 = Object;
      }
      *(_DWORD *)(*(_QWORD *)(*((_QWORD *)Object + 2) + 8LL) + 44LL) = v32;
      ObfDereferenceObjectWithTag(v31, 'tlfD');
      return 0;
    }
  }
  else
  {
    switch ( WorkerFactoryInformationClass )
    {
      case WorkerFactoryIdleTimeout:
        v9 = 8;
        goto LABEL_3;
      case WorkerFactoryBindingCount:
      case WorkerFactoryThreadMinimum:
      case WorkerFactoryThreadMaximum:
      case WorkerFactoryAdjustThreadGoal:
      case WorkerFactoryCallbackType:
      case WorkerFactoryTimeoutWaiters:
      case WorkerFactoryFlags:
      case WorkerFactoryThreadSoftMaximum:
        goto LABEL_2;
      case WorkerFactoryPaused:
        result = STATUS_NOT_IMPLEMENTED;
        break;
      case WorkerFactoryStackInformation:
        v9 = 16;
        goto LABEL_3;
      case WorkerFactoryThreadCpuSets:
        if ( WorkerFactoryInformationLength >= 0x100 )
        {
          v9 = 256;
        }
        else
        {
          v9 = WorkerFactoryInformationLength + (WorkerFactoryInformationLength & 7);
        }
        goto LABEL_3;
      default:
        result = STATUS_INVALID_INFO_CLASS;
        break;
    }
  }
  return result;
}
