/*
 * XREFs of NvmeControllerInitializeCQIoPolling
 * Callers:
 *     NvmeControllerIoQueuesInitialize
 * Callees:
 *     NvmeControllerUninitializeCQIoPolling
 *     RaidAllocatePool
 *     RaidAllocatePoolEx
 */

__int64 __fastcall NvmeControllerInitializeCQIoPolling(_QWORD *a1, __int64 a2)
{
  _BYTE *v2; // rax
  NTSTATUS v3; // ebx
  int v4; // r12d
  _QWORD *v5; // r13
  PVOID Pool; // rax
  int v9; // ecx
  KDPC_IMPORTANCE v10; // ebp
  __int64 i; // r14
  unsigned __int16 *v12; // rdx
  unsigned int v13; // r15d
  __int64 v14; // rcx
  void *v15; // rdx
  _KDPC *v16; // rcx
  _PROCESSOR_NUMBER ProcNumber; // [rsp+70h] [rbp+8h] BYREF
  int v19; // [rsp+80h] [rbp+18h]

  v2 = (_BYTE *)a1[217];
  v3 = 0;
  ProcNumber = 0;
  v4 = 0;
  v5 = g_CpuInfo;
  if ( *v2 && *(_BYTE *)(a2 + 80) )
  {
    Pool = RaidAllocatePool(
             POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED,
             8LL * *((unsigned int *)g_CpuInfo + 2),
             0x51496152u,
             *(void **)(a1[16] + 8LL));
    *(_QWORD *)(a2 + 88) = Pool;
    if ( Pool )
    {
      v9 = *(_DWORD *)(a1[131] + 36LL);
      v10 = ((*(_DWORD *)(a1[217] + 12LL) & 4) == 0) | 2;
      if ( v9 )
      {
        v4 = -10 * v9;
      }
      *(_DWORD *)(a2 + 84) = v4;
      v19 = *(_DWORD *)(a1[217] + 12LL) & 2;
      for ( i = 0LL; (unsigned int)i < *((_DWORD *)v5 + 2); i = (unsigned int)(i + 1) )
      {
        if ( KeGetProcessorNumberFromIndex(i, &ProcNumber) >= 0 )
        {
          v12 = *(unsigned __int16 **)(56LL * (unsigned int)i + v5[4] + 48);
          if ( v12 )
          {
            v13 = *v12;
          }
          else
          {
            v13 = 0x80000000;
          }
          *(_QWORD *)(*(_QWORD *)(a2 + 88) + 8 * i) = RaidAllocatePoolEx(
                                                        POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED,
                                                        0x20uLL,
                                                        0x51496152u,
                                                        *(void **)(a1[16] + 8LL),
                                                        v13);
          v14 = *(_QWORD *)(a2 + 88);
          v15 = *(void **)(v14 + 8 * i);
          if ( !v15 )
          {
            goto LABEL_4;
          }
          if ( v4 )
          {
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 88) + 8 * i) + 16LL) = ExAllocateTimer(
                                                                              (PEXT_CALLBACK)NvmeControllerIoPollingTimerCallback,
                                                                              v15,
                                                                              4u);
            v14 = *(_QWORD *)(a2 + 88);
            if ( !*(_QWORD *)(*(_QWORD *)(v14 + 8 * i) + 16LL) )
            {
              goto LABEL_4;
            }
          }
          *(_DWORD *)(*(_QWORD *)(v14 + 8 * i) + 4LL) = i;
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 88) + 8 * i) + 24LL) = RaidAllocatePoolEx(
                                                                            POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED,
                                                                            0x40uLL,
                                                                            0x51496152u,
                                                                            *(void **)(a1[16] + 8LL),
                                                                            v13);
          v16 = *(_KDPC **)(*(_QWORD *)(*(_QWORD *)(a2 + 88) + 8 * i) + 24LL);
          if ( !v16 )
          {
            goto LABEL_4;
          }
          if ( v19 )
          {
            KeInitializeDpc(v16, (PKDEFERRED_ROUTINE)NvmeIoPollingDpcRoutine, (PVOID)1);
          }
          else
          {
            KeInitializeThreadedDpc(v16, (PKDEFERRED_ROUTINE)NvmeIoPollingDpcRoutine, (PVOID)1);
          }
          KeSetImportanceDpc(*(PRKDPC *)(*(_QWORD *)(*(_QWORD *)(a2 + 88) + 8 * i) + 24LL), v10);
          v3 = KeSetTargetProcessorDpcEx(*(PKDPC *)(*(_QWORD *)(*(_QWORD *)(a2 + 88) + 8 * i) + 24LL), &ProcNumber);
        }
      }
      if ( v3 >= 0 )
      {
        return (unsigned int)v3;
      }
    }
    else
    {
LABEL_4:
      v3 = STATUS_INSUFFICIENT_RESOURCES;
    }
    NvmeControllerUninitializeCQIoPolling((__int64)a1, a2);
    return (unsigned int)v3;
  }
  return 0LL;
}
