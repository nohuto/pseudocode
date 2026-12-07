/*
 * XREFs of NvmeAdapterDrainFabricControllerQueue
 * Callers:
 *     NvmeAdapterNvmeControllerRebuildAssociationWork
 *     NvmeAdapterStopFabricNvmeControllerOperations
 * Callees:
 *     __security_check_cookie
 *     NvmeAdapterAllocateContiguousIoResources
 *     NvmeAdapterExecuteXrb
 *     NvmeAdapterRaiseIrqlAndExecuteXrb
 *     RaidAllocateNvmeSrb
 *     RaidAllocatePool
 *     RaidSrbStatusToNtStatus
 *     RaidZeroXrb
 *     RaSrbSetMiniportContext
 *     StorEtwNvmeControllerEvent
 */

void __fastcall NvmeAdapterDrainFabricControllerQueue(__int64 a1)
{
  __int64 v1; // r15
  char *v3; // rsi
  __int64 v4; // rbp
  void *v5; // r14
  _DWORD *NvmeSrb; // rax
  __int64 v7; // rbx
  int v8; // edi
  unsigned int v9; // r8d
  unsigned int i; // ecx
  __int64 v11; // rdx
  __int64 v12; // rax
  char *Pool; // rax
  __int64 v14; // rax
  _QWORD *ContiguousIoResources; // rax
  __int64 v16; // rdx
  _QWORD *v17; // rdi
  void *v18; // r12
  __int64 v19; // r8
  int v20; // eax
  UNICODE_STRING v21; // [rsp+A0h] [rbp-E8h] BYREF
  STRING DestinationString; // [rsp+B0h] [rbp-D8h] BYREF
  _WORD v23[64]; // [rsp+D0h] [rbp-B8h] BYREF

  v1 = *(_QWORD *)(a1 + 88);
  DestinationString = 0LL;
  v3 = 0LL;
  v21 = 0LL;
  v4 = *(_QWORD *)(v1 + 128);
  v5 = 0LL;
  NvmeSrb = RaidAllocateNvmeSrb(v1, 1);
  v7 = (__int64)NvmeSrb;
  if ( !NvmeSrb )
  {
    goto LABEL_2;
  }
  if ( *((_BYTE *)NvmeSrb + 2) == 40 )
  {
    v9 = NvmeSrb[14];
    if ( v9 )
    {
      for ( i = 0; i < v9; ++i )
      {
        v11 = *(unsigned int *)(v7 + 4LL * i + 120);
        if ( (unsigned int)v11 >= 0x80 && (unsigned int)v11 < *(_DWORD *)(v7 + 16) )
        {
          v12 = v7 + v11;
          if ( *(_DWORD *)(v7 + v11) == 68 )
          {
            goto LABEL_12;
          }
        }
      }
    }
  }
  v12 = 0LL;
LABEL_12:
  *(_DWORD *)(v12 + 16) = 4;
  Pool = (char *)RaidAllocatePool(POOL_FLAG_NON_PAGED, 0x58uLL, 0x464E6152u, *(void **)(v4 + 8));
  v3 = Pool;
  if ( !Pool )
  {
    goto LABEL_2;
  }
  *(_DWORD *)Pool = 5767169;
  *((_QWORD *)Pool + 1) = *(_QWORD *)(v1 + 560);
  *((_WORD *)Pool + 2) = *(_WORD *)(a1 + 136);
  v14 = 316LL;
  if ( *(_DWORD *)v4 != 1314275652 )
  {
    v14 = 524LL;
  }
  ContiguousIoResources = NvmeAdapterAllocateContiguousIoResources(
                            524LL,
                            ((*(_DWORD *)(v14 + v4) + 7) & 0xFFFFFFF8) + 1200);
  v5 = ContiguousIoResources;
  if ( !ContiguousIoResources )
  {
LABEL_2:
    LOBYTE(v8) = 23;
    goto LABEL_22;
  }
  v17 = ContiguousIoResources + 6;
  RaidZeroXrb((__int64)(ContiguousIoResources + 6), v16, 0, 0LL);
  *((_BYTE *)v17 + 17) |= 0x20u;
  v17[23] = v3;
  v17[21] = v7;
  v17[27] = v4;
  v17[98] = v1;
  *(_QWORD *)(v7 + 96) = v17;
  *(_QWORD *)(v7 + 64) = v3;
  *(_DWORD *)(v7 + 60) = 88;
  *(_DWORD *)(v7 + 24) = 256;
  *(_DWORD *)(v7 + 40) = 10;
  RaSrbSetMiniportContext((int *)v4, v7, (__int64)v5 + 1200);
  v18 = v17 + 83;
  KeInitializeEvent((PRKEVENT)(v17 + 83), NotificationEvent, 0);
  v17[82] = RaidXrbSignalCompletion;
  if ( (*(_DWORD *)(v4 + 144) & 0x1000LL) != 0 )
  {
    v20 = NvmeAdapterRaiseIrqlAndExecuteXrb(v4, v17);
  }
  else
  {
    v20 = NvmeAdapterExecuteXrb(v4, v17, v19);
  }
  v8 = v20;
  if ( v20 >= 0 )
  {
    KeWaitForSingleObject(v18, Executive, 0, 0, 0LL);
    v8 = RaidSrbStatusToNtStatus(*(_BYTE *)(v7 + 3));
  }
  *(_WORD *)(a1 + 148) = 0;
  if ( v8 < 0 )
  {
LABEL_22:
    RtlInitAnsiString(&DestinationString, v3 + 20);
    v21.MaximumLength = 128;
    v21.Buffer = v23;
    RtlAnsiStringToUnicodeString(&v21, &DestinationString, 0);
    StorEtwNvmeControllerEvent(
      v1,
      1,
      3,
      (__int64)L"Controller drain queue failure",
      L"QueueId",
      *(_WORD *)(a1 + 136),
      L"Status",
      v8,
      L"TransportErrorCode",
      *((_DWORD *)v3 + 4),
      v23,
      0,
      (void *)&word_140155038,
      0,
      (void *)&word_140155038,
      0,
      (void *)&word_140155038,
      0,
      (void *)&word_140155038,
      0);
    if ( !v5 )
    {
      goto LABEL_24;
    }
  }
  MmFreeContiguousMemory(v5);
LABEL_24:
  ExFreePoolWithTag(v3, 'FNaR');
  if ( v7 )
  {
    ExFreePoolWithTag((PVOID)v7, 'rSaR');
  }
}
