/*
 * XREFs of VidSchWaitForCompletionEvent
 * Callers:
 *     ?VidSchiSuspendResumeHwContexts@@YAXPEAU_VIDSCH_DEVICE@@_N@Z
 *     ?WaitOnAllocationPresentQueue@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_MULTI_ALLOC@@I@Z
 *     VidSchBlockUntilNoUnorderedWaitsInDevice
 *     VidSchFlushDevice
 *     VidSchiAllocateDmaPacket
 *     VidSchiAllocateHwQueuePacket
 *     VidSchiAllocateQueuePacket
 *     VidSchiCompletePendingCommandInNodeHwQueue
 *     VidSchiSubmitRenderVirtualCommand
 *     VidSchiWaitFlushCompletion
 *     VidSchiWaitForCompletePreemption
 *     VidSchiWaitForDrainFlipQueue
 *     VidSchiWaitForEmptyHwQueue
 *     VidSchSubmitCommand
 *     VidSchSubmitPagingCommand
 *     VidSchWaitForQueuedPresentLimit
 *     WaitDmaBufferNotBusy
 * Callees:
 *     McTemplateK0q_EtwWriteTransfer
 *     VidSchiCheckTimeoutForced
 *     VidSchiPrepareToResetEngine
 *     VidSchiReportHwHang
 *     VidSchiResetEngines
 *     VidSchIsTDRPending
 *     VidSchWaitForEvents
 */

__int64 __fastcall VidSchWaitForCompletionEvent(__int64 a1, __int64 a2, __int64 a3)
{
  int v5; // ecx
  __int64 v6; // rbp
  __int64 v7; // rax
  int v8; // eax
  int v9; // ebx
  unsigned int v10; // r12d
  __int64 v12; // rax
  __int64 *v13; // rbp
  unsigned int v14; // r14d
  unsigned __int64 v15; // rdi
  unsigned __int64 v16; // rbx
  __int64 v17; // rdx
  __int64 v18; // rax
  __int64 v19; // rax
  unsigned __int64 v20; // [rsp+30h] [rbp-48h]
  __int64 v21; // [rsp+88h] [rbp+10h] BYREF
  unsigned __int64 v22; // [rsp+98h] [rbp+20h] BYREF

  v21 = 0LL;
  if ( (_DWORD)a3 != -1 && bTracingEnabled && (byte_140082241 & 1) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(a1, &EventBlockThread, a3, a3);
  }
  v5 = *(_DWORD *)(a2 + 32);
  v6 = 0LL;
  if ( (v5 & 0x40) != 0 )
  {
    v12 = *(unsigned int *)(a2 + 48);
    v13 = *(__int64 **)(a1 + 688);
    if ( (unsigned int)v12 < *(_DWORD *)(a1 + 760) )
    {
      v13 += v12;
    }
    v6 = *v13;
  }
  else if ( (v5 & 2) != 0 )
  {
    v6 = *(_QWORD *)(*(_QWORD *)(a2 + 24) + 96LL);
  }
  else if ( (v5 & 4) != 0 )
  {
    v6 = *(_QWORD *)(*(_QWORD *)(a2 + 24) + 16LL);
  }
  if ( !*(_DWORD *)(a2 + 136) )
  {
    if ( (v5 & 0x20) != 0 )
    {
      v7 = a2 + 96;
    }
    else
    {
      v17 = *(_QWORD *)(a2 + 24);
      v18 = *(int *)(a2 + 16);
      if ( v17 )
      {
        v19 = 56 * v18 + 328;
      }
      else
      {
        v17 = 56 * v18;
        if ( (v5 & 1) != 0 )
        {
          v7 = v6 + v17 + 240;
          goto LABEL_12;
        }
        v19 = a1 + 1672;
      }
      v7 = v17 + v19;
    }
LABEL_12:
    *(_QWORD *)(a2 + 72) = v7;
    *(_DWORD *)(a2 + 64) = 1;
    *(_QWORD *)(a2 + 144) = SharedUserData.TickCountQuad;
    goto LABEL_13;
  }
  while ( 1 )
  {
LABEL_13:
    v8 = *(_DWORD *)(a2 + 136);
    v9 = 0;
    if ( v8 != -1 )
    {
      *(_DWORD *)(a2 + 136) = v8 + 1;
    }
    if ( *(_DWORD *)(a2 + 20) == 1
      && (v21 = -10000000LL * g_TdrConfig[1], *(_QWORD *)(a2 + 56) = &v21, VidSchiCheckTimeoutForced(a1)) )
    {
      v9 = 1;
      v10 = 258;
    }
    else
    {
      v10 = VidSchWaitForEvents(
              a1,
              *(_DWORD *)(a2 + 64),
              (PVOID *)(a2 + 72),
              *(LARGE_INTEGER **)(a2 + 56),
              *(_BYTE *)(a2 + 152));
    }
    if ( (*(_DWORD *)(a2 + 20) != 1 || v10 != 258)
      && (KeGetCurrentThread() != *(struct _KTHREAD **)(a1 + 176)
       || !v6
       || !*(_DWORD *)(v6 + 2156) && !*(_DWORD *)(v6 + 2160)) )
    {
      return v10;
    }
    if ( v9 )
    {
      v14 = 1;
    }
    else if ( *(_DWORD *)(a2 + 16) == 3 )
    {
      v14 = 3;
    }
    else
    {
      v14 = 2;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 16) + 444LL) & 0x200) != 0 )
    {
      v15 = __rdtsc();
      v16 = __readmsr(0x400000F6u);
      v20 = 10 * (v15 - v16) / *((unsigned int *)KeGetCurrentPrcb() + 17);
      WdLogSingleEntry3(8LL, v16, v15, v20);
      WdLogGlobalForLineNumber = 4753;
      if ( v16 > v15 || v20 <= 10000000 * (unsigned __int64)g_TdrConfig[1] )
      {
        continue;
      }
    }
    if ( VidSchIsTDRPending(a1) || v14 != 2 || !*(_BYTE *)(a1 + 44) )
    {
      if ( !v6 )
      {
        goto LABEL_32;
      }
      if ( v14 != 2 )
      {
        goto LABEL_62;
      }
      goto LABEL_60;
    }
    if ( !v6 )
    {
      goto LABEL_32;
    }
    if ( *(_DWORD *)(v6 + 2160) )
    {
LABEL_60:
      if ( *(_DWORD *)(v6 + 2160) )
      {
        v14 = (*(_BYTE *)(v6 + 2153) != 0) + 10;
      }
LABEL_62:
      *(_BYTE *)(v6 + 2153) = 0;
      *(_DWORD *)(v6 + 2156) = 0;
      *(_BYTE *)(v6 + 2154) = 0;
      *(_DWORD *)(v6 + 2160) = 0;
LABEL_32:
      if ( VidSchIsTDRPending(a1) || (unsigned int)VidSchiReportHwHang(a1, *(_QWORD *)(a2 + 144), v14) )
      {
        return v10;
      }
    }
    else
    {
      v22 = 0LL;
      if ( !VidSchiPrepareToResetEngine(v6, (__int64 *)&v22) || !VidSchiResetEngines(v6, v22) )
      {
        v14 = 9;
        *(_DWORD *)(v6 + 2156) = 0;
        *(_BYTE *)(v6 + 2154) = 0;
        goto LABEL_32;
      }
      *(_DWORD *)(v6 + 2156) = 0;
      *(_BYTE *)(v6 + 2154) = 0;
    }
  }
}
