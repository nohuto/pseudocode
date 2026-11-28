/*
 * XREFs of NtfsFlushCompletionRoutine @ 0x140001FE0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsIoPerfCollectFlushData @ 0x140002280 (NtfsIoPerfCollectFlushData.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1400112A4 (McTemplateK0pq_EtwWriteTransfer.c)
 *     McTemplateU0ppp_EtwWriteTransfer @ 0x140031344 (McTemplateU0ppp_EtwWriteTransfer.c)
 *     McTemplateU0pp_EtwWriteTransfer @ 0x140042AE4 (McTemplateU0pp_EtwWriteTransfer.c)
 */

__int64 __fastcall NtfsFlushCompletionRoutine(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  char v5; // r15
  PVOID v6; // rcx
  int v7; // r14d
  _QWORD *v8; // rbx
  __int64 v9; // rax
  _QWORD *v10; // rsi
  KIRQL v11; // al
  PVOID *v12; // rdx
  KIRQL v13; // r12
  PVOID *v14; // r8
  _QWORD *v15; // rsi
  __int64 v16; // rcx
  unsigned __int64 *v17; // rax
  int v18; // ecx
  int v19; // eax
  __int64 v21; // rax
  PVOID v22; // rax

  v5 = 0;
  v6 = MmHighestUserAddress;
  if ( a3 <= (unsigned __int64)MmHighestUserAddress )
    v7 = a3;
  else
    v7 = *(_DWORD *)(a3 + 32);
  v8 = (_QWORD *)(a3 & -(__int64)((unsigned __int64)MmHighestUserAddress < a3));
  if ( *(_BYTE *)(a2 + 65) )
    *(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) |= 1u;
  if ( v8 )
  {
    v9 = *(_QWORD *)((a3 & -(__int64)((unsigned __int64)MmHighestUserAddress < a3)) + 0x10);
    v10 = (_QWORD *)(a3 & -(__int64)((unsigned __int64)MmHighestUserAddress < a3));
    if ( !v9 || *(int *)(a2 + 48) < 0 )
      goto LABEL_35;
    if ( *(_BYTE *)(v9 + 10496) )
      NtfsIoPerfCollectFlushData(
        *(_QWORD *)((a3 & -(__int64)((unsigned __int64)MmHighestUserAddress < a3)) + 0x10),
        a2,
        *(_QWORD *)((a3 & -(__int64)((unsigned __int64)MmHighestUserAddress < a3)) + 0x50),
        *(_DWORD *)((a3 & -(__int64)((unsigned __int64)MmHighestUserAddress < a3)) + 0x48),
        *(_QWORD *)((a3 & -(__int64)((unsigned __int64)MmHighestUserAddress < a3)) + 0x40));
    if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x2000000) != 0 )
      McTemplateU0pp_EtwWriteTransfer(v6, &flush_c6347, *(_QWORD *)(a3 + 16), a3);
    v11 = KeAcquireSpinLockRaiseToDpc(&SpinLock);
    v12 = (PVOID *)Entry;
    v13 = v11;
    while ( 1 )
    {
      v14 = 0LL;
      if ( v12 == &Entry )
        break;
      v14 = v12;
      if ( v12[2] == (PVOID)v8[2] )
      {
        v22 = (PVOID)v8[3];
        if ( (__int64)v12[3] < (__int64)v22 )
          v12[3] = v22;
        break;
      }
      v12 = (PVOID *)*v12;
    }
    if ( !v14 )
    {
      if ( !byte_140099AF0 )
      {
        v5 = 1;
        byte_140099AF0 = 1;
      }
      v15 = v8 + 6;
      if ( (int)IoGetActivityIdIrp(a2, v8 + 6) < 0 )
        v15 = 0LL;
      v8[5] = v15;
      if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
        McTemplateK0pq_EtwWriteTransfer(v16, &WORKITEM_QUEUE, v15);
      v17 = (unsigned __int64 *)qword_140099AC8;
      if ( *(PVOID **)qword_140099AC8 != &Entry )
        __fastfail(3u);
      *(_QWORD *)a3 = &Entry;
      v10 = 0LL;
      *(_QWORD *)(a3 + 8) = v17;
      *v17 = a3;
      qword_140099AC8 = a3;
    }
    KeReleaseSpinLock(&SpinLock, v13);
    if ( v5 )
    {
      if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x2000000) != 0 )
        McTemplateU0ppp_EtwWriteTransfer(
          v18,
          (unsigned int)&flush_c6403,
          *(_QWORD *)(a3 + 16),
          a3,
          (char)WorkItem.List.Flink);
      ExQueueWorkItem(&WorkItem, DelayedWorkQueue);
    }
    if ( v10 )
    {
LABEL_35:
      v21 = v10[2];
      if ( v21 )
        _InterlockedDecrement((volatile signed __int32 *)(v21 + 284));
      ExFreeToLookasideListEx(&NtfsDiskFlushContextLookasideList, v10);
    }
  }
  v19 = *(_DWORD *)(a2 + 48);
  if ( v19 == -1073741808 )
  {
    *(_DWORD *)(a2 + 48) = 0;
  }
  else if ( v19 < 0 )
  {
    return 0LL;
  }
  if ( v7 )
    *(_DWORD *)(a2 + 48) = v7;
  return 0LL;
}
