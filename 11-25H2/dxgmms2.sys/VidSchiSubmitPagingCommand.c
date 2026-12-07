/*
 * XREFs of VidSchiSubmitPagingCommand
 * Callers:
 *     VidSchiRun_PriorityTable
 *     VidSchiSubmitQueueCommand
 * Callees:
 *     ?DdiPatch@ADAPTER_RENDER@@QEAAJPEBU_DXGKARG_PATCH@@@Z
 *     _guard_dispatch_icall
 *     VidSchGetDriverPagingContext
 *     VidSchiAllocateDmaPacket
 *     VidSchiDiscardQueuePacket
 *     VidSchiSchedulerNodeToDriverEngine
 *     VidSchiSendToExecutionQueueWithWait
 *     VidSchIsTDRPending
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall VidSchiSubmitPagingCommand(struct _VIDSCH_QUEUE_PACKET *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r14
  __int64 v5; // rbx
  __int64 v6; // r15
  __int64 v7; // rsi
  _QWORD *DmaPacket; // rax
  __int64 v9; // rcx
  __int64 v10; // rbx
  __int64 *v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // r14
  void *v15; // r12
  ADAPTER_RENDER *v16; // r13
  __int64 v17; // rcx
  int v18; // eax
  void (__fastcall *v19)(_QWORD); // rax
  unsigned int v20; // edx
  unsigned int v21; // eax
  _QWORD *v22; // rcx
  void *DriverPagingContext; // rax
  UINT v24; // edx
  UINT v25; // ecx
  void *v26; // rax
  UINT v27; // ecx
  __int64 v28; // r11
  UINT v29; // r10d
  int v30; // eax
  _DXGKARG_PATCH v31; // [rsp+38h] [rbp-49h] BYREF

  v3 = *((_QWORD *)a1 + 11);
  v5 = *(_QWORD *)(v3 + 104);
  v6 = *(_QWORD *)(v3 + 96);
  v7 = *(_QWORD *)(v5 + 32);
  if ( (*(_BYTE *)(v7 + 3268) & 1) == 0
    && !VidSchIsTDRPending(*(_QWORD *)(v5 + 32))
    && !*(_BYTE *)(v5 + 204)
    && !_InterlockedCompareExchange((volatile signed __int32 *)(v5 + 200), 0, 0) )
  {
    DmaPacket = VidSchiAllocateDmaPacket(v6);
    v9 = *(unsigned __int16 *)(v6 + 4);
    v10 = (__int64)DmaPacket;
    v11 = *(__int64 **)(v7 + 688);
    if ( (unsigned int)v9 < *(_DWORD *)(v7 + 760) )
    {
      v11 += v9;
    }
    v12 = *v11;
    v13 = *(_QWORD *)(*v11 + 48) + 1LL;
    *(_QWORD *)(v12 + 48) = v13;
    *(_QWORD *)(v10 + 104) = v13;
    *((_QWORD *)a1 + 15) = v13;
    *(_DWORD *)v10 = 912353622;
    *(_DWORD *)(v10 + 88) = 1;
    *(_QWORD *)(v10 + 80) = SharedUserData.TickCountQuad;
    *(_DWORD *)(v10 + 92) = 0;
    *(_DWORD *)(v10 + 72) = 7;
    *(_QWORD *)(v10 + 56) = a1;
    *(_QWORD *)(v10 + 48) = v3;
    *(_DWORD *)(v10 + 92) = *((_DWORD *)a1 + 32) != 0 ? 0x4000 : 0;
    *(_BYTE *)(v7 + 54) = 1;
    if ( *(_DWORD *)(v6 + 16520) != -1 )
    {
      v19 = *(void (__fastcall **)(_QWORD))(v7 + 3288);
      if ( v19 )
      {
        v19(*(_QWORD *)(v7 + 3352));
      }
    }
    *(_BYTE *)(v7 + 54) = 0;
    *(_DWORD *)(v10 + 92) |= 0x400u;
    v14 = *((_QWORD *)a1 + 95);
    *(_QWORD *)(v10 + 64) = v14;
    if ( *(_DWORD *)(*(_QWORD *)(v14 + 128) + 32LL) )
    {
      v15 = *(void **)(*(_QWORD *)(v14 + 48) + 232LL);
    }
    else
    {
      v15 = *(void **)(v14 + 64);
    }
    v16 = *(ADAPTER_RENDER **)(v7 + 8);
    if ( *(_BYTE *)(*(_QWORD *)(*((_QWORD *)v16 + 2) + 3040LL) + 344LL * *(unsigned __int16 *)(v6 + 6) + 48) )
    {
      goto LABEL_11;
    }
    v20 = *((_DWORD *)a1 + 205);
    *(&v31.DmaBufferSegmentId + 1) = 0;
    *(&v31.DmaBufferSubmissionEndOffset + 1) = 0;
    *(&v31.DmaBufferPrivateDataSubmissionEndOffset + 1) = 0;
    *(&v31.AllocationListSize + 1) = 0;
    v21 = VidSchiSchedulerNodeToDriverEngine(v7, v20);
    DriverPagingContext = (void *)VidSchGetDriverPagingContext(v22, v21, *((_BYTE *)a1 + 824));
    v24 = *((_DWORD *)a1 + 203);
    v31.DmaBufferSegmentId = *((_DWORD *)a1 + 200);
    v31.DmaBufferPhysicalAddress.QuadPart = *((_QWORD *)a1 + 99);
    v31.DmaBufferSize = *(_DWORD *)(v14 + 36);
    v25 = *((_DWORD *)a1 + 201);
    v31.hDevice = DriverPagingContext;
    v26 = *(void **)(v14 + 120);
    v31.DmaBufferSubmissionStartOffset = v25;
    v27 = *((_DWORD *)a1 + 202) + v25;
    v31.pDmaBufferPrivateData = v26;
    v31.DmaBufferSubmissionEndOffset = v27;
    v31.pDmaBuffer = v15;
    v31.DmaBufferPrivateDataSize = *(_DWORD *)(v28 + 72);
    v31.DmaBufferPrivateDataSubmissionStartOffset = v24;
    v31.DmaBufferPrivateDataSubmissionEndOffset = *((_DWORD *)a1 + 204) + v24;
    v31.pAllocationList = 0LL;
    v31.AllocationListSize = 0;
    memset(&v31.pPatchLocationList, 0, 20);
    v31.SubmissionFenceId = *(_DWORD *)(v10 + 104);
    v31.EngineOrdinal = v29;
    v31.Flags.Value = 1;
    v30 = ADAPTER_RENDER::DdiPatch(v16, &v31);
    if ( v30 >= 0 )
    {
LABEL_11:
      *(_QWORD *)(v10 + 120) = v15;
      if ( *(_BYTE *)(344LL * *(unsigned __int16 *)(v6 + 6)
                    + *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 8) + 16LL) + 3040LL)
                    + 48) )
      {
        *(_DWORD *)(v10 + 92) |= 0x2000u;
        v17 = *(_QWORD *)(*((_QWORD *)a1 + 95) + 88LL);
        *(_QWORD *)(v10 + 176) = v17;
        *(_QWORD *)(v10 + 176) = v17 + *((unsigned int *)a1 + 201);
        *(_DWORD *)(v10 + 148) = *((_DWORD *)a1 + 202);
        *(_QWORD *)(v10 + 192) = *(_QWORD *)(*((_QWORD *)a1 + 95) + 120LL);
LABEL_13:
        *(_DWORD *)(v10 + 152) = *((_DWORD *)a1 + 203);
        *(_DWORD *)(v10 + 156) = *((_DWORD *)a1 + 203) + *((_DWORD *)a1 + 204);
        *(_QWORD *)(v10 + 112) = *(_QWORD *)(v14 + 152);
        v18 = *((_DWORD *)a1 + 28);
        *(_QWORD *)(v10 + 200) = 0LL;
        *(_DWORD *)(v10 + 96) = v18;
        *(_DWORD *)(v10 + 92) ^= ((unsigned __int8)*(_DWORD *)(v10 + 92) ^ (unsigned __int8)BYTE1(*((_DWORD *)a1 + 188))) & 1;
        VidSchiSendToExecutionQueueWithWait(v10, 0);
        return;
      }
    }
    else
    {
      g_DxgMmsBugcheckExportIndex = 1;
      WdLogSingleEntry5(0LL, 281LL, 259LL, v14, (__int64)&v31, v30);
      WdLogGlobalForLineNumber = 906;
    }
    *(_DWORD *)(v10 + 128) = *((_DWORD *)a1 + 200);
    *(_QWORD *)(v10 + 136) = *((_QWORD *)a1 + 99);
    *(_DWORD *)(v10 + 144) = *((_DWORD *)a1 + 201);
    *(_DWORD *)(v10 + 148) = *((_DWORD *)a1 + 202) + *((_DWORD *)a1 + 201);
    goto LABEL_13;
  }
  VidSchiDiscardQueuePacket(a1, a2, a3);
}
