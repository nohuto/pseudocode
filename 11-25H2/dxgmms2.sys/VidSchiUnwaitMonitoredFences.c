/*
 * XREFs of VidSchiUnwaitMonitoredFences
 * Callers:
 *     ?SetToAlwaysSignaled@_VIDSCH_SYNC_OBJECT@@QEAAXPEAVHwQueueStagingList@@_N@Z
 *     ?UnwaitFencesFromNativeFenceSignaledDpc@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_GLOBAL@@PEAU_VIDSCH_NODE@@PEAU_VIDSCH_SYNC_OBJECT@@@Z
 *     ?VidSchiSignalSyncObjectsFromCpu@@YAJPEAVHwQueueStagingList@@IPEAPEAU_VIDSCH_SYNC_OBJECT@@U_D3DDDICB_SIGNALFLAGS@@PEB_KPEAPEAUVIDSCH_HW_QUEUE@@@Z
 *     VidSchiCompleteSignalSyncObject
 *     VidSchiProcessCrossAdapterSignaledSyncObjects
 *     VidSchiProcessDpcCompletedPacket
 *     VidSchiProcessMonitoredFenceSignaledDpc
 *     VidSchiRundownMonitoredFenceCpuWaiters
 *     VidSchSubmitWaitFromCpu
 * Callees:
 *     ?UnblockCpuWaiter@@YA_NPEAUVIDSCH_CPU_WAITER@@PEAU_VIDSCH_SYNC_OBJECT@@PEA_K@Z
 *     VidSchiCheckPendingDeviceCommand
 *     VidSchiReleaseSyncObjectReference
 *     VidSchiSubmitPresentHistoryToken
 *     VidSchiUnblockUnorderedWaitQueuePacket
 *     VidSchiUnwaitWaitQueuePacket
 *     VidSchUnwaitFlipQueue
 */

void __fastcall VidSchiUnwaitMonitoredFences(HwQueueStagingList *this, __int64 a2)
{
  _QWORD *v2; // r15
  _QWORD *v3; // rsi
  char *v6; // rdi
  _QWORD *v7; // rsi
  _QWORD *v8; // rdi
  __int64 v9; // r10
  unsigned __int64 v10; // r9
  __int64 **v11; // rdx
  __int64 *v12; // rax
  __int64 v13; // r8
  __int64 v14; // rbp
  _QWORD *v15; // rbp
  char *v16; // rcx
  _QWORD *v17; // rbp
  _QWORD *v18; // r12
  __int64 v19; // rdi
  unsigned __int64 v20; // r9
  __int64 **v21; // rdx
  __int64 *v22; // rax
  __int64 v23; // r8
  __int64 v24; // rcx
  _QWORD *v25; // rax

  v2 = (_QWORD *)(a2 + 880);
  v3 = *(_QWORD **)(a2 + 880);
  while ( v3 != v2 )
  {
    v8 = v3 - 96;
    v3 = (_QWORD *)*v3;
    v9 = v8[95];
    v10 = v8[100];
    v11 = (__int64 **)(v9 + 72);
    if ( *(_BYTE *)(v9 + 29) )
    {
LABEL_13:
      v12 = *v11;
      if ( *(_DWORD *)(v9 + 48) == 6 || *(_BYTE *)(v9 + 30) )
      {
        v13 = *v12;
      }
      else
      {
        v13 = *(unsigned int *)v12;
      }
      WdLogSingleEntry4(4LL, v9, v13, v8[100], *(unsigned __int8 *)(v9 + 29));
      v14 = v8[11];
      WdLogGlobalForLineNumber = 27338;
      if ( v14 )
      {
        v15 = *(_QWORD **)(v14 + 104);
      }
      else
      {
        v15 = *(_QWORD **)(*(_QWORD *)(v8[12] + 40LL) + 8LL);
      }
      if ( (v8[94] & 4) != 0 )
      {
        VidSchiUnblockUnorderedWaitQueuePacket(this);
      }
      VidSchiUnwaitWaitQueuePacket(this);
      VidSchiCheckPendingDeviceCommand(v15);
    }
    else if ( *(_DWORD *)(v9 + 48) == 6 || *(_BYTE *)(v9 + 30) )
    {
      if ( **v11 >= v10 )
      {
        goto LABEL_13;
      }
    }
    else if ( *(_DWORD *)*v11 - (int)v10 >= 0 )
    {
      goto LABEL_13;
    }
  }
  v6 = *(char **)(a2 + 896);
  while ( v6 != (char *)(a2 + 896) )
  {
    v16 = v6;
    v6 = *(char **)v6;
    UnblockCpuWaiter(v16, 0LL, 0LL);
  }
  v7 = *(_QWORD **)(a2 + 912);
  while ( v7 != (_QWORD *)(a2 + 912) )
  {
    v17 = v7 - 3;
    v18 = v7;
    v19 = *(v7 - 2);
    v7 = (_QWORD *)*v7;
    v20 = v17[2];
    v21 = (__int64 **)(v19 + 72);
    if ( *(_BYTE *)(v19 + 29) )
    {
      goto LABEL_32;
    }
    if ( *(_DWORD *)(v19 + 48) == 6 || *(_BYTE *)(v19 + 30) )
    {
      if ( **v21 < v20 )
      {
        continue;
      }
    }
    else if ( *(_DWORD *)*v21 - (int)v20 < 0 )
    {
      continue;
    }
    if ( *(_BYTE *)(v19 + 29) )
    {
LABEL_32:
      *((_DWORD *)v17 + 11) |= 1u;
    }
    v22 = *v21;
    if ( *(_DWORD *)(v19 + 48) == 6 || *(_BYTE *)(v19 + 30) )
    {
      v23 = *v22;
    }
    else
    {
      v23 = *(unsigned int *)v22;
    }
    WdLogSingleEntry4(4LL, v19, v23, v17[2], *(unsigned __int8 *)(v19 + 29));
    WdLogGlobalForLineNumber = 27400;
    VidSchiSubmitPresentHistoryToken(this, 0LL, v17 + 5, 0LL, a2);
    v24 = *v18;
    if ( *(_QWORD **)(*v18 + 8LL) != v18 || (v25 = (_QWORD *)v18[1], (_QWORD *)*v25 != v18) )
    {
      __fastfail(3u);
    }
    *v25 = v24;
    *(_QWORD *)(v24 + 8) = v25;
    ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(a2 + 928), v17);
    --*(_DWORD *)(v19 + 44);
    VidSchiReleaseSyncObjectReference((PVOID)v19);
  }
  if ( *(_DWORD *)(a2 + 860) )
  {
    VidSchUnwaitFlipQueue(this, a2);
  }
}
