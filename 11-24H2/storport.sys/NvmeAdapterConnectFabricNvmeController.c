/*
 * XREFs of NvmeAdapterConnectFabricNvmeController
 * Callers:
 *     NvmeAdapterConnectControllerInternal
 * Callees:
 *     NvmeAdapterAllocateControllerIoQueues
 *     NvmeAdapterAllocateControllerQueueResources
 *     NvmeAdapterAllocateFabricNvmeControllerAsyncEventCommands
 *     NvmeAdapterCleanupFabricNvmeController
 *     NvmeAdapterConfigureFabricController
 *     NvmeAdapterCreateFabricControllerQueue
 *     NvmeAdapterEnableFabricController
 *     NvmeAdapterEnableFabricControllerAsyncEvent
 *     NvmeAdapterGetControllerIdentifyData
 *     NvmeAdapterGetControllerNvmSetData
 *     NvmeAdapterGetFabricControllerFeature
 *     NvmeAdapterGetFabricControllerProperty
 *     NvmeAdapterInitializeControllerQueue
 *     NvmeAdapterNvmeConnectFabricControllerQueue
 *     NvmeAdapterSetControllerArbitrationBurst
 *     NvmeAdapterSetFabricControllerIoQueueCount
 *     NvmeAdapterSetFabricControllerKeepAliveTimeout
 *     NvmeControllerCreatePendingIoQueueContext
 *     NvmeFabricControllerQueueAuthenticate
 *     RaidAllocatePool
 *     StorEtwNvmeControllerEvent
 */

__int64 __fastcall NvmeAdapterConnectFabricNvmeController(
        _QWORD *DeferredContext,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int16 a5,
        _DWORD *a6)
{
  __int64 v6; // r13
  __int64 v7; // rbp
  int v8; // eax
  __int64 v9; // rsi
  int FabricControllerQueue; // edi
  _DWORD *v12; // rax
  __int64 v13; // rcx
  _DWORD *v14; // r15
  unsigned int v15; // ecx
  _DWORD *v16; // rsi
  char *v17; // r14
  int v18; // eax
  unsigned int v19; // ecx
  unsigned __int16 v20; // di
  PVOID Pool; // rax
  unsigned int v22; // eax
  unsigned __int16 i; // di
  int v24; // eax
  int v25; // edx
  char v26; // al
  char v27; // cl
  __int64 v28; // rcx
  const wchar_t *v29; // r9
  __int64 v30; // rax
  __int64 v31; // rax
  wchar_t *Dpc; // [rsp+20h] [rbp-B8h]
  int v34; // [rsp+28h] [rbp-B0h]
  int v35; // [rsp+28h] [rbp-B0h]
  int v36; // [rsp+28h] [rbp-B0h]
  int v37; // [rsp+30h] [rbp-A8h]
  int v38; // [rsp+30h] [rbp-A8h]
  wchar_t *v39; // [rsp+30h] [rbp-A8h]
  int v40; // [rsp+38h] [rbp-A0h]
  int v41; // [rsp+38h] [rbp-A0h]
  __int16 v42; // [rsp+38h] [rbp-A0h]
  int v43; // [rsp+40h] [rbp-98h]
  int v44; // [rsp+40h] [rbp-98h]
  wchar_t *v45; // [rsp+40h] [rbp-98h]
  int v46; // [rsp+48h] [rbp-90h]
  int v47; // [rsp+48h] [rbp-90h]
  unsigned __int64 v48; // [rsp+48h] [rbp-90h]
  unsigned int v49; // [rsp+E0h] [rbp+8h] BYREF
  int v50; // [rsp+F8h] [rbp+20h] BYREF

  v6 = DeferredContext[16];
  v49 = 0;
  v7 = a3;
  v8 = a5;
  v9 = a2;
  if ( (_WORD)a4 || a5 )
  {
    if ( *((_DWORD *)DeferredContext + 143) != 1 )
    {
      FabricControllerQueue = -1073741637;
      *a6 = 34;
LABEL_97:
      *((_DWORD *)DeferredContext + 142) = 3;
      NvmeAdapterCleanupFabricNvmeController((__int64)DeferredContext, a2, a3, a4);
      return (unsigned int)FabricControllerQueue;
    }
    if ( (_WORD)a4 )
    {
      *((_WORD *)DeferredContext + 10) = a4;
    }
    if ( (_WORD)v8 )
    {
      if ( (unsigned __int16)v8 < 2u )
      {
        FabricControllerQueue = -1073741811;
        *a6 = 35;
        goto LABEL_97;
      }
      *((_DWORD *)DeferredContext + 2) = v8;
    }
  }
  *((_DWORD *)DeferredContext + 142) = 1;
  *((_WORD *)DeferredContext + 11) = 0;
  FabricControllerQueue = NvmeAdapterCreateFabricControllerQueue(DeferredContext[89]);
  if ( FabricControllerQueue < 0 )
  {
    *a6 = 8;
    goto LABEL_97;
  }
  FabricControllerQueue = NvmeAdapterAllocateControllerQueueResources(DeferredContext[89]);
  if ( FabricControllerQueue < 0 )
  {
    *a6 = 9;
    goto LABEL_97;
  }
  FabricControllerQueue = NvmeAdapterNvmeConnectFabricControllerQueue(DeferredContext[89]);
  if ( FabricControllerQueue < 0 )
  {
    v12 = a6;
    *((_DWORD *)DeferredContext + 298) = 7;
    *v12 = 10;
    goto LABEL_97;
  }
  if ( (DeferredContext[17] & 0x40) != 0 )
  {
    if ( !v9 )
    {
      FabricControllerQueue = -1073741715;
      *a6 = 11;
      goto LABEL_97;
    }
    v13 = DeferredContext[89];
    DeferredContext[208] = v9;
    DeferredContext[209] = v7;
    FabricControllerQueue = NvmeFabricControllerQueueAuthenticate(v13);
    if ( FabricControllerQueue < 0 )
    {
      *a6 = 11;
      goto LABEL_97;
    }
  }
  v14 = DeferredContext + 72;
  *(_DWORD *)(DeferredContext[89] + 120LL) = 5;
  *((_DWORD *)DeferredContext + 142) = 2;
  FabricControllerQueue = NvmeAdapterGetFabricControllerProperty((__int64)DeferredContext, 8, DeferredContext + 72);
  if ( FabricControllerQueue < 0 )
  {
    *a6 = 13;
    goto LABEL_97;
  }
  v15 = HIWORD(*v14);
  if ( !v15 || v15 <= 1 && (*v14 & 0xFF00u) < 0x300 )
  {
    FabricControllerQueue = -1073741735;
    *a6 = 14;
    goto LABEL_97;
  }
  FabricControllerQueue = NvmeAdapterGetFabricControllerProperty((__int64)DeferredContext, 0, DeferredContext + 73);
  if ( FabricControllerQueue < 0 )
  {
    *a6 = 15;
    goto LABEL_97;
  }
  v16 = a6;
  FabricControllerQueue = NvmeAdapterConfigureFabricController((__int64)DeferredContext, a6);
  if ( FabricControllerQueue < 0 )
  {
    goto LABEL_97;
  }
  FabricControllerQueue = NvmeAdapterEnableFabricController((__int64)DeferredContext, v16);
  if ( FabricControllerQueue < 0 )
  {
    *((_DWORD *)DeferredContext + 298) = 8;
    goto LABEL_97;
  }
  v17 = (char *)(DeferredContext + 74);
  FabricControllerQueue = NvmeAdapterGetControllerIdentifyData(
                            (__int64)DeferredContext,
                            0,
                            1,
                            0,
                            0,
                            DeferredContext + 74);
  if ( FabricControllerQueue < 0 )
  {
    *v16 = 20;
    *((_DWORD *)DeferredContext + 298) = 30;
    goto LABEL_97;
  }
  v50 = 0;
  if ( (int)NvmeAdapterGetFabricControllerFeature((__int64)DeferredContext, a2, 4, a4, 0, v34, v37, v40, v43, v46, &v50) >= 0 )
  {
    *((_WORD *)DeferredContext + 28) = v50;
  }
  v18 = *((_DWORD *)DeferredContext + 143);
  a2 = (__int64)&word_140155058;
  FabricControllerQueue = 0;
  if ( v18 == 1 )
  {
    v19 = *(_DWORD *)(*(_QWORD *)v17 + 516LL);
    if ( !v19 )
    {
      *v16 = 21;
      FabricControllerQueue = -1073741637;
      goto LABEL_97;
    }
    v20 = 255;
    if ( v19 > 0xFF )
    {
      StorEtwNvmeControllerEvent(
        (__int64)DeferredContext,
        1,
        3,
        (__int64)L"NN exceeds limit",
        L"NN",
        v19,
        L"Limit",
        255,
        &word_140155058,
        0,
        &word_140155058,
        0,
        (void *)&word_140155058,
        0,
        (void *)&word_140155058,
        0,
        (void *)&word_140155058,
        0,
        (void *)&word_140155058,
        0);
    }
    if ( *(_DWORD *)(*(_QWORD *)v17 + 516LL) < 0xFFu )
    {
      v20 = *(_DWORD *)(*(_QWORD *)v17 + 516LL);
    }
    *((_WORD *)DeferredContext + 12) = v20;
    Pool = RaidAllocatePool(POOL_FLAG_NON_PAGED, 4LL * v20, 0x52436152u, *(void **)(v6 + 8));
    DeferredContext[76] = Pool;
    if ( !Pool )
    {
      FabricControllerQueue = -1073741801;
      goto LABEL_97;
    }
    if ( (*v14 & 0xFFFF0000) >= 0x20000 )
    {
      FabricControllerQueue = NvmeAdapterGetControllerIdentifyData(
                                (__int64)DeferredContext,
                                -1,
                                6,
                                0,
                                0,
                                DeferredContext + 75);
      if ( FabricControllerQueue < 0 )
      {
        *v16 = 22;
        goto LABEL_97;
      }
    }
    if ( (*(_BYTE *)(*(_QWORD *)v17 + 525LL) & 1) != 0 )
    {
      FabricControllerQueue = NvmeAdapterGetFabricControllerFeature(
                                (__int64)DeferredContext,
                                a2,
                                6,
                                a4,
                                0,
                                v35,
                                v38,
                                v41,
                                v44,
                                v47,
                                &v49);
      if ( FabricControllerQueue < 0 )
      {
        *v16 = 23;
        goto LABEL_97;
      }
      DeferredContext[17] = ((unsigned __int64)v49 << 19) ^ (DeferredContext[17] ^ ((unsigned __int64)v49 << 19)) & 0xFFFFFFFFFFF7FFFFuLL;
    }
    v22 = *((_DWORD *)DeferredContext + 2);
    if ( v22 >= (unsigned int)(unsigned __int16)*((_DWORD *)DeferredContext + 146) + 1 )
    {
      v22 = (unsigned __int16)*((_DWORD *)DeferredContext + 146) + 1;
    }
    *((_DWORD *)DeferredContext + 2) = v22;
    FabricControllerQueue = NvmeAdapterSetFabricControllerIoQueueCount((__int64)DeferredContext, a2, a3, a4);
    if ( FabricControllerQueue < 0 )
    {
      *v16 = 24;
      goto LABEL_97;
    }
    FabricControllerQueue = NvmeAdapterAllocateControllerIoQueues((__int64)DeferredContext);
    if ( FabricControllerQueue < 0 )
    {
      *v16 = 25;
      goto LABEL_97;
    }
    for ( i = 1; i <= *((_WORD *)DeferredContext + 10); ++i )
    {
      NvmeAdapterInitializeControllerQueue((__int64)DeferredContext, i, 0);
    }
    a3 = *(_QWORD *)v17;
    v24 = 0x200000;
    LOBYTE(a4) = *(_BYTE *)(*(_QWORD *)v17 + 77LL);
    if ( (_BYTE)a4 )
    {
      a2 = (unsigned int)(1 << ((*((_BYTE *)DeferredContext + 590) & 0xF) + 12) << a4);
      if ( (int)a2 < 0x200000 )
      {
        v24 = 1 << ((*((_BYTE *)DeferredContext + 590) & 0xF) + 12) << a4;
      }
    }
    *((_DWORD *)DeferredContext + 155) = v24;
    if ( (*(_DWORD *)(a3 + 96) & 4) != 0 )
    {
      if ( *(_WORD *)(a3 + 338) )
      {
        FabricControllerQueue = NvmeAdapterGetControllerNvmSetData((__int64)DeferredContext);
        if ( FabricControllerQueue < 0 )
        {
          *v16 = 26;
          goto LABEL_97;
        }
      }
    }
    NvmeAdapterSetControllerArbitrationBurst((__int64)DeferredContext, a2, a3, a4);
    v25 = *((unsigned __int16 *)DeferredContext + 12);
    DeferredContext[17] &= ~0x4000uLL;
    FabricControllerQueue = NvmeControllerCreatePendingIoQueueContext(DeferredContext, v25);
    if ( FabricControllerQueue < 0 )
    {
      *v16 = 27;
      goto LABEL_97;
    }
    v26 = 4;
    if ( (unsigned int)*(unsigned __int8 *)(DeferredContext[74] + 259LL) + 1 < 4 )
    {
      v26 = *(_BYTE *)(DeferredContext[74] + 259LL) + 1;
    }
    *((_BYTE *)DeferredContext + 742) = v26;
  }
  else if ( v18 == 2 )
  {
    if ( *((_DWORD *)DeferredContext + 269) && *(_WORD *)(*(_QWORD *)v17 + 320LL) )
    {
      v27 = 4;
      if ( (unsigned int)*(unsigned __int8 *)(*(_QWORD *)v17 + 259LL) + 1 < 4 )
      {
        v27 = *(_BYTE *)(*(_QWORD *)v17 + 259LL) + 1;
      }
      *((_BYTE *)DeferredContext + 742) = v27;
    }
    else
    {
      *((_DWORD *)DeferredContext + 269) = 0;
      *((_BYTE *)DeferredContext + 742) = 0;
    }
  }
  *(_WORD *)(DeferredContext[89] + 150LL) += *((unsigned __int8 *)DeferredContext + 742);
  v28 = (__int64)DeferredContext;
  if ( *(_WORD *)(DeferredContext[74] + 320LL) )
  {
    FabricControllerQueue = NvmeAdapterSetFabricControllerKeepAliveTimeout(
                              (__int64)DeferredContext,
                              (__int64)&word_140155058,
                              a3,
                              a4);
    v30 = DeferredContext[74];
    if ( FabricControllerQueue < 0 )
    {
      StorEtwNvmeControllerEvent(
        (__int64)DeferredContext,
        1,
        2,
        (__int64)L"KATO set failed",
        L"Status",
        FabricControllerQueue,
        L"KeepAliveTimeout msecs",
        *((_DWORD *)DeferredContext + 269),
        L"KAS",
        *(_WORD *)(v30 + 320),
        &word_140155058,
        0,
        (void *)&word_140155058,
        0,
        (void *)&word_140155058,
        0,
        (void *)&word_140155058,
        0,
        (void *)&word_140155058,
        0);
      *v16 = 31;
      goto LABEL_97;
    }
    v29 = L"KATO set";
    v48 = ((unsigned __int64)*(unsigned int *)(v30 + 96) >> 6) & 1;
    v45 = L"TBKAS";
    v28 = (__int64)DeferredContext;
    v42 = *(_WORD *)(v30 + 320);
    v39 = L"KAS";
    v36 = *((_DWORD *)DeferredContext + 269);
    Dpc = L"KeepAliveTimeout msecs";
  }
  else
  {
    LOBYTE(v48) = 0;
    v45 = (wchar_t *)&word_140155058;
    LOBYTE(v42) = 0;
    v39 = (wchar_t *)&word_140155058;
    LOBYTE(v36) = 0;
    Dpc = (wchar_t *)&word_140155058;
    if ( *((_DWORD *)DeferredContext + 269) )
    {
      StorEtwNvmeControllerEvent(
        (__int64)DeferredContext,
        1,
        2,
        (__int64)L"Keep Alive inconsistency",
        (void *)&word_140155058,
        0,
        &word_140155058,
        0,
        &word_140155058,
        0,
        &word_140155058,
        0,
        (void *)&word_140155058,
        0,
        (void *)&word_140155058,
        0,
        (void *)&word_140155058,
        0,
        (void *)&word_140155058,
        0);
      FabricControllerQueue = -1073741637;
      *v16 = 30;
      goto LABEL_97;
    }
    v29 = L"Keep Alive not supported";
  }
  StorEtwNvmeControllerEvent(
    v28,
    1,
    4,
    (__int64)v29,
    Dpc,
    v36,
    v39,
    v42,
    v45,
    v48,
    &word_140155058,
    0,
    (void *)&word_140155058,
    0,
    (void *)&word_140155058,
    0,
    (void *)&word_140155058,
    0,
    (void *)&word_140155058,
    0);
  if ( *((_BYTE *)DeferredContext + 742) )
  {
    FabricControllerQueue = NvmeAdapterAllocateFabricNvmeControllerAsyncEventCommands((__int64)DeferredContext);
    if ( FabricControllerQueue < 0 )
    {
      *v16 = 32;
      goto LABEL_97;
    }
    FabricControllerQueue = NvmeAdapterEnableFabricControllerAsyncEvent((__int64)DeferredContext, a2, a3, a4);
    if ( FabricControllerQueue < 0 )
    {
      *v16 = 33;
      goto LABEL_97;
    }
  }
  if ( FeatureFixTRIMAddSCSIPassthrough )
  {
    **(_QWORD **)(DeferredContext[161] + 40LL) = KeQueryUnbiasedInterruptTime();
  }
  if ( !_InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(DeferredContext[161] + 40LL) + 192LL), 1, 0) )
  {
    KeSetCoalescableTimer(
      (PKTIMER)(*(_QWORD *)(DeferredContext[161] + 40LL) + 128LL),
      (LARGE_INTEGER)-50000000LL,
      0x7D0u,
      0x12Cu,
      (PKDPC)(*(_QWORD *)(DeferredContext[161] + 40LL) + 64LL));
  }
  v31 = DeferredContext[121] | 1LL;
  *((_DWORD *)DeferredContext + 298) = 0;
  DeferredContext[121] = v31;
  return (unsigned int)FabricControllerQueue;
}
