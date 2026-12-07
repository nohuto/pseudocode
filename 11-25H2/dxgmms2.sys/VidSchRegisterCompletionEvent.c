/*
 * XREFs of VidSchRegisterCompletionEvent
 * Callers:
 *     ?VidSchiSuspendResumeHwContexts@@YAXPEAU_VIDSCH_DEVICE@@_N@Z
 *     ?WaitOnAllocationPresentQueue@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_MULTI_ALLOC@@I@Z
 *     VidSchBlockUntilNoUnorderedWaitsInDevice
 *     VidSchFlushDevice
 *     VidSchiAllocateHwQueuePacket
 *     VidSchiAllocateQueuePacket
 *     VidSchiWaitFlushCompletion
 *     VidSchSubmitCommand
 *     VidSchSubmitPagingCommand
 *     VidSchWaitForQueuedPresentLimit
 *     WaitDmaBufferNotBusy
 * Callees:
 *     VidSchiInterlockedInsertTailList
 */

void __fastcall VidSchRegisterCompletionEvent(__int64 a1, __int64 a2)
{
  int v4; // edx
  int v5; // ecx
  int v6; // ecx
  __int64 v7; // rdx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 *v14; // rdx

  KeInitializeEvent((PRKEVENT)(a2 + 96), SynchronizationEvent, 0);
  v4 = *(_DWORD *)(a2 + 32);
  *(_DWORD *)(a2 + 32) = v4 | 0x20;
  v5 = *(_DWORD *)(a2 + 16);
  *(_QWORD *)(a2 + 128) = KeGetCurrentThread();
  if ( !v5 )
  {
    if ( (v4 & 2) != 0 )
    {
      v7 = *(_QWORD *)(a2 + 24) + 384LL;
      goto LABEL_4;
    }
    if ( (v4 & 4) != 0 )
    {
      v11 = *(_QWORD *)(a2 + 24);
    }
    else
    {
      if ( (v4 & 1) == 0 )
      {
        v7 = a1 + 1896;
        goto LABEL_4;
      }
      v13 = *(unsigned int *)(a2 + 48);
      v14 = *(__int64 **)(a1 + 688);
      if ( (unsigned int)v13 < *(_DWORD *)(a1 + 760) )
      {
        v14 += v13;
      }
      v11 = *v14;
    }
    v7 = v11 + 408;
    goto LABEL_4;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    v7 = a1 + 1912;
LABEL_4:
    VidSchiInterlockedInsertTailList((KSPIN_LOCK *)(a1 + 2000), v7, (_QWORD *)a2, 0LL);
    return;
  }
  v8 = v6 - 2;
  if ( !v8 )
  {
    v12 = *(_QWORD *)(a2 + 24);
    v7 = v12 + 136;
    if ( !v12 )
    {
      v7 = a1 + 1928;
    }
    goto LABEL_4;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    v7 = *(_QWORD *)(a2 + 24) + 120LL;
    goto LABEL_4;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    v7 = a1 + 1944;
    goto LABEL_4;
  }
  if ( v10 == 1 )
  {
    v7 = *(_QWORD *)(a2 + 24) + 168LL;
    goto LABEL_4;
  }
}
