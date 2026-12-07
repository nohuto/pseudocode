/*
 * XREFs of VidSchiSubmitRenderCommand
 * Callers:
 *     VidSchiRun_PriorityTable
 *     VidSchiSubmitQueueCommand
 * Callees:
 *     ?DdiPatch@ADAPTER_RENDER@@QEAAJPEBU_DXGKARG_PATCH@@@Z
 *     ?UpdateHistoryBuffer@_VIDSCH_QUEUE_PACKET@@QEAAXXZ
 *     ?VidMmFlushDmaBufferPendingCPUAccess@@YAXPEAUVIDMM_DMA_BUFFER@@@Z
 *     ?VidMmIsDmaBufferPrepatched@@YA_NPEBUVIDMM_DMA_BUFFER@@@Z
 *     ?VidMmPrepareDmaBuffer@@YAJPEBVVIDMM_GLOBAL@@PEBUVIDMM_DMA_BUFFER@@IPEAIPEAT_LARGE_INTEGER@@@Z
 *     _guard_dispatch_icall
 *     VidSchiAllocateDmaPacket
 *     VidSchiDiscardQueuePacket
 *     VidSchiSchedulerNodeToDriverEngine
 *     VidSchiSendToExecutionQueueWithWait
 *     VidSchIsTDRPending
 *     VidSchMarkDeviceAsError
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall VidSchiSubmitRenderCommand(union _LARGE_INTEGER *this)
{
  __int64 QuadPart; // r15
  union _LARGE_INTEGER v2; // r14
  __int64 v4; // rbx
  __int64 v5; // rsi
  const struct VIDMM_GLOBAL *v6; // rcx
  unsigned int HighPart; // r8d
  int v8; // eax
  int v9; // r12d
  union _LARGE_INTEGER *DmaPacket; // r13
  __int64 v11; // rax
  union _LARGE_INTEGER **v12; // rbx
  __int64 v13; // rax
  union _LARGE_INTEGER *v14; // rbx
  union _LARGE_INTEGER v15; // rbx
  __int64 v16; // rcx
  union _LARGE_INTEGER v17; // rdx
  int v18; // eax
  int v19; // ecx
  int v20; // eax
  int v21; // ecx
  bool v22; // cf
  ULONG v23; // ecx
  __int64 v25; // rdx
  __int64 v26; // r8
  UINT LowPart; // ecx
  __int64 v28; // rax
  UINT v29; // ecx
  UINT v30; // ecx
  UINT v31; // ecx
  UINT v32; // eax
  ULONG v33; // edx
  int v34; // eax
  __int64 v35; // rax
  void (__fastcall *v36)(_QWORD); // rax
  struct _DXGKARG_PATCH v37; // [rsp+30h] [rbp-69h] BYREF
  unsigned int v38; // [rsp+100h] [rbp+67h] BYREF
  __int64 v39; // [rsp+108h] [rbp+6Fh]
  union _LARGE_INTEGER v40; // [rsp+110h] [rbp+77h] BYREF
  union _LARGE_INTEGER *v41; // [rsp+118h] [rbp+7Fh]

  QuadPart = this[11].QuadPart;
  v2 = this[95];
  v40.QuadPart = 0LL;
  v4 = *(_QWORD *)(QuadPart + 104);
  v39 = *(_QWORD *)(QuadPart + 96);
  v5 = *(_QWORD *)(v4 + 32);
  if ( (*(_BYTE *)(v5 + 3268) & 1) != 0
    || VidSchIsTDRPending(*(_QWORD *)(v4 + 32))
    || *(_BYTE *)(v4 + 204)
    || _InterlockedCompareExchange((volatile signed __int32 *)(v4 + 200), 0, 0) )
  {
    WdLogSingleEntry3(4LL, v5, QuadPart, (__int64)this);
    WdLogGlobalForLineNumber = 2390;
    v9 = -1073741823;
    goto LABEL_17;
  }
  HighPart = this[101].HighPart;
  v38 = 0;
  v8 = VidMmPrepareDmaBuffer(v6, (const struct VIDMM_DMA_BUFFER *)v2.QuadPart, HighPart, &v38, &v40);
  v9 = v8;
  if ( v8 < 0 )
  {
    WdLogSingleEntry4(3LL, v5, QuadPart, (__int64)this, v8);
    WdLogGlobalForLineNumber = 2422;
    VidSchMarkDeviceAsError((struct _VIDSCH_DEVICE *)v4, 18, 0LL);
LABEL_17:
    VidSchiDiscardQueuePacket((struct _VIDSCH_QUEUE_PACKET *)this, v25, v26);
    return (unsigned int)v9;
  }
  if ( *(_DWORD *)(*(_QWORD *)(v2.QuadPart + 128) + 32LL) )
  {
    DmaPacket = *(union _LARGE_INTEGER **)(*(_QWORD *)(v2.QuadPart + 48) + 232LL);
  }
  else
  {
    DmaPacket = *(union _LARGE_INTEGER **)(v2.QuadPart + 64);
  }
  this[7] = (union _LARGE_INTEGER)SharedUserData.TickCountQuad;
  v11 = v39;
  this[6].HighPart = 7;
  v12 = *(union _LARGE_INTEGER ***)(v5 + 688);
  v41 = DmaPacket;
  v13 = *(unsigned __int16 *)(v11 + 4);
  if ( (unsigned int)v13 < *(_DWORD *)(v5 + 760) )
  {
    v12 += v13;
  }
  v14 = *v12;
  ++v14[6].QuadPart;
  v15 = v14[6];
  this[15] = v15;
  _VIDSCH_QUEUE_PACKET::UpdateHistoryBuffer((_VIDSCH_QUEUE_PACKET *)this);
  v16 = *(_QWORD *)(QuadPart + 56);
  if ( ((*(_DWORD *)(v16 + 224) & 1) == 0
     || (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v16 + 16) + 16LL) + 16LL) + 3080LL) & 1) == 0)
    && !VidMmIsDmaBufferPrepatched((const struct VIDMM_DMA_BUFFER *)v2.QuadPart)
    || (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v5 + 8) + 768LL) + 6984LL) & 1) != 0 )
  {
    LowPart = this[100].LowPart;
    *(&v37.DmaBufferSegmentId + 1) = 0;
    *(&v37.DmaBufferSubmissionEndOffset + 1) = 0;
    *(&v37.DmaBufferPrivateDataSubmissionEndOffset + 1) = 0;
    *(&v37.AllocationListSize + 1) = 0;
    v37.hDevice = *(HANDLE *)(QuadPart + 64);
    v37.DmaBufferSegmentId = v38;
    v37.DmaBufferPhysicalAddress = v40;
    v37.DmaBufferSize = *(_DWORD *)(v2.QuadPart + 36);
    v37.pDmaBufferPrivateData = *(void **)(v2.QuadPart + 120);
    v28 = *(_QWORD *)(v2.QuadPart + 128);
    v37.DmaBufferSubmissionStartOffset = LowPart;
    v37.DmaBufferSubmissionEndOffset = this[100].HighPart + LowPart;
    v37.pDmaBuffer = DmaPacket;
    v29 = *(_DWORD *)(v28 + 72);
    v37.pAllocationList = *(const DXGK_ALLOCATIONLIST **)(v2.QuadPart + 104);
    v37.AllocationListSize = this[101].HighPart;
    v37.pPatchLocationList = *(const D3DDDI_PATCHLOCATIONLIST **)(v2.QuadPart + 112);
    v37.PatchLocationListSize = *(_DWORD *)(v2.QuadPart + 44);
    LODWORD(v28) = this[102].LowPart;
    v37.DmaBufferPrivateDataSize = v29;
    v30 = this[103].LowPart;
    v37.PatchLocationListSubmissionStart = v28;
    LODWORD(v28) = this[102].HighPart;
    v37.DmaBufferPrivateDataSubmissionStartOffset = v30;
    v31 = this[103].HighPart + v30;
    v37.PatchLocationListSubmissionLength = v28;
    v37.DmaBufferPrivateDataSubmissionEndOffset = v31;
    v37.SubmissionFenceId = v15.LowPart;
    v32 = VidSchiSchedulerNodeToDriverEngine(v5, *(unsigned __int16 *)(v39 + 4));
    v33 = this[9].LowPart;
    v37.EngineOrdinal = v32;
    if ( (*(_DWORD *)(QuadPart + 112) & 2) != 0 || (v33 & 0x8000) != 0 )
    {
      v34 = 8;
    }
    else
    {
      v34 = 0;
    }
    v37.Flags.Value = v34 | ((v33 & 0x20 | (v33 >> 1) & 0x40) >> 4);
    v9 = ADAPTER_RENDER::DdiPatch(*(ADAPTER_RENDER **)(v5 + 8), &v37);
    if ( v9 < 0 )
    {
      g_DxgMmsBugcheckExportIndex = 1;
      WdLogSingleEntry5(0LL, 281LL, 3LL, v5, QuadPart, (__int64)this);
      WdLogGlobalForLineNumber = 906;
      goto LABEL_28;
    }
    VidMmFlushDmaBufferPendingCPUAccess((struct VIDMM_DMA_BUFFER *)v2.QuadPart);
  }
  DmaPacket = (union _LARGE_INTEGER *)VidSchiAllocateDmaPacket(v39);
  DmaPacket[7].QuadPart = (LONGLONG)this;
  DmaPacket->LowPart = 912353622;
  DmaPacket[6].QuadPart = QuadPart;
  DmaPacket[8] = v2;
  DmaPacket[11].HighPart = 0;
  v17 = DmaPacket[7];
  DmaPacket[10] = (union _LARGE_INTEGER)SharedUserData.TickCountQuad;
  DmaPacket[9].LowPart = 7;
  v18 = (*(_DWORD *)(v17.QuadPart + 72) >> 3) & 4;
  DmaPacket[11].HighPart = v18;
  v19 = v18 | (*(_DWORD *)(v17.QuadPart + 72) >> 4) & 8;
  DmaPacket[11].HighPart = v19;
  v20 = v19 | (*(_DWORD *)(v17.QuadPart + 72) >> 8) & 0x100;
  DmaPacket[11].HighPart = v20;
  v21 = v20 | (4 * (*(_DWORD *)(v17.QuadPart + 72) & 4));
  DmaPacket[11].HighPart = v21;
  v22 = this[16].LowPart != 0;
  DmaPacket[13] = v15;
  DmaPacket[11].LowPart = 0;
  v17.LowPart = v21 | (v22 ? 0x4000 : 0);
  DmaPacket[11].HighPart = v17.LowPart;
  DmaPacket[12].LowPart = this[14].LowPart;
  DmaPacket[15].QuadPart = (LONGLONG)v41;
  DmaPacket[16].LowPart = v38;
  DmaPacket[17] = v40;
  DmaPacket[18].LowPart = this[100].LowPart;
  DmaPacket[18].HighPart = this[100].LowPart + this[100].HighPart;
  DmaPacket[19].LowPart = this[103].LowPart;
  DmaPacket[19].HighPart = this[103].HighPart + this[103].LowPart;
  DmaPacket[20].LowPart = this[101].LowPart;
  DmaPacket[20].HighPart = this[101].HighPart;
  DmaPacket[21].LowPart = this[102].LowPart;
  DmaPacket[21].HighPart = this[102].HighPart;
  DmaPacket[14] = *(union _LARGE_INTEGER *)(v2.QuadPart + 152);
  DmaPacket[11].HighPart = v17.LowPart | ((this[9].LowPart & 0x100 | 0x200) >> 8);
  v23 = this[9].LowPart;
  if ( (v23 & 1) != 0 )
  {
LABEL_28:
    v35 = (unsigned int)this[108].HighPart;
    if ( (_DWORD)v35 != -1 && (v23 & 0x40000) == 0 )
    {
      if ( *(_DWORD *)(*(_QWORD *)(v5 + 8 * v35 + 3432) + 44488LL) != -1 )
      {
        v36 = *(void (__fastcall **)(_QWORD))(v5 + 3288);
        if ( v36 )
        {
          v36(*(_QWORD *)(v5 + 3352));
        }
      }
      DmaPacket[11].HighPart |= 0x800u;
    }
  }
  VidSchiSendToExecutionQueueWithWait((__int64)DmaPacket, 0);
  return (unsigned int)v9;
}
