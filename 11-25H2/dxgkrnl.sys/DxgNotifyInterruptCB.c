/*
 * XREFs of DxgNotifyInterruptCB
 * Callers:
 *     <none>
 * Callees:
 *     ?NotifyInterrupt@DXGDODPRESENT@@QEAAXPEAVDXGADAPTER@@PEAU_DXGKARGCB_NOTIFY_INTERRUPT_DATA@@@Z
 *     ?RemoveHead@MIRACAST_CHUNK_LIST@@QEAAPEAUMIRACAST_CHUNK@@XZ
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0xqqqqqqqq_EtwWriteTransfer
 *     memmove
 */

void __fastcall DxgNotifyInterruptCB(__int64 a1, struct _DXGKARGCB_NOTIFY_INTERRUPT_DATA *a2)
{
  __int64 v4; // r8
  NTSTATUS v5; // ebp
  __int64 v6; // rdi
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rax
  DXGDODPRESENT *v10; // rcx
  struct MIRACAST_CHUNK *v11; // rax
  struct MIRACAST_CHUNK *v12; // rbx
  __int64 v13; // rax
  struct MIRACAST_CHUNK **v14; // rcx
  __int64 v15; // [rsp+20h] [rbp-48h]
  __int64 v16; // [rsp+28h] [rbp-40h]
  __int64 v17; // [rsp+30h] [rbp-38h]
  __int64 v18; // [rsp+38h] [rbp-30h]
  __int64 v19; // [rsp+40h] [rbp-28h]

  v5 = 0;
  if ( KeGetCurrentIrql() < 2u )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 28;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"KeGetCurrentIrql() >= DISPATCH_LEVEL",
      28LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v6 = *(_QWORD *)(a1 + 64);
  if ( a2->InterruptType == DXGK_INTERRUPT_MICACAST_CHUNK_PROCESSING_COMPLETE )
  {
    if ( v6 && *(_DWORD *)(v6 + 16) == 1953656900 && *(_DWORD *)(v6 + 20) == 2 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x2000000000LL) != 0 )
      {
        LODWORD(v19) = a2->MiracastEncodeChunkCompleted.ChunkInfo.ProcessingTime;
        LODWORD(v18) = a2->MiracastEncodeChunkCompleted.ChunkInfo.ChunkId.Value >> 40;
        LODWORD(v17) = a2->MiracastEncodeChunkCompleted.ChunkInfo.ChunkId.Value;
        LODWORD(v16) = a2->DmaCompleted.EngineOrdinal;
        LODWORD(v15) = a2->DmaCompleted.SubmissionFenceId;
        McTemplateK0xqqqqqqqq_EtwWriteTransfer(
          a2->MiracastEncodeChunkCompleted.ChunkInfo.ChunkId.Value >> 40,
          (__int64)a2->CrtcVsyncWithMultiPlaneOverlay.pMultiPlaneOverlayVsyncInfo,
          v4,
          *(_QWORD *)(v6 + 3376),
          v15,
          v16,
          v17,
          v18,
          v19,
          a2->MiracastEncodeChunkCompleted.ChunkInfo.EncodeRate,
          a2->MiracastEncodeChunkCompleted.PrivateDataDriverSize,
          a2->MiracastEncodeChunkCompleted.Status);
      }
      if ( *(_QWORD *)(v6 + 3368) && !*(_BYTE *)(v6 + 3385) )
      {
        if ( a2->DmaCompleted.SubmissionFenceId == *(_DWORD *)(v6 + 3360) )
        {
          if ( a2->MiracastEncodeChunkCompleted.PrivateDataDriverSize <= *(_DWORD *)(v6 + 3352) )
          {
            v11 = MIRACAST_CHUNK_LIST::RemoveHead(*(MIRACAST_CHUNK_LIST **)(v6 + 3392));
            v12 = v11;
            if ( v11 )
            {
              *((_OWORD *)v11 + 1) = *(_OWORD *)&a2->MiracastEncodeChunkCompleted.ChunkInfo.ChunkType;
              *((_QWORD *)v11 + 4) = a2->CrtcVsyncWithMultiPlaneOverlay2.GpuFrequency;
              *((_DWORD *)v11 + 10) = a2->MiracastEncodeChunkCompleted.PrivateDataDriverSize;
              memmove(
                (char *)v11 + 44,
                a2->MiracastEncodeChunkCompleted.pPrivateDriverData,
                a2->MiracastEncodeChunkCompleted.PrivateDataDriverSize);
              v13 = *(_QWORD *)(v6 + 3400);
              v14 = *(struct MIRACAST_CHUNK ***)(v13 + 8);
              if ( *v14 != (struct MIRACAST_CHUNK *)v13 )
              {
                __fastfail(3u);
              }
              *(_QWORD *)v12 = v13;
              *((_QWORD *)v12 + 1) = v14;
              *v14 = v12;
              *(_QWORD *)(v13 + 8) = v12;
              ++*(_DWORD *)(v13 + 16);
            }
            else
            {
              WdLogSingleEntry1(3LL, v6);
              WdLogGlobalForLineNumber = 8119;
              v5 = STATUS_NO_MEMORY;
              *(_BYTE *)(v6 + 3384) = 1;
            }
          }
          else
          {
            v5 = STATUS_INVALID_PARAMETER;
            WdLogSingleEntry2(2LL, v6, -1073741811LL);
            WdLogGlobalForLineNumber = 8100;
            *(_BYTE *)(v6 + 3385) = 1;
          }
        }
        else
        {
          v5 = STATUS_INVALID_PARAMETER;
          WdLogSingleEntry2(2LL, v6, -1073741811LL);
          WdLogGlobalForLineNumber = 8087;
          *(_BYTE *)(v6 + 3385) = 1;
        }
      }
    }
    else
    {
      v5 = STATUS_INVALID_PARAMETER;
      WdLogSingleEntry2(2LL, *(_QWORD *)(a1 + 64), -1073741811LL);
      WdLogGlobalForLineNumber = 8047;
    }
    a2->MiracastEncodeChunkCompleted.Status = v5;
  }
  else if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v6 + 4056), 0, 0) & 2) != 0 )
  {
    if ( a1 )
    {
      v7 = *(_QWORD *)(a1 + 64);
      if ( v7 && *(_DWORD *)(v7 + 16) == 1953656900 && *(_DWORD *)(v7 + 20) == 2 )
      {
        v8 = *(_QWORD *)(v7 + 4032);
        if ( v8 )
        {
          v9 = *(_QWORD *)(v8 + 3176);
          if ( v9 )
          {
            (*(void (__fastcall **)(__int64, struct _DXGKARGCB_NOTIFY_INTERRUPT_DATA *))(*(_QWORD *)(*(_QWORD *)(v9 + 736) + 8LL)
                                                                                       + 8LL))(
              a1,
              a2);
          }
          else
          {
            v10 = *(DXGDODPRESENT **)(*(_QWORD *)(v8 + 3168) + 464LL);
            if ( v10 )
            {
              DXGDODPRESENT::NotifyInterrupt(v10, (ADAPTER_DISPLAY **)v8, a2);
            }
          }
        }
      }
      else
      {
        WdLogSingleEntry1(2LL, a1);
        WdLogGlobalForLineNumber = 2132;
      }
    }
    else
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 2125;
    }
  }
}
