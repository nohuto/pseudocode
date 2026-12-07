/*
 * XREFs of ?VidMmAppendReadyPacket@@YAXPEAUVIDMM_WORKER_THREAD@@PEAUVIDMM_PAGING_QUEUE@@PEAUVIDMM_PAGING_QUEUE_PACKET@@PEA_K@Z
 * Callers:
 *     ?CommitVirtualAddressRange@VIDMM_GLOBAL@@QEAAJPEAVCVirtualAddressAllocator@@PEAUVIDMM_PAGING_QUEUE@@PEAUVIDMM_MAPPED_VA_RANGE@@EPEBU_DXGK_ADL@@PEA_KPEAUVIDMM_VAD_PENDING_OPERATION@@@Z
 *     ?Evict@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_DEVICE@@PEAPEAUVIDMM_MULTI_ALLOC@@IKPEA_K@Z
 *     ?MakeResident@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_PAGING_QUEUE@@PEAPEAUVIDMM_MULTI_ALLOC@@_KKPEA_K3@Z
 *     ?QueueDeferredCommand@VIDMM_GLOBAL@@QEAAJAEAUVIDMM_PAGING_QUEUE@@PEAU_VIDMM_DEFERRED_COMMAND@@_NPEA_K@Z
 *     ?QueueSystemCommandAndWaitInternal@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_SYSTEM_COMMAND@@AEAUVIDMM_PAGING_QUEUE@@PEAU_VIDSCH_SYNC_OBJECT@@_N@Z
 * Callees:
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?GetVidMmDevice@VIDMM_PAGING_QUEUE_PACKET@@QEAAPEAVVIDMM_DEVICE@@XZ
 *     ?LogEvent@DXGPUSHLOCK@@IEAAXXZ
 *     ?RemoveFromPenaltyBoxByListEntry@VIDMM_GLOBAL@@QEAAXPEAU_LIST_ENTRY@@@Z
 *     ?VidMmNotifyTaskWork@@YA_NPEAUVIDMM_WORKER_THREAD2@@PEAUVIDMM_SCHCLASS@@PEAUVIDMM_TASK@@K@Z
 *     ?VidMmSwapSuspendList@@YAXPEAUVIDMM_WORKER_THREAD2@@PEAVVIDMM_DEVICE@@W4VIDMM_PENALTY_BOX_BAND@@@Z
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pppxqpq_EtwWriteTransfer
 *     McTemplateK0pppxqq_EtwWriteTransfer
 */

void __fastcall VidMmAppendReadyPacket(
        struct VIDMM_WORKER_THREAD *a1,
        struct VIDMM_PAGING_QUEUE *a2,
        struct VIDMM_PAGING_QUEUE_PACKET *a3,
        unsigned __int64 *a4)
{
  bool v5; // zf
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // r8
  int v12; // ecx
  unsigned __int64 v13; // rax
  struct VIDMM_PAGING_QUEUE **v14; // rcx
  _QWORD *v15; // rax
  _QWORD *v16; // rax
  struct VIDMM_PAGING_QUEUE **v17; // rax
  struct VIDMM_PAGING_QUEUE **v18; // rcx
  struct VIDMM_WORKER_THREAD ***v19; // r8
  int v20; // eax
  struct VIDMM_WORKER_THREAD **v21; // rcx
  char *v22; // rax
  __int64 v23; // rax
  _BYTE *v24; // rdi
  __int64 v25; // rcx
  DXGPUSHLOCK *v26; // rbx
  __int64 v27; // rdx
  VIDMM_GLOBAL *v28; // rcx
  __int64 v29; // r8
  __int64 *v30; // rdx
  __int64 v31; // r8
  __int64 v32; // rax
  __int64 **v33; // rcx
  _QWORD *v34; // rax
  __int64 v35; // rax
  struct VIDMM_DEVICE *VidMmDevice; // rax
  __int64 v37; // rdx
  __int64 v38; // r8
  __int64 v39; // rcx
  __int64 v40; // r8
  __int64 v41; // rdx
  __int64 v42; // rsi
  _BYTE v43[32]; // [rsp+50h] [rbp-38h] BYREF

  v5 = *((_BYTE *)a3 + 24) == 0;
  *((_QWORD *)a3 + 2) = KeGetCurrentThread();
  if ( !v5 )
  {
    v9 = *((_QWORD *)a3 + 8);
    if ( v9 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v9 + 176));
    }
  }
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx((PULONG_PTR)a1 + 23, 0);
  *((_QWORD *)a1 + 24) = KeGetCurrentThread();
  if ( *((_BYTE *)a3 + 25) )
  {
    v12 = *((_DWORD *)a2 + 28);
    *((_QWORD *)a2 + 8) += *((unsigned int *)a2 + 27);
    if ( (v12 & 4) == 0 )
    {
      *((_DWORD *)a2 + 17) = 0;
    }
    v13 = *((_QWORD *)a2 + 8);
    *((_QWORD *)a3 + 4) = v13;
    *a4 = v13;
  }
  v14 = (struct VIDMM_PAGING_QUEUE **)*((_QWORD *)a2 + 5);
  if ( *v14 != (struct VIDMM_PAGING_QUEUE *)((char *)a2 + 32) )
  {
LABEL_9:
    __fastfail(3u);
  }
  *(_QWORD *)a3 = (char *)a2 + 32;
  *((_QWORD *)a3 + 1) = v14;
  *v14 = a3;
  *((_QWORD *)a2 + 5) = a3;
  if ( *((_BYTE *)a3 + 24) )
  {
    if ( (byte_140082241 & 1) != 0 )
    {
      VidMmDevice = VIDMM_PAGING_QUEUE_PACKET::GetVidMmDevice(a3);
      McTemplateK0pppxqpq_EtwWriteTransfer(
        *((_QWORD *)a3 + 5),
        v37,
        v38,
        *((_QWORD *)VidMmDevice + 3),
        a2,
        a3,
        *((_QWORD *)a3 + 5),
        *((_DWORD *)a3 + 12),
        *((_QWORD *)a3 + 8),
        v37);
    }
    if ( g_IsInternalReleaseOrDbg )
    {
      v15 = (_QWORD *)WdLogNewEntry5_WdTrace();
      v15[3] = a3;
      v15[4] = *((int *)a3 + 12);
      v15[5] = *((_QWORD *)a3 + 8);
      v15[6] = *((_QWORD *)a3 + 7);
      v15[7] = *((_QWORD *)a3 + 4);
      WdLogGlobalForLineNumber = 548;
    }
  }
  else
  {
    if ( (byte_140082241 & 1) != 0 )
    {
      McTemplateK0pppxqq_EtwWriteTransfer(
        (__int64)v14,
        v10,
        v11,
        *(_QWORD *)(*(_QWORD *)a1 + 24LL),
        a2,
        a3,
        *((_QWORD *)a3 + 5),
        *((_DWORD *)a3 + 12),
        (*((_DWORD *)a2 + 28) >> 3) & 3);
    }
    if ( g_IsInternalReleaseOrDbg )
    {
      v34 = (_QWORD *)WdLogNewEntry5_WdTrace();
      v34[3] = a3;
      v34[4] = *((int *)a3 + 12);
      v34[5] = *((unsigned __int8 *)a3 + 25);
      v34[6] = *((_QWORD *)a3 + 4);
      WdLogGlobalForLineNumber = 567;
    }
  }
  if ( !*((_DWORD *)a2 + 26) )
  {
    if ( g_IsInternalReleaseOrDbg )
    {
      v16 = (_QWORD *)WdLogNewEntry5_WdTrace();
      v16[3] = a2;
      v16[4] = *((int *)a2 + 26);
      v16[5] = 1LL;
      WdLogGlobalForLineNumber = 691;
    }
    if ( (*(_BYTE *)(*(_QWORD *)a1 + 40937LL) & 0x10) == 0 )
    {
      if ( *((_DWORD *)a2 + 26) == 2 )
      {
        v17 = *(struct VIDMM_PAGING_QUEUE ***)a2;
        if ( *(struct VIDMM_PAGING_QUEUE **)(*(_QWORD *)a2 + 8LL) != a2 )
        {
          goto LABEL_9;
        }
        v18 = (struct VIDMM_PAGING_QUEUE **)*((_QWORD *)a2 + 1);
        if ( *v18 != a2 )
        {
          goto LABEL_9;
        }
        *v18 = (struct VIDMM_PAGING_QUEUE *)v17;
        v19 = (struct VIDMM_WORKER_THREAD ***)((char *)a2 + 8);
        v17[1] = (struct VIDMM_PAGING_QUEUE *)v18;
        if ( v18 != v17 )
        {
          v19 = (struct VIDMM_WORKER_THREAD ***)((char *)a2 + 8);
        }
        *(_QWORD *)a2 = 0LL;
        *((_QWORD *)a2 + 1) = 0LL;
      }
      else
      {
        v19 = (struct VIDMM_WORKER_THREAD ***)((char *)a2 + 8);
      }
      v20 = *((_DWORD *)a2 + 28);
      if ( (v20 & 1) != 0 )
      {
        if ( (v20 & 0x18) == 0x18 )
        {
          v21 = (struct VIDMM_WORKER_THREAD **)*((_QWORD *)a1 + 5);
          v22 = (char *)a1 + 32;
          if ( *v21 != (struct VIDMM_WORKER_THREAD *)((char *)a1 + 32) )
          {
            goto LABEL_9;
          }
        }
        else
        {
          v21 = (struct VIDMM_WORKER_THREAD **)*((_QWORD *)a1 + 9);
          v22 = (char *)a1 + 64;
          if ( *v21 != (struct VIDMM_WORKER_THREAD *)((char *)a1 + 64) )
          {
            goto LABEL_9;
          }
        }
      }
      else if ( (v20 & 2) != 0 )
      {
        v21 = (struct VIDMM_WORKER_THREAD **)*((_QWORD *)a1 + 7);
        v22 = (char *)a1 + 48;
        if ( *v21 != (struct VIDMM_WORKER_THREAD *)((char *)a1 + 48) )
        {
          goto LABEL_9;
        }
      }
      else
      {
        v21 = (struct VIDMM_WORKER_THREAD **)*((_QWORD *)a1 + 5);
        v22 = (char *)a1 + 32;
        if ( *v21 != (struct VIDMM_WORKER_THREAD *)((char *)a1 + 32) )
        {
          goto LABEL_9;
        }
      }
      *(_QWORD *)a2 = v22;
      *v19 = v21;
      *v21 = a2;
      *((_QWORD *)v22 + 1) = a2;
    }
    *((_DWORD *)a2 + 26) = 1;
    KeSetEvent(*((PRKEVENT *)a1 + 3), 0, 0);
    if ( *((_BYTE *)a3 + 24) )
    {
      if ( g_IsInternalReleaseOrDbg )
      {
        v23 = WdLogNewEntry5_WdTrace();
        *(_QWORD *)(v23 + 24) = a2;
        *(_QWORD *)(v23 + 32) = *((_QWORD *)a3 + 7);
        WdLogGlobalForLineNumber = 576;
      }
    }
    else if ( g_IsInternalReleaseOrDbg )
    {
      v35 = WdLogNewEntry5_WdTrace();
      *(_QWORD *)(v35 + 24) = a2;
      *(_QWORD *)(v35 + 32) = **((_QWORD **)a2 + 12);
      WdLogGlobalForLineNumber = 580;
    }
  }
  if ( (*(_BYTE *)(*(_QWORD *)a1 + 40937LL) & 0x10) != 0 )
  {
    if ( *((_DWORD *)a2 + 26) == 1 )
    {
      v41 = 5520LL;
      if ( (*((_DWORD *)a2 + 28) & 0x18) == 24 || (*((_DWORD *)a2 + 28) & 1) == 0 )
      {
        v41 = 5440LL;
      }
      VidMmNotifyTaskWork(
        a1,
        (struct VIDMM_WORKER_THREAD *)((char *)a1 + v41),
        (struct VIDMM_PAGING_QUEUE *)((char *)a2 + 120),
        1u);
    }
    else
    {
      _InterlockedIncrement((volatile signed __int32 *)a2 + 48);
    }
  }
  ++*(_DWORD *)(*((_QWORD *)a2 + 12) + 64LL);
  ++*((_DWORD *)a1 + 52);
  *((_QWORD *)a1 + 24) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)a1 + 23, 0);
  KeLeaveCriticalRegion();
  v24 = (_BYTE *)*((_QWORD *)a2 + 12);
  if ( v24[56] )
  {
    v25 = *(_QWORD *)v24;
    v24[56] = 1;
    v26 = (DXGPUSHLOCK *)(v25 + 44552);
    if ( (*(_BYTE *)(v25 + 40937) & 0x10) != 0 )
    {
      v42 = *(_QWORD *)v25;
      DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE(
        (DXGAUTOPUSHLOCKEXCLUSIVE *)v43,
        (struct _KTHREAD **)(v25 + 44552));
      if ( (v24[312] & 7) == 4 )
      {
        VidMmSwapSuspendList(v42, (__int64)v24, 1u);
        VidMmNotifyTaskWork(
          (struct VIDMM_WORKER_THREAD2 *)v42,
          (struct VIDMM_SCHCLASS *)(v42 + 5520),
          (struct VIDMM_TASK *)(v24 + 320),
          1u);
      }
      DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v43);
    }
    else
    {
      if ( v25 != -44552 && *(struct _KTHREAD **)(v25 + 44560) == KeGetCurrentThread() )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 1512;
        DxgkLogInternalTriageEvent(
          v39,
          262146LL,
          v40,
          (__int64)L"bAllowAcquireRecursive || pPushLock == NULL || !m_pPushLock->IsExclusiveOwner()",
          1512LL,
          0LL,
          0LL,
          0LL);
      }
      KeEnterCriticalRegion();
      if ( !ExTryAcquirePushLockExclusiveEx((PULONG_PTR)v26, 0) )
      {
        DXGPUSHLOCK::LogEvent(v26, v27, v29);
        ExAcquirePushLockExclusiveEx((PULONG_PTR)v26, 0);
      }
      *((_QWORD *)v26 + 1) = KeGetCurrentThread();
      if ( (v24[312] & 7) == 4 )
      {
        VIDMM_GLOBAL::RemoveFromPenaltyBoxByListEntry(v28, (struct _LIST_ENTRY *)(v24 + 184));
        v24[312] &= 0xF8u;
        v31 = *(_QWORD *)v24;
        v32 = *(_QWORD *)v24 + 44616LL;
        v33 = *(__int64 ***)(*(_QWORD *)v24 + 44624LL);
        if ( *v33 != (__int64 *)v32 )
        {
          goto LABEL_9;
        }
        *v30 = v32;
        v30[1] = (__int64)v33;
        *v33 = v30;
        *(_QWORD *)(v32 + 8) = v30;
        KeSetEvent(*(PRKEVENT *)(*(_QWORD *)v31 + 24LL), 0, 0);
        v24[312] = v24[312] & 0xF8 | 3;
        KeSetEvent(*(PRKEVENT *)(**(_QWORD **)v24 + 24LL), 0, 0);
      }
      *((_QWORD *)v26 + 1) = 0LL;
      ExReleasePushLockExclusiveEx((PULONG_PTR)v26, 0);
      KeLeaveCriticalRegion();
    }
  }
}
