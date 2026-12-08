/*
 * XREFs of IppDispatchSendPacketHelper
 * Callers:
 *     IppPacketizeDatagrams
 * Callees:
 *     _IppDereferencePath
 *     IppCompleteAndFreePacketList
 *     IppCreateClonePacket
 *     IppCreateNeighbor
 *     IppCreateStrongClonePacket
 *     IppCreateSubInterfaceSplitList
 *     IppDereferenceLocalAddress
 *     IppDereferenceNeighbor
 *     IppDiscardSendPackets
 *     IppForwardMulticastPackets
 *     IppForwardPackets
 *     IppFragmentPackets
 *     IppFreePacket
 *     IppGetPacketCount
 *     IppInitializeNeighbor
 *     IppLbLogAndDropPackets
 *     IppLogPacketDiscard
 *     IppLoopbackEnqueue
 *     IppPendPacket
 *     IppSendErrorListForDiscardReason
 *     memcmp
 *     RtlAcquireReadLockAtDpcLevel
 */

void __fastcall IppDispatchSendPacketHelper(__int64 a1, __int64 *a2)
{
  __int64 v2; // rax
  __int64 v3; // r14
  __int64 v4; // rbx
  __int64 v5; // r15
  __int64 v6; // rsi
  int v7; // eax
  char v8; // r12
  _QWORD *v9; // rdx
  __int64 v10; // r13
  __int64 v11; // r13
  int v12; // r13d
  __int64 v13; // r8
  __int64 v14; // r14
  _QWORD *v15; // r15
  _OWORD *v16; // rcx
  __int64 *v17; // r14
  __int64 *v18; // rax
  __int64 v19; // rdi
  void **v20; // rax
  __int64 v21; // rax
  unsigned int v22; // eax
  unsigned int v23; // edi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  __int64 v25; // r13
  _LIST_ENTRY **p_Blink; // rdi
  bool v27; // zf
  __int64 v28; // rdi
  signed __int64 v29; // rdx
  _QWORD *Neighbor; // rax
  _RTL_DYNAMIC_HASH_TABLE **v31; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v32; // rax
  __int64 v33; // rdi
  _OWORD *StrongClonePacket; // rax
  _QWORD *v35; // rcx
  _OWORD *v36; // rdx
  PRTL_DYNAMIC_HASH_TABLE v37; // rax
  __int64 v38; // r8
  int v39; // eax
  unsigned __int64 v40; // r8
  _QWORD *i; // r12
  _QWORD *v42; // rdi
  _OWORD *ClonePacket; // rax
  KIRQL v44; // di
  int PacketCount; // eax
  unsigned __int64 v46; // r8
  int v47; // r9d
  char v48; // al
  volatile signed __int64 *v49; // rcx
  int v50; // eax
  __int64 v51; // r9
  __int64 v52; // r10
  int v53; // eax
  __int64 v54; // r9
  __int64 v55; // r10
  _QWORD *v56; // [rsp+60h] [rbp-79h]
  __int128 v57; // [rsp+68h] [rbp-71h] BYREF
  void *Buf2; // [rsp+78h] [rbp-61h]
  PRTL_DYNAMIC_HASH_TABLE HashTable; // [rsp+80h] [rbp-59h]
  unsigned int v60; // [rsp+88h] [rbp-51h]
  int v61; // [rsp+8Ch] [rbp-4Dh]
  PKSPIN_LOCK SpinLock; // [rsp+90h] [rbp-49h]
  __int64 v63; // [rsp+98h] [rbp-41h]
  _QWORD *v64[2]; // [rsp+A0h] [rbp-39h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+B0h] [rbp-29h] BYREF
  __int128 v66; // [rsp+C8h] [rbp-11h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+D8h] [rbp-1h] BYREF
  __int64 *v69; // [rsp+148h] [rbp+6Fh] BYREF
  int v70; // [rsp+150h] [rbp+77h] BYREF
  int v71; // [rsp+158h] [rbp+7Fh] BYREF

  v69 = a2;
  v2 = a2[28];
  v3 = a2[27];
  v57 = 0LL;
  v70 = 0;
  v4 = (__int64)a2;
  v71 = 0;
  v66 = 0LL;
  v5 = *(_QWORD *)(v2 + 8);
  v6 = a1;
  v7 = *(_DWORD *)v3;
  v8 = 1;
  v63 = v3;
  if ( v7 == 1701736521 )
  {
    v10 = v3;
    if ( *(_DWORD *)(v3 + 24) == 3 && *(int *)(a1 + 19696) < 1 )
    {
      PacketCount = IppGetPacketCount(a2[1]);
      v46 = *(_QWORD *)(v6 + 20264) + ((unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 8);
      *(_DWORD *)(v46 + 168) += PacketCount;
      if ( unk_1402338A6 < 0 || byte_14022EB20 )
      {
        v50 = IppGetPacketCount(*(_QWORD *)(v4 + 8));
        IppLogPacketDiscard(
          *(_WORD *)(v6 + 28),
          *(unsigned __int16 *)(v4 + 104),
          *(unsigned int **)(v4 + 264),
          *(unsigned int **)(v4 + 248),
          129,
          v50,
          0,
          v52,
          *(_DWORD **)(v51 + 8),
          3,
          -536854268);
      }
      v47 = 129;
      goto LABEL_78;
    }
LABEL_7:
    v11 = *(_QWORD *)(v10 + 8);
    if ( v11 != v5 )
    {
      if ( !IppForwardPackets(v6, v5, v11, v4, v3, 0, 0, &v70, &v71) )
      {
        if ( v70 != 257 )
        {
          IppDiscardSendPackets(v6, v4, v70, v8, 1, 0, 3, v71);
          return;
        }
LABEL_60:
        IppCompleteAndFreePacketList((_QWORD *)v4, 0);
        return;
      }
LABEL_9:
      if ( (*(_BYTE *)(v5 + 394) & 8) != 0 && *(_DWORD *)(v4 + 256) == 3 )
      {
        v64[0] = 0LL;
        v64[1] = v64;
        v44 = KfRaiseIrql(2u);
        IppForwardMulticastPackets((_DWORD *)v5, v4, (__int64)v64);
        KeLowerIrql(v44);
        if ( v64[0] )
        {
          IppFragmentPackets(v6, v64[0]);
        }
      }
      if ( *(_DWORD *)(v11 + 40) > 1u && (unsigned int)(*(_DWORD *)(v4 + 256) - 3) <= 1 )
      {
        IppCreateSubInterfaceSplitList(v4, &v66);
        v9 = (_QWORD *)v66;
        goto LABEL_4;
      }
LABEL_3:
      v9 = (_QWORD *)v4;
LABEL_4:
      IppFragmentPackets(v6, v9);
      return;
    }
    if ( *(_BYTE *)(*(unsigned __int16 *)(v6 + 44) + *(_QWORD *)(v4 + 280)) )
    {
      goto LABEL_9;
    }
    v39 = IppGetPacketCount(*(_QWORD *)(v4 + 8));
    v40 = *(_QWORD *)(v6 + 20264) + ((unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 8);
    *(_DWORD *)(v40 + 168) += v39;
    if ( unk_1402338A6 < 0 || byte_14022EB20 )
    {
      v53 = IppGetPacketCount(*(_QWORD *)(v4 + 8));
      IppLogPacketDiscard(
        *(_WORD *)(v6 + 28),
        *(unsigned __int16 *)(v4 + 104),
        *(unsigned int **)(v4 + 264),
        *(unsigned int **)(v4 + 248),
        128,
        v53,
        0,
        v55,
        *(_DWORD **)(v54 + 8),
        3,
        -536854268);
    }
    if ( !v8 )
    {
      goto LABEL_60;
    }
    v47 = 128;
LABEL_78:
    IppSendErrorListForDiscardReason(0, (int *)v6, (_QWORD *)v4, v47, 0);
    goto LABEL_60;
  }
  if ( v7 != 1634496585 )
  {
    goto LABEL_3;
  }
  v12 = *(_DWORD *)(v3 + 24);
  if ( v12 != 4 )
  {
    if ( v12 != 3 )
    {
      goto LABEL_15;
    }
    if ( *(int *)(a1 + 19696) < 1 )
    {
      IppDiscardSendPackets(a1, (__int64)a2, 129, 1, 1, 0, 3, -536854268);
      return;
    }
  }
  v20 = *(void ***)(v3 + 16);
  memset(&LockHandle, 0, sizeof(LockHandle));
  Buf2 = *v20;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v5 + 296), &LockHandle);
  while ( *(_DWORD *)(v5 + 304) )
  {
    ;
  }
  Context.Signature = 0LL;
  v56 = 0LL;
  SpinLock = *(PKSPIN_LOCK *)(v5 + 344);
  HashTable = (PRTL_DYNAMIC_HASH_TABLE)&CONTAINING_RECORD(SpinLock, _RTL_DYNAMIC_HASH_TABLE, Flags)->DivisorMask;
  v21 = *(_QWORD *)v5;
  v61 = v12;
  v60 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v21 + 40) + 16LL) + 6LL);
  v22 = RtlCompute37Hash((unsigned int)g_37HashSeed, (__int64)Buf2, v60);
  v23 = RtlCompute37Hash(v22, v5 + 8, 4LL) | 0x80000000;
  *(_OWORD *)&Context.ChainHead = 0LL;
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)SpinLock);
  NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(SpinLock + 2), v23, &Context);
  if ( NextEntryHashTable )
  {
    v25 = 0LL;
    do
    {
      p_Blink = &NextEntryHashTable[-2].Linkage.Blink;
      if ( NextEntryHashTable[-2].Signature == v5
        && !memcmp(p_Blink + 21, Buf2, (unsigned __int16)v60)
        && (!v25 || *((_DWORD *)p_Blink + 7) > *(_DWORD *)(v25 + 28)) )
      {
        v25 = (__int64)p_Blink;
      }
      NextEntryHashTable = RtlGetNextEntryHashTable(HashTable, &Context);
    }
    while ( NextEntryHashTable );
    v4 = (__int64)v69;
    v27 = v25 == 0;
    v6 = a1;
    v3 = v63;
    v56 = (_QWORD *)v25;
    v28 = v25;
    v12 = v61;
    if ( !v27 )
    {
      v29 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v28 + 96), 2uLL) + 2;
      if ( v29 - 2 < 1 )
      {
        __fastfail(0xEu);
      }
      if ( (v29 & 0xFFFFFFFFFFFFFFFEuLL) == 2 && (v29 & 1) != 0 )
      {
        v56 = (_QWORD *)v28;
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v28 + 8) + 316LL));
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v28 + 8) + 344LL) + 88LL));
        _InterlockedDecrement((volatile signed __int32 *)SpinLock + 2);
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        v10 = v28;
LABEL_49:
        if ( *(_QWORD *)(v3 + 8) == v5 )
        {
          v31 = *(_RTL_DYNAMIC_HASH_TABLE ***)(v4 + 8);
          *((_QWORD *)&v57 + 1) = &v57;
          Buf2 = v31;
          if ( ((_DWORD)v31[18] & 0xC) != 0 && *(_DWORD *)(v4 + 256) == 1 )
          {
            *(_BYTE *)(v4 + 186) |= 8u;
          }
          v32 = v31[1];
          v63 = (__int64)v32;
          while ( 1 )
          {
            HashTable = v32;
            if ( !v32 )
            {
              break;
            }
            v33 = *(_QWORD *)&v32->Flags;
            *(_QWORD *)&v32->Flags = 0LL;
            v31[1] = v32;
            StrongClonePacket = IppCreateStrongClonePacket(v4);
            v35 = Buf2;
            v36 = StrongClonePacket;
            v37 = HashTable;
            v38 = v63;
            *(_QWORD *)&HashTable->Flags = v33;
            v35[1] = v38;
            if ( !v36 )
            {
              if ( (_QWORD)v57 )
              {
                IppLbLogAndDropPackets(v6, (_QWORD *)v57, 264, -536854209);
                *(_QWORD *)&v57 = 0LL;
                *((_QWORD *)&v57 + 1) = &v57;
              }
              goto LABEL_81;
            }
            v36[1] = 0LL;
            **((_QWORD **)&v57 + 1) = v36;
            v31 = (_RTL_DYNAMIC_HASH_TABLE **)Buf2;
            *((_QWORD *)&v57 + 1) = v36;
            v32 = *(_RTL_DYNAMIC_HASH_TABLE **)&v37->Flags;
          }
          if ( (_QWORD)v57 )
          {
            v8 = 0;
            IppLoopbackEnqueue((__int64 *)&v57, (int *)v6, 1);
          }
LABEL_81:
          v28 = (__int64)v56;
        }
        v48 = *(_BYTE *)(v4 + 184);
        if ( (v48 & 0x20) != 0 )
        {
          IppDereferencePath(*(_QWORD *)(v4 + 208));
          *(_BYTE *)(v4 + 184) &= ~0x20u;
          v48 = *(_BYTE *)(v4 + 184);
        }
        *(_QWORD *)(v4 + 208) = 0LL;
        if ( v48 < 0 )
        {
          v49 = *(volatile signed __int64 **)(v4 + 216);
          if ( *(_DWORD *)v49 == 1634496585 )
          {
            IppDereferenceLocalAddress((__int64)v49);
          }
          else if ( *(_DWORD *)v49 == 1701736521 )
          {
            IppDereferenceNeighbor(v49);
          }
        }
        *(_BYTE *)(v4 + 184) |= 0x80u;
        *(_QWORD *)(v4 + 216) = v28;
        goto LABEL_7;
      }
    }
  }
  else
  {
    v28 = 0LL;
  }
  _InterlockedDecrement((volatile signed __int32 *)SpinLock + 2);
  if ( !v28 )
  {
    if ( v12 == 3 && (*(_DWORD *)(*(_QWORD *)(v5 + 48) + 28LL) & 2) == 0 )
    {
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      goto LABEL_15;
    }
    Neighbor = IppCreateNeighbor(v5);
    v56 = Neighbor;
    v28 = (__int64)Neighbor;
    if ( Neighbor )
    {
      v28 = IppInitializeNeighbor(Neighbor);
      v56 = (_QWORD *)v28;
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v10 = v28;
  if ( v28 )
  {
    goto LABEL_49;
  }
LABEL_15:
  v13 = *(_QWORD *)(v3 + 8);
  if ( v13 != v5 && !IppForwardPackets(v6, v5, v13, v4, v3, 0, 0, &v70, &v71) )
  {
    if ( v70 != 257 )
    {
      IppDiscardSendPackets(v6, v4, v70, 1, 1, 0, 3, v71);
      return;
    }
    goto LABEL_60;
  }
  v14 = *(_QWORD *)(v4 + 8);
  *((_QWORD *)&v57 + 1) = &v57;
  if ( (*(_DWORD *)(v14 + 144) & 0xC) != 0 && *(_DWORD *)(v4 + 256) == 1 )
  {
    *(_BYTE *)(v4 + 186) |= 8u;
  }
  v15 = *(_QWORD **)(v14 + 8);
  if ( *v15 )
  {
    for ( i = *(_QWORD **)(v14 + 8); i; i = (_QWORD *)*i )
    {
      v42 = (_QWORD *)*i;
      *i = 0LL;
      *(_QWORD *)(v14 + 8) = i;
      ClonePacket = IppCreateClonePacket(v4);
      *i = v42;
      *(_QWORD *)(v14 + 8) = v15;
      if ( !ClonePacket )
      {
        if ( (_QWORD)v57 )
        {
          IppLbLogAndDropPackets(v6, (_QWORD *)v57, 264, -536854209);
          *(_QWORD *)&v57 = 0LL;
          *((_QWORD *)&v57 + 1) = &v57;
        }
        break;
      }
      ClonePacket[1] = 0LL;
      **((_QWORD **)&v57 + 1) = ClonePacket;
      *((_QWORD *)&v57 + 1) = ClonePacket;
    }
    v69 = 0LL;
    v17 = (__int64 *)&v69;
    do
    {
      v18 = *(__int64 **)(v4 + 8);
      v19 = *(_QWORD *)v4;
      if ( v18 )
      {
        *v17 = (__int64)v18;
        v17 = v18;
      }
      IppFreePacket((PVOID)v4);
      v4 = v19;
    }
    while ( v19 );
    if ( v69 )
    {
      NetioDereferenceNetBufferListChain((__int64)v69, 0LL);
    }
  }
  else
  {
    v16 = IppPendPacket(v4);
    if ( v16 )
    {
      **((_QWORD **)&v57 + 1) = v16;
      *((_QWORD *)&v57 + 1) = v16;
    }
    else
    {
      IppLbLogAndDropPackets(v6, (_QWORD *)v4, 264, -536854210);
    }
  }
  if ( (_QWORD)v57 )
  {
    IppLoopbackEnqueue((__int64 *)&v57, (int *)v6, 1);
  }
}
