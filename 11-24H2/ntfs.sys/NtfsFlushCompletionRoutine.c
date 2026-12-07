/*
 * XREFs of NtfsFlushCompletionRoutine
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0pq_EtwWriteTransfer
 *     McTemplateU0pp_EtwWriteTransfer
 *     McTemplateU0ppp_EtwWriteTransfer
 *     NtfsIoPerfCollectFlushData
 */

__int64 __fastcall NtfsFlushCompletionRoutine(__int64 a1, _IRP *a2, unsigned __int64 a3)
{
  char v5; // r15
  PVOID v6; // rcx
  NTSTATUS v7; // r14d
  __int64 v8; // rbx
  __int64 v9; // rax
  _QWORD *v10; // rsi
  KIRQL v11; // al
  PVOID *v12; // rdx
  KIRQL v13; // r12
  PVOID *v14; // r8
  const GUID *v15; // rsi
  __int64 v16; // rcx
  __int64 v17; // r9
  unsigned __int64 *v18; // rax
  __int64 v19; // rcx
  int Status; // eax
  __int64 v22; // rax
  PVOID v23; // rax
  __int64 v24; // [rsp+20h] [rbp-38h]

  v5 = 0;
  v6 = MmHighestUserAddress;
  if ( a3 <= (unsigned __int64)MmHighestUserAddress )
  {
    v7 = a3;
  }
  else
  {
    v7 = *(_DWORD *)(a3 + 32);
  }
  v8 = a3 & -(__int64)((unsigned __int64)MmHighestUserAddress < a3);
  if ( a2->PendingReturned )
  {
    a2->Tail.Overlay.CurrentStackLocation->Control |= 1u;
  }
  if ( v8 )
  {
    v9 = *(_QWORD *)((a3 & -(__int64)((unsigned __int64)MmHighestUserAddress < a3)) + 0x10);
    v10 = (_QWORD *)(a3 & -(__int64)((unsigned __int64)MmHighestUserAddress < a3));
    if ( !v9 || a2->IoStatus.Status < 0 )
    {
      goto LABEL_35;
    }
    if ( *(_BYTE *)(v9 + 10496) )
    {
      NtfsIoPerfCollectFlushData(
        *(_QWORD *)((a3 & -(__int64)((unsigned __int64)MmHighestUserAddress < a3)) + 0x10),
        a2,
        *(_QWORD *)((a3 & -(__int64)((unsigned __int64)MmHighestUserAddress < a3)) + 0x50),
        *(_DWORD *)((a3 & -(__int64)((unsigned __int64)MmHighestUserAddress < a3)) + 0x48),
        *(_QWORD *)((a3 & -(__int64)((unsigned __int64)MmHighestUserAddress < a3)) + 0x40));
    }
    if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x2000000) != 0 )
    {
      McTemplateU0pp_EtwWriteTransfer((__int64)v6, &flush_c6347, *(_QWORD *)(a3 + 16), a3);
    }
    v11 = KeAcquireSpinLockRaiseToDpc(&SpinLock);
    v12 = (PVOID *)Entry;
    v13 = v11;
    while ( 1 )
    {
      v14 = 0LL;
      if ( v12 == &Entry )
      {
        break;
      }
      v14 = v12;
      if ( v12[2] == *(PVOID *)(v8 + 16) )
      {
        v23 = *(PVOID *)(v8 + 24);
        if ( (__int64)v12[3] < (__int64)v23 )
        {
          v12[3] = v23;
        }
        break;
      }
      v12 = (PVOID *)*v12;
    }
    if ( !v14 )
    {
      if ( !byte_140099B30 )
      {
        v5 = 1;
        byte_140099B30 = 1;
      }
      v15 = (const GUID *)(v8 + 48);
      if ( IoGetActivityIdIrp(a2, (LPGUID)(v8 + 48)) < 0 )
      {
        v15 = 0LL;
      }
      *(_QWORD *)(v8 + 40) = v15;
      if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
      {
        LODWORD(v24) = 5;
        McTemplateK0pq_EtwWriteTransfer(v16, &WORKITEM_QUEUE, v15, v17, v24);
      }
      v18 = (unsigned __int64 *)qword_140099B08;
      if ( *(PVOID **)qword_140099B08 != &Entry )
      {
        __fastfail(3u);
      }
      *(_QWORD *)a3 = &Entry;
      v10 = 0LL;
      *(_QWORD *)(a3 + 8) = v18;
      *v18 = a3;
      qword_140099B08 = a3;
    }
    KeReleaseSpinLock(&SpinLock, v13);
    if ( v5 )
    {
      if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x2000000) != 0 )
      {
        McTemplateU0ppp_EtwWriteTransfer(v19, &flush_c6403, *(_QWORD *)(a3 + 16), a3, WorkItem.List.Flink);
      }
      ExQueueWorkItem(&WorkItem, DelayedWorkQueue);
    }
    if ( v10 )
    {
LABEL_35:
      v22 = v10[2];
      if ( v22 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v22 + 284));
      }
      ExFreeToLookasideListEx(&NtfsDiskFlushContextLookasideList, v10);
    }
  }
  Status = a2->IoStatus.Status;
  if ( Status == -1073741808 )
  {
    a2->IoStatus.Status = 0;
  }
  else if ( Status < 0 )
  {
    return 0LL;
  }
  if ( v7 )
  {
    a2->IoStatus.Status = v7;
  }
  return 0LL;
}
