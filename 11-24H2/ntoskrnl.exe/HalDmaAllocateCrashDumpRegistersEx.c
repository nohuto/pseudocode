/*
 * XREFs of HalDmaAllocateCrashDumpRegistersEx
 * Callers:
 *     DifHalDmaAllocateCrashDumpRegistersExWrapper
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpDmaAllocateMapRegisters
 *     HalpDmaAllocateMapRegistersAtHighLevel
 *     HalpDmaExtractFromVerifierShadowAdapter
 *     HalpDmaFreeMapRegisters
 *     HalpIsHvPresent
 *     HalpMmAllocCtxAlloc
 *     HalpMmAllocCtxFree
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 */

NTSTATUS HalDmaAllocateCrashDumpRegistersEx(
        PADAPTER_OBJECT Adapter,
        ULONG NumberOfMapRegisters,
        HAL_DMA_CRASH_DUMP_REGISTER_TYPE Type,
        PVOID *MapRegisterBase,
        PULONG MapRegistersAvailable)
{
  __int64 v5; // rsi
  KIRQL CurrentIrql; // r12
  PADAPTER_OBJECT v8; // rbp
  __int64 v9; // rax
  int v10; // edx
  signed int v11; // r8d
  _QWORD *v12; // r9
  __int64 v13; // r10
  __int64 v14; // rbx
  PULONG v15; // r15
  __int64 v16; // rdi
  unsigned int v17; // ebp
  __int64 MapRegisters; // rax
  __int64 v19; // rbp
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // r13
  __int64 v24; // r9
  _QWORD *v25; // r8
  __int64 v26; // rcx
  NTSTATUS v27; // r13d
  NTSTATUS v28; // ecx
  __int64 MapRegistersAtHighLevel; // rax
  __int64 v30; // rcx
  unsigned int v31; // r8d
  ULONG v32; // eax
  unsigned int v33; // eax
  __int64 v34; // rdx
  __int64 v35; // r8
  NTSTATUS v36; // eax
  __int64 *i; // rdx
  _QWORD *v38; // rax
  _QWORD *v39; // rbx
  __int64 *j; // rcx
  _DMA_OPERATIONS *v41; // rdx
  _DMA_ADAPTER *v42; // rax
  _DMA_ADAPTER *v43; // [rsp+40h] [rbp-48h]
  NTSTATUS v44; // [rsp+90h] [rbp+8h] BYREF

  v5 = NumberOfMapRegisters;
  CurrentIrql = KeGetCurrentIrql();
  v8 = Adapter;
  if ( *(_DWORD *)&Adapter[1].Version != 1634550870 )
  {
    v8 = 0LL;
  }
  v43 = v8;
  v9 = HalpDmaExtractFromVerifierShadowAdapter((__int64)Adapter);
  v14 = v9;
  if ( v9 )
  {
    if ( v10 )
    {
      if ( v12 )
      {
        v15 = MapRegistersAvailable;
        if ( MapRegistersAvailable )
        {
          if ( (unsigned int)v11 <= 1 )
          {
            if ( *(_BYTE *)(v9 + 440) == (_BYTE)v13 && *(_BYTE *)(v9 + 445) != (_BYTE)v13 )
            {
              *v12 = v13;
              *v15 = v5;
              v16 = v11;
              *(_QWORD *)(v9 + 240) = v13;
              *(_DWORD *)(v9 + 248) = v13;
              *(_QWORD *)(v9 + 8LL * v11 + 256) = v13;
              *(_DWORD *)(v9 + 4LL * v11 + 272) = v13;
LABEL_46:
              if ( *MapRegisterBase )
              {
                *((_QWORD *)*MapRegisterBase + 7) = *MapRegisterBase;
              }
              ++*(_DWORD *)(v14 + 4 * v16 + 280);
              if ( !CurrentIrql )
              {
                CurrentIrql = KeAcquireSpinLockRaiseToDpc(&HalpDmaHibernateAdaptersLock);
              }
              for ( i = (__int64 *)HalpDmaHibernateAdapters; i != &HalpDmaHibernateAdapters; i = (__int64 *)*i )
              {
                if ( i - 36 == (__int64 *)v14 )
                {
                  goto LABEL_56;
                }
              }
              v38 = (_QWORD *)qword_140FC41E8;
              v39 = (_QWORD *)(v14 + 288);
              if ( *(__int64 **)qword_140FC41E8 == &HalpDmaHibernateAdapters )
              {
                *v39 = &HalpDmaHibernateAdapters;
                v39[1] = v38;
                *v38 = v39;
                qword_140FC41E8 = (__int64)v39;
LABEL_56:
                if ( !CurrentIrql )
                {
                  KeReleaseSpinLock(&HalpDmaHibernateAdaptersLock, 0);
                }
                if ( !v8 )
                {
                  return 0;
                }
                if ( !CurrentIrql )
                {
                  CurrentIrql = KeAcquireSpinLockRaiseToDpc(&HalpDmaShadowDumpAdaptersLock);
                }
                for ( j = (__int64 *)HalpDmaShadowDumpAdapters; j != &HalpDmaShadowDumpAdapters; j = (__int64 *)*j )
                {
                  if ( j - 4 == (__int64 *)v8 )
                  {
                    goto LABEL_67;
                  }
                }
                v41 = (_DMA_OPERATIONS *)qword_140FC41F8;
                v42 = v8 + 2;
                if ( *(__int64 **)qword_140FC41F8 == &HalpDmaShadowDumpAdapters )
                {
                  *(_QWORD *)&v42->Version = &HalpDmaShadowDumpAdapters;
                  v8[2].DmaOperations = v41;
                  *(_QWORD *)&v41->Size = v42;
                  qword_140FC41F8 = (__int64)&v8[2];
LABEL_67:
                  if ( !CurrentIrql )
                  {
                    KeReleaseSpinLock(&HalpDmaShadowDumpAdaptersLock, 0);
                  }
                  return 0;
                }
              }
              __fastfail(3u);
            }
            v16 = v11;
            v17 = *(_DWORD *)(v9 + 4LL * v11 + 272);
            if ( (unsigned int)v5 <= v17 )
            {
              *MapRegistersAvailable = v5;
              *v12 = *(_QWORD *)(v9 + 8LL * v11 + 256);
LABEL_45:
              v8 = v43;
              goto LABEL_46;
            }
            if ( (unsigned int)v5 <= *(_DWORD *)(v9 + 232) )
            {
              if ( KeGetCurrentIrql() )
              {
                if ( v9 == -272 || *(_BYTE *)(v9 + 442) != (_BYTE)v13 )
                {
                  if ( HalpDmaHibernateRegisterPhase != 1 )
                  {
                    v44 = v5 - v17;
                    MapRegistersAtHighLevel = HalpDmaAllocateMapRegistersAtHighLevel(v9, (unsigned int *)&v44);
                    v30 = MapRegistersAtHighLevel;
                    if ( MapRegistersAtHighLevel )
                    {
                      v31 = v44;
                      if ( v44 == (_DWORD)v5 - v17 )
                      {
                        if ( *(_QWORD *)(v14 + 8 * v16 + 256) )
                        {
                          _mm_lfence();
                          v33 = *(_DWORD *)(v14 + 4 * v16 + 272);
                          v34 = *(_QWORD *)(v14 + 8 * v16 + 256);
                          if ( v33 > 1 )
                          {
                            v35 = v33 - 1;
                            do
                            {
                              v34 = *(_QWORD *)(v34 + 8);
                              --v35;
                            }
                            while ( v35 );
                          }
                          v36 = v44;
                          *(_QWORD *)(v34 + 8) = v30;
                          *(_DWORD *)(v14 + 4 * v16 + 272) += v36;
                          *(_DWORD *)(v14 + 248) = v5;
                        }
                        else
                        {
                          *(_QWORD *)(v14 + 240) = MapRegistersAtHighLevel;
                          *(_DWORD *)(v14 + 248) = v5;
                          *(_QWORD *)(v14 + 8 * v16 + 256) = MapRegistersAtHighLevel;
                          *(_DWORD *)(v14 + 4 * v16 + 272) = v5;
                        }
                        *MapRegisterBase = *(PVOID *)(v14 + 8 * v16 + 256);
                        *v15 = v5;
                        goto LABEL_45;
                      }
                      v32 = v44 + v17;
                      *MapRegisterBase = 0LL;
                      *v15 = v32;
                      HalpDmaFreeMapRegisters(v14, v30, v31);
                    }
                    else
                    {
                      *MapRegisterBase = 0LL;
                      *v15 = v17;
                    }
                    return STATUS_INSUFFICIENT_RESOURCES;
                  }
                  v28 = STATUS_NOT_SUPPORTED;
                }
                else
                {
                  v28 = STATUS_INSUFFICIENT_RESOURCES;
                }
                *v12 = v13;
                *v15 = *(_DWORD *)(v9 + 4LL * v11 + 272);
                return v28;
              }
              MapRegisters = HalpDmaAllocateMapRegisters(v9, v5);
              v19 = MapRegisters;
              if ( !MapRegisters )
              {
                return STATUS_INSUFFICIENT_RESOURCES;
              }
              *(_QWORD *)(v14 + 8 * v16 + 256) = MapRegisters;
              *(_DWORD *)(v14 + 4 * v16 + 272) = v5;
              if ( *(_DWORD *)(v14 + 520) == 3 )
              {
                v44 = guard_dispatch_icall_no_overrides(*(_QWORD *)(*(_QWORD *)(v14 + 512) + 40LL));
                if ( v44 < 0 )
                {
                  goto LABEL_27;
                }
                if ( HalpIsHvPresent() )
                {
                  v22 = HalpMmAllocCtxAlloc(v21, 8 * v5);
                  v23 = v22;
                  if ( v22 )
                  {
                    v24 = 0LL;
                    v25 = (_QWORD *)v19;
                    do
                    {
                      *(_QWORD *)(v22 + 8 * v24) = *v25 >> 12;
                      v24 = (unsigned int)(v24 + 1);
                      v25 = (_QWORD *)v25[1];
                    }
                    while ( v25 );
                    v44 = guard_dispatch_icall_no_overrides(*(_QWORD *)(v19 + 24));
                    HalpMmAllocCtxFree(v26, v23);
                    v27 = v44;
                    if ( v44 < 0 )
                    {
                      HalpDmaFreeMapRegisters(v14, v19, v5);
                      return v27;
                    }
                    *(_BYTE *)(v19 + 64) = 1;
                    goto LABEL_26;
                  }
LABEL_27:
                  HalpDmaFreeMapRegisters(v14, v19, v5);
                  return v44;
                }
              }
LABEL_26:
              *v15 = v5;
              *MapRegisterBase = *(PVOID *)(v14 + 8 * v16 + 256);
              goto LABEL_45;
            }
          }
        }
      }
    }
  }
  return STATUS_INVALID_PARAMETER;
}
