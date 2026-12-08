/*
 * XREFs of NtfsPostRepairRequest
 * Callers:
 *     NtfsPostAsyncRepairRequest
 *     NtfsProcessException
 *     NtfsProcessRepairVerbIndexEntry
 * Callees:
 *     McTemplateK0pq_EtwWriteTransfer
 *     NtfsFreeRepairItem
 *     NtfsRepairGetTopLevelIrpContext
 *     NtfsRepairIsTopLevelRequest
 *     NtfsSetCancelRoutine
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsPostRepairRequest(__int64 a1, _IRP *a2)
{
  _IRP *v3; // r15
  unsigned __int64 v4; // rbx
  NTSTATUS v5; // r13d
  char v6; // r12
  __int64 StartContext; // r14
  PIRP TopLevelIrp; // rsi
  __int64 v9; // rax
  _LIST_ENTRY *TopLevelIrpContext; // r14
  _LIST_ENTRY *Blink; // rsi
  unsigned __int64 v12; // rsi
  __int64 v13; // rax
  __int64 v14; // rbx
  _LIST_ENTRY *v15; // rcx
  PIRP v16; // rax
  _LIST_ENTRY *Flink; // rcx
  KIRQL v18; // r15
  int v19; // eax
  KIRQL v20; // al
  const GUID *v21; // rsi
  int v22; // eax
  __int64 v23; // r9
  LPCGUID ActivityIdThread; // rax
  unsigned __int64 *v25; // rdx
  _IRP *v26; // rcx
  char v27; // al
  int v28; // eax
  _IRP *MasterIrp; // rax
  __int64 v30; // rcx
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-49h]
  HANDLE ThreadHandle; // [rsp+40h] [rbp-29h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+48h] [rbp-21h] BYREF
  int v35; // [rsp+D0h] [rbp+67h]
  unsigned int v37; // [rsp+E0h] [rbp+77h]
  int v38; // [rsp+E8h] [rbp+7Fh]

  v37 = *(_DWORD *)(a1 + 20);
  v3 = a2;
  v4 = *(_QWORD *)(a1 + 376) & 0xFFFFFFFFFFFFFFFCuLL;
  LOBYTE(v38) = 0;
  v5 = 0;
  v6 = 1;
  memset(&ObjectAttributes, 0, 44);
  if ( v37 == -1073741774 )
  {
    *(_DWORD *)(v4 + 16) |= 4u;
  }
  StartContext = *(_QWORD *)(a1 + 96);
  *(_DWORD *)(a1 + 20) = 0;
  TopLevelIrp = IoGetTopLevelIrp();
  if ( byte_140099F14 && !byte_140099F15 )
  {
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
  }
  if ( NtfsRepairIsTopLevelRequest(a1) )
  {
    v9 = *(_QWORD *)(a1 + 376);
    if ( !v9 )
    {
      goto LABEL_16;
    }
    if ( (v9 & 3) != 0 )
    {
      if ( (v9 & 2) != 0 && v3 && byte_140099F15 )
      {
        goto LABEL_74;
      }
LABEL_16:
      TopLevelIrpContext = NtfsRepairGetTopLevelIrpContext(a1);
      Blink = TopLevelIrpContext[23].Blink;
      if ( ((unsigned __int8)Blink & 2) != 0 )
      {
        v12 = (unsigned __int64)Blink & 0xFFFFFFFFFFFFFFFCuLL;
        if ( !_InterlockedCompareExchange((volatile signed __int32 *)(v12 + 20), 0, 1) )
        {
          NtfsFreeRepairItem((_QWORD *)v12);
        }
        TopLevelIrpContext[23].Blink = (_LIST_ENTRY *)(v12 | 1);
      }
      v13 = *(_QWORD *)(a1 + 376);
      if ( v13 && (v13 & 3) == 0 )
      {
        v14 = v4 | 1;
        *(_QWORD *)(a1 + 376) = 0LL;
        if ( (v38 & 2) != 0 && !NtfsRepairIsTopLevelRequest(a1) )
        {
          v14 |= 2uLL;
        }
        TopLevelIrpContext[23].Blink = (_LIST_ENTRY *)v14;
      }
      return v37;
    }
    if ( v3 && byte_140099F15 )
    {
      *(_DWORD *)(v4 + 16) |= 1u;
      *(_DWORD *)(v4 + 20) = 0;
    }
    else
    {
      v6 = 0;
    }
  }
  else
  {
    if ( _bittest((const signed __int32 *)(*(_QWORD *)(a1 + 136) + 12LL), 0x14u)
      && LOBYTE(TopLevelIrp->Type)
      && (!HIBYTE(TopLevelIrp->Type)
       || (v15 = TopLevelIrp->AssociatedIrp.MasterIrp->ThreadListEntry.Flink, (HIDWORD(v15->Flink) & 0x200) == 0)
       || _bittest((const signed __int32 *)&v15->Blink + 1, 0x14u)) )
    {
      *(_DWORD *)(v4 + 16) |= 2u;
      *(_DWORD *)(v4 + 20) = 1;
    }
    else
    {
      v16 = IoGetTopLevelIrp();
      if ( a1 == *(_QWORD *)(a1 + 136) )
      {
        if ( !HIBYTE(v16->Type)
          || (Flink = v16->AssociatedIrp.MasterIrp->ThreadListEntry.Flink, (HIDWORD(Flink->Flink) & 0x200) == 0)
          || Flink[8].Blink == (_LIST_ENTRY *)a1 )
        {
          if ( (*(_BYTE *)(a1 + 376) & 1) != 0 )
          {
            goto LABEL_16;
          }
        }
      }
    }
    v6 = 0;
  }
  v18 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(StartContext + 5536));
  v19 = *(_DWORD *)(StartContext + 5564);
  if ( (v19 & 1) != 0 )
  {
    v21 = 0LL;
    if ( (v19 & 0x400) != 0 )
    {
      v5 = STATUS_UNSUCCESSFUL;
      goto LABEL_71;
    }
    goto LABEL_49;
  }
  if ( (v19 & 4) != 0 )
  {
    v35 = 20;
    while ( 1 )
    {
      KeReleaseSpinLock((PKSPIN_LOCK)(StartContext + 5536), v18);
      KeDelayExecutionThread(0, 0, &NtfsShortDelay);
      v18 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(StartContext + 5536));
      v22 = *(_DWORD *)(StartContext + 5564);
      if ( (v22 & 1) != 0 )
      {
LABEL_48:
        v21 = 0LL;
        goto LABEL_49;
      }
      if ( (v22 & 4) == 0 )
      {
        break;
      }
      if ( !--v35 )
      {
        goto LABEL_48;
      }
    }
    v21 = 0LL;
    v5 = STATUS_UNSUCCESSFUL;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, 0x2E053Au);
    }
  }
  else
  {
    ThreadHandle = 0LL;
    *(_DWORD *)(StartContext + 5564) = v19 | 4;
    KeReleaseSpinLock((PKSPIN_LOCK)(StartContext + 5536), v18);
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = OBJ_KERNEL_HANDLE;
    ObjectAttributes.ObjectName = 0LL;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v5 = PsCreateSystemThread(
           &ThreadHandle,
           0x1FFFFFu,
           &ObjectAttributes,
           0LL,
           0LL,
           (PKSTART_ROUTINE)NtfsProcessRepairQueue,
           (PVOID)StartContext);
    if ( v5 < 0 )
    {
      v20 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(StartContext + 5536));
      *(_DWORD *)(StartContext + 5564) &= ~4u;
      v18 = v20;
    }
    else
    {
      _InterlockedIncrement((volatile signed __int32 *)(StartContext + 260));
      ZwClose(ThreadHandle);
      v18 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(StartContext + 5536));
      *(_DWORD *)(StartContext + 5564) = *(_DWORD *)(StartContext + 5564) & 0xFFFFFFFA | 1;
    }
    v21 = 0LL;
  }
  if ( v5 >= 0 )
  {
LABEL_49:
    if ( a2 )
    {
      v21 = (const GUID *)(v4 + 184);
      if ( IoGetActivityIdIrp(a2, (LPGUID)(v4 + 184)) < 0 )
      {
        v21 = 0LL;
      }
    }
    else
    {
      ActivityIdThread = IoGetActivityIdThread();
      if ( ActivityIdThread )
      {
        v21 = (const GUID *)(v4 + 184);
        *(GUID *)(v4 + 184) = *ActivityIdThread;
      }
    }
    *(_QWORD *)(v4 + 176) = v21;
    if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
    {
      LODWORD(Timeout) = 8;
      McTemplateK0pq_EtwWriteTransfer(v4, &WORKITEM_QUEUE, v21, v23, (__int64)Timeout);
    }
    v25 = *(unsigned __int64 **)(StartContext + 5552);
    if ( *v25 != StartContext + 5544 )
    {
      __fastfail(3u);
    }
    *(_QWORD *)v4 = StartContext + 5544;
    *(_QWORD *)(v4 + 8) = v25;
    *v25 = v4;
    *(_QWORD *)(StartContext + 5552) = v4;
    ++*(_DWORD *)(StartContext + 5560);
    if ( v6 )
    {
      v26 = *(_IRP **)(*(_QWORD *)(a1 + 136) + 104LL);
      *(_QWORD *)(v4 + 48) = v26;
      if ( !NtfsSetCancelRoutine(v26, (__int64)NtfsCancelRepairRequest, v4, 0) )
      {
        *(_DWORD *)(v4 + 16) &= ~1u;
        v6 = 0;
        v27 = NtfsStatusDebugFlags;
        *(_QWORD *)(v4 + 48) = 0LL;
        if ( v27 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000120, 0x2E0589u);
        }
        v37 = -1073741536;
        _InterlockedIncrement((_DWORD *)&xmmword_140098F80 + 3);
      }
    }
    v38 = *(_DWORD *)(v4 + 16);
  }
LABEL_71:
  KeReleaseSpinLock((PKSPIN_LOCK)(StartContext + 5536), v18);
  if ( v5 < 0 )
  {
    v30 = *(_QWORD *)(a1 + 376);
    if ( v30 && (v30 & 3) == 0 )
    {
      NtfsFreeRepairItem((_QWORD *)v4);
      *(_QWORD *)(a1 + 376) = 0LL;
    }
    return v37;
  }
  KeSetEvent((PRKEVENT)(StartContext + 5568), 0, 0);
  if ( !v6 )
  {
    goto LABEL_16;
  }
  v3 = a2;
LABEL_74:
  KeWaitForSingleObject((PVOID)(v4 + 24), Executive, 0, 0, 0LL);
  v28 = *(_DWORD *)(v4 + 16);
  if ( (v28 & 0x10) == 0 )
  {
    if ( (v28 & 0x800) != 0 )
    {
      if ( v3->Tail.Overlay.CurrentStackLocation->Parameters.Read.Length )
      {
        MasterIrp = v3->AssociatedIrp.MasterIrp;
        *(_OWORD *)&MasterIrp->Type = *(_OWORD *)(v4 + 112);
        *(_OWORD *)&MasterIrp->Flags = *(_OWORD *)(v4 + 128);
        v3->IoStatus.Information = 32LL;
      }
      v37 = 0;
    }
    else
    {
      v37 = -1073741608;
    }
    *(_QWORD *)(a1 + 376) = 0LL;
    while ( *(_DWORD *)(v4 + 20) )
    {
      KeDelayExecutionThread(0, 0, &NtfsShortDelay);
    }
    goto LABEL_78;
  }
  _InterlockedIncrement((_DWORD *)&xmmword_140098F90 + 1);
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000120, 0x2E05BFu);
  }
  v37 = -1073741536;
  if ( !_InterlockedCompareExchange((volatile signed __int32 *)(v4 + 20), 0, 1) )
  {
LABEL_78:
    NtfsFreeRepairItem((_QWORD *)v4);
  }
  return v37;
}
