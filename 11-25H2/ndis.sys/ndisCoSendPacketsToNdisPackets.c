/*
 * XREFs of ?ndisCoSendPacketsToNdisPackets@@YAXPEAXPEAPEAU_NDIS_PACKET@@I@Z
 * Callers:
 *     ?ndisCoSendNetBufferListsToNdisPacket@@YAXPEAXPEAU_NET_BUFFER_LIST@@K@Z
 * Callees:
 *     ?NDIS_STACK_RESERVED_FROM_PACKET@@YAXPEAU_NDIS_PACKET@@PEAPEAU_NDIS_STACK_RESERVED@@@Z
 *     ?ndisCoIndicatePromiscPacket@@YAXPEAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OPEN_BLOCK@@PEAU_NDIS_PACKET@@EE@Z
 *     ?ndisMAllocSGList@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PACKET@@@Z
 *     _guard_dispatch_icall
 *     NdisAcquireRWLockRead
 *     NdisMCoSendComplete
 *     NdisReleaseRWLock
 */

void __fastcall ndisCoSendPacketsToNdisPackets(_QWORD *a1, struct _NDIS_PACKET **a2, unsigned int a3)
{
  struct _NDIS_MINIPORT_BLOCK *v3; // r13
  struct _NDIS_PACKET **v5; // rdi
  int v7; // r15d
  unsigned int v8; // r14d
  unsigned int v9; // esi
  struct _NDIS_PACKET **v10; // r12
  struct _NDIS_MINIPORT_BLOCK *v11; // rdx
  struct _NDIS_PACKET *v12; // rbp
  _MDL *Head; // rdi
  PVOID MappedSystemVa; // rax
  __int64 v15; // rax
  struct _NDIS_STACK_RESERVED *v16; // rcx
  struct _NDIS_STACK_RESERVED *v17; // [rsp+38h] [rbp-60h] BYREF
  _X_FILTER *EthDB; // [rsp+40h] [rbp-58h]
  _LOCK_STATE_EX LockState; // [rsp+A0h] [rbp+8h] BYREF
  struct _NDIS_PACKET **v20; // [rsp+A8h] [rbp+10h]
  unsigned int v21; // [rsp+B0h] [rbp+18h]
  unsigned int v22; // [rsp+B8h] [rbp+20h]

  v21 = a3;
  v20 = a2;
  v3 = (struct _NDIS_MINIPORT_BLOCK *)a1[24];
  v17 = 0LL;
  *(_WORD *)&LockState.OldIrql = 0;
  v5 = a2;
  LockState.Flags = 0;
  EthDB = v3->EthDB;
  NdisAcquireRWLockRead(EthDB->BindListLock, &LockState, 0);
  v7 = 0;
  v8 = 0;
  v22 = 0;
  v9 = 0;
  if ( !a3 )
  {
    goto LABEL_20;
  }
  v10 = v5;
  do
  {
    v11 = (struct _NDIS_MINIPORT_BLOCK *)a1[24];
    v12 = *v10;
    if ( v11->PmodeOpens )
    {
      ndisCoIndicatePromiscPacket(a1, v11, v3->OpenQueue, *v10, 0);
    }
    ++*(_DWORD *)&v12[-1].ProtocolReserved[4];
    NDIS_STACK_RESERVED_FROM_PACKET(v12, &v17);
    if ( (v3->SendFlags & 2) == 0 )
    {
      Head = v12->Private.Head;
      v7 = 0;
      while ( Head )
      {
        if ( (Head->MdlFlags & 5) != 0 )
        {
          MappedSystemVa = Head->MappedSystemVa;
        }
        else
        {
          MappedSystemVa = MmMapLockedPagesSpecifyCache(Head, 0, MmCached, 0LL, 0, 0x40000020u);
        }
        if ( !MappedSystemVa )
        {
          v5 = v20;
          v7 = -1073741670;
          goto LABEL_14;
        }
        Head = Head->Next;
      }
      v5 = v20;
LABEL_24:
      if ( (v3->Flags & 0x40) != 0 )
      {
        v16 = v17;
        *(_QWORD *)v17 = a1[10];
        *((_QWORD *)v16 + 1) = a1;
        ndisMAllocSGList(v3, v12);
      }
      else
      {
        ++v9;
      }
      v15 = v22;
      ++v8;
      goto LABEL_17;
    }
    if ( !v7 )
    {
      goto LABEL_24;
    }
LABEL_14:
    NdisMCoSendComplete(-1073741670, a1, v12);
    if ( v9 )
    {
      ((void (__fastcall *)(_QWORD, struct _NDIS_PACKET **, _QWORD))a1[26])(a1[25], &v5[v22], v9);
      v9 = 0;
    }
    v15 = ++v8;
    v22 = v8;
LABEL_17:
    ++v10;
  }
  while ( v8 < v21 );
  if ( v9 )
  {
    ((void (__fastcall *)(_QWORD, struct _NDIS_PACKET **, _QWORD))a1[26])(a1[25], &v5[v15], v9);
  }
LABEL_20:
  NdisReleaseRWLock(EthDB->BindListLock, &LockState);
}
