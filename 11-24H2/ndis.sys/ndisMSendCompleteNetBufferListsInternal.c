/*
 * XREFs of ?ndisMSendCompleteNetBufferListsInternal@@YAXPEAXPEAU_NET_BUFFER_LIST@@K@Z
 * Callers:
 *     ?ndisMFakeSendNetBufferLists@@YAXPEAXPEAU_NET_BUFFER_LIST@@KK@Z
 * Callees:
 *     ?ndisMSendCompleteNetBufferListsToOpen@@YAXPEAU_NDIS_OPEN_BLOCK@@PEAU_NET_BUFFER_LIST@@KPEAUNDIS_PCW_CONTEXT@@@Z
 *     ?ndisNblTrackerTransferOwnershipInternal@@YAXPEAU_NET_BUFFER_LIST@@PEAUNDIS_NBL_TRACKER_HANDLE__@@1W4_NDIS_NBL_TRACKER_OWNERSHIP_EVENT@@K@Z
 *     _guard_dispatch_icall
 */

void __fastcall ndisMSendCompleteNetBufferListsInternal(_DWORD *a1, struct _NET_BUFFER_LIST *a2, unsigned int a3)
{
  int v4; // edx
  unsigned int Number; // edi
  struct _NDIS_OPEN_BLOCK *v7; // rsi
  struct _NDIS_OPEN_BLOCK *v8; // r13
  struct _NET_BUFFER_LIST *v9; // r15
  struct _NET_BUFFER_LIST *v10; // r14
  _SLIST_HEADER *v11; // r9
  struct _NDIS_OPEN_BLOCK *SourceHandle; // rcx
  struct _NET_BUFFER_LIST *v13; // rdi
  struct _NET_BUFFER_LIST *Alignment; // rdx
  unsigned int i; // r8d
  $8C67FB885205646938CC855092DFEE66 *FirstNetBuffer; // rcx
  int j; // eax
  _SLIST_HEADER *v18; // rax
  __int64 v19; // r8
  unsigned __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // r8
  unsigned __int64 v23; // rax
  _SLIST_HEADER *v24; // rax
  __int64 v25; // [rsp+30h] [rbp-20h] BYREF
  __int64 v26; // [rsp+38h] [rbp-18h]
  int v27; // [rsp+40h] [rbp-10h]
  KIRQL v28; // [rsp+90h] [rbp+40h]
  struct _NET_BUFFER_LIST *v29; // [rsp+98h] [rbp+48h]
  struct _NET_BUFFER_LIST *v30; // [rsp+A8h] [rbp+58h]

  v4 = a1[12];
  Number = -1;
  v30 = 0LL;
  v29 = 0LL;
  v7 = 0LL;
  v25 = 0LL;
  v8 = 0LL;
  v26 = 0LL;
  v9 = 0LL;
  v27 = -1;
  v10 = 0LL;
  v11 = 0LL;
  if ( v4 || a1[20] )
  {
    HIDWORD(v26) = a1[20];
    v21 = *((_QWORD *)a1 + 5);
    LODWORD(v26) = v4;
    v25 = v21;
    if ( !v21 )
    {
      Number = v27;
      v25 = *((_QWORD *)a1 + 5);
    }
  }
  v28 = 2;
  if ( (v26 & 0x280) != 0 || (v26 & 0x20000000000LL) != 0 )
  {
    if ( (a3 & 1) == 0 )
    {
      v28 = KfRaiseIrql(2u);
      v11 = 0LL;
    }
    if ( (v26 & 0x200) != 0 )
    {
      Alignment = a2;
      for ( i = 0; Alignment; i += j )
      {
        FirstNetBuffer = ($8C67FB885205646938CC855092DFEE66 *)Alignment->FirstNetBuffer;
        for ( j = 0; FirstNetBuffer; ++j )
        {
          FirstNetBuffer = ($8C67FB885205646938CC855092DFEE66 *)FirstNetBuffer->Link.Alignment;
        }
        Alignment = (struct _NET_BUFFER_LIST *)Alignment->Link.Alignment;
      }
      Number = KeGetPcr()->Prcb.Number;
      v27 = Number;
      *(_QWORD *)(ndisPcwOffsetToPerCpuData + v25 + ndisPcwPerCpuDataStride * Number + 72) += i;
    }
  }
  if ( a2 )
  {
    do
    {
      SourceHandle = (struct _NDIS_OPEN_BLOCK *)a2->SourceHandle;
      v13 = (struct _NET_BUFFER_LIST *)a2->Link.Alignment;
      a2->Link.Alignment = 0LL;
      if ( SourceHandle == v7 )
      {
        v10->Link.Alignment = (unsigned __int64)a2;
        v10 = a2;
      }
      else if ( SourceHandle == v8 )
      {
        v11->Alignment = (unsigned __int64)a2;
        v29 = a2;
      }
      else if ( v7 )
      {
        if ( v8 )
        {
          ndisMSendCompleteNetBufferListsToOpen(SourceHandle, a2, a3, (struct NDIS_PCW_CONTEXT *)&v25);
        }
        else
        {
          v8 = SourceHandle;
          v30 = a2;
          v29 = a2;
        }
      }
      else
      {
        v7 = SourceHandle;
        v9 = a2;
        v10 = a2;
      }
      v11 = (_SLIST_HEADER *)v29;
      a2 = v13;
    }
    while ( v13 );
    Number = v27;
  }
  if ( *(_DWORD *)ndisNblTrackerMode )
  {
    ndisNblTrackerTransferOwnershipInternal(v9, 0LL, (unsigned __int64)v7->NblTracker, 0x95u, a3 & 1);
  }
  if ( byte_140122870 )
  {
    v18 = (_SLIST_HEADER *)v9;
    if ( v9 )
    {
      do
      {
        v18[15].Region = 0LL;
        v18 = (_SLIST_HEADER *)v18->Alignment;
      }
      while ( v18 );
    }
  }
  if ( (v26 & 0x80u) != 0LL )
  {
    if ( Number == -1 )
    {
      Number = KeGetPcr()->Prcb.Number;
    }
    ++*(_QWORD *)(ndisPcwOffsetToPerCpuData + v25 + ndisPcwPerCpuDataStride * Number + 56);
  }
  if ( (v26 & 0x20000000000LL) != 0 )
  {
    if ( Number == -1 )
    {
      Number = KeGetPcr()->Prcb.Number;
    }
    *(_QWORD *)(ndisPcwOffsetToPerCpuData + v25 + ndisPcwPerCpuDataStride * Number + 376) = __rdtsc();
    ((void (__fastcall *)(void *, struct _NET_BUFFER_LIST *, _QWORD, _SLIST_HEADER *))v7->ProtSendNetBufferListsComplete)(
      v7->SendCompleteNetBufferListsContext,
      v9,
      a3,
      v11);
    if ( Number == -1 )
    {
      Number = KeGetPcr()->Prcb.Number;
    }
    v19 = v25 + ndisPcwPerCpuDataStride * Number + ndisPcwOffsetToPerCpuData;
    v20 = __rdtsc();
    *(_QWORD *)(v19 + 176) += (((unsigned __int64)HIDWORD(v20) << 32) | (unsigned int)v20) - *(_QWORD *)(v19 + 376);
    *(_QWORD *)(v19 + 376) = 0LL;
  }
  else
  {
    ((void (__fastcall *)(void *, struct _NET_BUFFER_LIST *, _QWORD, _SLIST_HEADER *))v7->ProtSendNetBufferListsComplete)(
      v7->SendCompleteNetBufferListsContext,
      v9,
      a3,
      v11);
  }
  if ( v8 )
  {
    if ( *(_DWORD *)ndisNblTrackerMode )
    {
      ndisNblTrackerTransferOwnershipInternal(v30, 0LL, (unsigned __int64)v8->NblTracker, 0x95u, a3 & 1);
    }
    if ( byte_140122870 )
    {
      v24 = (_SLIST_HEADER *)v30;
      if ( v30 )
      {
        do
        {
          v24[15].Region = 0LL;
          v24 = (_SLIST_HEADER *)v24->Alignment;
        }
        while ( v24 );
      }
    }
    if ( (v26 & 0x80u) != 0LL )
    {
      if ( Number == -1 )
      {
        Number = KeGetPcr()->Prcb.Number;
      }
      ++*(_QWORD *)(ndisPcwOffsetToPerCpuData + v25 + ndisPcwPerCpuDataStride * Number + 56);
    }
    if ( (v26 & 0x20000000000LL) != 0 )
    {
      if ( Number == -1 )
      {
        Number = KeGetPcr()->Prcb.Number;
      }
      *(_QWORD *)(ndisPcwOffsetToPerCpuData + v25 + ndisPcwPerCpuDataStride * Number + 376) = __rdtsc();
    }
    v8->ProtSendNetBufferListsComplete(v8->SendCompleteNetBufferListsContext, v30, a3);
    if ( (v26 & 0x20000000000LL) != 0 )
    {
      if ( Number == -1 )
      {
        Number = KeGetPcr()->Prcb.Number;
      }
      v22 = v25 + ndisPcwPerCpuDataStride * Number + ndisPcwOffsetToPerCpuData;
      v23 = __rdtsc();
      *(_QWORD *)(v22 + 176) += (((unsigned __int64)HIDWORD(v23) << 32) | (unsigned int)v23) - *(_QWORD *)(v22 + 376);
      *(_QWORD *)(v22 + 376) = 0LL;
    }
  }
  if ( v28 != 2 )
  {
    KeLowerIrql(v28);
  }
}
