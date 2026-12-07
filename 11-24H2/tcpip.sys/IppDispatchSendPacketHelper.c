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

void __fastcall IppDispatchSendPacketHelper(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 v5; // r14
  __int64 v6; // rbx
  __int64 v7; // r15
  __int64 v8; // rsi
  int v9; // eax
  unsigned __int8 v10; // r12
  _QWORD *v11; // rdx
  __int64 v12; // r13
  __int64 v13; // r13
  int v14; // r13d
  __int64 v15; // r8
  __int64 v16; // r14
  _QWORD *v17; // r15
  _OWORD *v18; // rcx
  __int64 *v19; // r14
  __int64 *v20; // rax
  __int64 v21; // rdi
  void **v22; // rax
  __int64 v23; // rax
  unsigned int v24; // eax
  unsigned int v25; // edi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  __int64 v27; // r13
  _LIST_ENTRY **p_Blink; // rdi
  bool v29; // zf
  __int64 v30; // rdi
  signed __int64 v31; // rdx
  _QWORD *Neighbor; // rax
  _RTL_DYNAMIC_HASH_TABLE **v33; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v34; // rax
  __int64 v35; // rdi
  _OWORD *StrongClonePacket; // rax
  _QWORD *v37; // rcx
  PRTL_DYNAMIC_HASH_TABLE v38; // rax
  int v39; // eax
  __int64 v40; // rdx
  __int64 *v41; // r11
  __int64 v42; // r8
  _QWORD *i; // r12
  _QWORD *v44; // rdi
  _OWORD *ClonePacket; // rax
  KIRQL v46; // di
  int PacketCount; // eax
  __int64 v48; // rdx
  __int64 v49; // r8
  int v50; // r9d
  char v51; // al
  volatile signed __int64 *v52; // rcx
  int v53; // eax
  __int64 v54; // r9
  __int64 v55; // r10
  int v56; // eax
  __int64 v57; // r9
  __int64 v58; // r10
  _QWORD *v59; // [rsp+60h] [rbp-79h]
  __int128 v60; // [rsp+68h] [rbp-71h] BYREF
  void *Buf2; // [rsp+78h] [rbp-61h]
  PRTL_DYNAMIC_HASH_TABLE HashTable; // [rsp+80h] [rbp-59h]
  unsigned int v63; // [rsp+88h] [rbp-51h]
  int v64; // [rsp+8Ch] [rbp-4Dh]
  PKSPIN_LOCK SpinLock; // [rsp+90h] [rbp-49h]
  __int64 v66; // [rsp+98h] [rbp-41h]
  _QWORD *v67[2]; // [rsp+A0h] [rbp-39h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+B0h] [rbp-29h] BYREF
  __int128 v69; // [rsp+C8h] [rbp-11h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+D8h] [rbp-1h] BYREF
  __int64 v72; // [rsp+148h] [rbp+6Fh] BYREF
  unsigned int v73; // [rsp+150h] [rbp+77h] BYREF
  int v74; // [rsp+158h] [rbp+7Fh] BYREF

  v72 = a2;
  v4 = *(_QWORD *)(a2 + 224);
  v5 = *(_QWORD *)(a2 + 216);
  v60 = 0LL;
  v73 = 0;
  v6 = a2;
  v74 = 0;
  v69 = 0LL;
  v7 = *(_QWORD *)(v4 + 8);
  v8 = a1;
  v9 = *(_DWORD *)v5;
  v10 = 1;
  v66 = v5;
  if ( v9 == 1701736521 )
  {
    v12 = v5;
    if ( *(_DWORD *)(v5 + 24) == 3 && *(int *)(a1 + 19696) < 1 )
    {
      PacketCount = IppGetPacketCount(*(_QWORD *)(a2 + 8), a2, a3, a4);
      v49 = *(_QWORD *)(v8 + 20264) + ((unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 8);
      *(_DWORD *)(v49 + 168) += PacketCount;
      if ( unk_1402339C6 < 0 || byte_14022EC10 )
      {
        v53 = IppGetPacketCount(*(_QWORD *)(v6 + 8), v48, v49, *(_QWORD *)(v6 + 224));
        IppLogPacketDiscard(
          *(_WORD *)(v8 + 28),
          *(unsigned __int16 *)(v6 + 104),
          *(unsigned int **)(v6 + 264),
          *(unsigned int **)(v6 + 248),
          129,
          v53,
          0,
          v55,
          *(_DWORD **)(v54 + 8),
          3,
          -536854268);
      }
      v50 = 129;
      goto LABEL_78;
    }
LABEL_7:
    v13 = *(_QWORD *)(v12 + 8);
    if ( v13 != v7 )
    {
      if ( !IppForwardPackets(v8, v7, v13, v6, v5, 0, 0, (int *)&v73, &v74) )
      {
        if ( v73 != 257 )
        {
          IppDiscardSendPackets(v8, v6, v73, v10, 1, 0, 3, v74);
          return;
        }
LABEL_60:
        IppCompleteAndFreePacketList((_QWORD *)v6, 0);
        return;
      }
LABEL_9:
      if ( (*(_BYTE *)(v7 + 394) & 8) != 0 && *(_DWORD *)(v6 + 256) == 3 )
      {
        v67[0] = 0LL;
        v67[1] = v67;
        v46 = KfRaiseIrql(2u);
        IppForwardMulticastPackets((_DWORD *)v7, v6, (__int64)v67);
        KeLowerIrql(v46);
        if ( v67[0] )
        {
          IppFragmentPackets(v8, v67[0]);
        }
      }
      if ( *(_DWORD *)(v13 + 40) > 1u && (unsigned int)(*(_DWORD *)(v6 + 256) - 3) <= 1 )
      {
        IppCreateSubInterfaceSplitList(v6, &v69);
        v11 = (_QWORD *)v69;
        goto LABEL_4;
      }
LABEL_3:
      v11 = (_QWORD *)v6;
LABEL_4:
      IppFragmentPackets(v8, v11);
      return;
    }
    if ( *(_BYTE *)(*(unsigned __int16 *)(v8 + 44) + *(_QWORD *)(v6 + 280)) )
    {
      goto LABEL_9;
    }
    v39 = IppGetPacketCount(*(_QWORD *)(v6 + 8), a2, a3, a4);
    v42 = *(_QWORD *)(v8 + 20264) + ((unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 8);
    *(_DWORD *)(v42 + 168) += v39;
    if ( unk_1402339C6 >= 0 )
    {
      if ( !byte_14022EC10 )
      {
LABEL_59:
        if ( !v10 )
        {
          goto LABEL_60;
        }
        v50 = 128;
LABEL_78:
        IppSendErrorListForDiscardReason(0, (int *)v8, (_QWORD *)v6, v50, 0);
        goto LABEL_60;
      }
      v41 = (__int64 *)(v6 + 224);
    }
    v56 = IppGetPacketCount(*(_QWORD *)(v6 + 8), v40, v42, *v41);
    IppLogPacketDiscard(
      *(_WORD *)(v8 + 28),
      *(unsigned __int16 *)(v6 + 104),
      *(unsigned int **)(v6 + 264),
      *(unsigned int **)(v6 + 248),
      128,
      v56,
      0,
      v58,
      *(_DWORD **)(v57 + 8),
      3,
      -536854268);
    goto LABEL_59;
  }
  if ( v9 != 1634496585 )
  {
    goto LABEL_3;
  }
  v14 = *(_DWORD *)(v5 + 24);
  if ( v14 != 4 )
  {
    if ( v14 != 3 )
    {
      goto LABEL_15;
    }
    if ( *(int *)(a1 + 19696) < 1 )
    {
      IppDiscardSendPackets(a1, a2, 129LL, 1LL, 1, 0, 3, -536854268);
      return;
    }
  }
  v22 = *(void ***)(v5 + 16);
  memset(&LockHandle, 0, sizeof(LockHandle));
  Buf2 = *v22;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v7 + 296), &LockHandle);
  while ( *(_DWORD *)(v7 + 304) )
  {
    ;
  }
  Context.Signature = 0LL;
  v59 = 0LL;
  SpinLock = *(PKSPIN_LOCK *)(v7 + 344);
  HashTable = (PRTL_DYNAMIC_HASH_TABLE)&CONTAINING_RECORD(SpinLock, _RTL_DYNAMIC_HASH_TABLE, Flags)->DivisorMask;
  v23 = *(_QWORD *)v7;
  v64 = v14;
  v63 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v23 + 40) + 16LL) + 6LL);
  v24 = RtlCompute37Hash((unsigned int)g_37HashSeed, (__int64)Buf2, v63);
  v25 = RtlCompute37Hash(v24, v7 + 8, 4LL) | 0x80000000;
  *(_OWORD *)&Context.ChainHead = 0LL;
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)SpinLock);
  NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(SpinLock + 2), v25, &Context);
  if ( NextEntryHashTable )
  {
    v27 = 0LL;
    do
    {
      p_Blink = &NextEntryHashTable[-2].Linkage.Blink;
      if ( NextEntryHashTable[-2].Signature == v7
        && !memcmp(p_Blink + 21, Buf2, (unsigned __int16)v63)
        && (!v27 || *((_DWORD *)p_Blink + 7) > *(_DWORD *)(v27 + 28)) )
      {
        v27 = (__int64)p_Blink;
      }
      NextEntryHashTable = RtlGetNextEntryHashTable(HashTable, &Context);
    }
    while ( NextEntryHashTable );
    v6 = v72;
    v29 = v27 == 0;
    v8 = a1;
    v5 = v66;
    v59 = (_QWORD *)v27;
    v30 = v27;
    v14 = v64;
    if ( !v29 )
    {
      v31 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v30 + 96), 2uLL) + 2;
      if ( v31 - 2 < 1 )
      {
        __fastfail(0xEu);
      }
      if ( (v31 & 0xFFFFFFFFFFFFFFFEuLL) == 2 && (v31 & 1) != 0 )
      {
        v59 = (_QWORD *)v30;
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v30 + 8) + 316LL));
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v30 + 8) + 344LL) + 88LL));
        _InterlockedDecrement((volatile signed __int32 *)SpinLock + 2);
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        v12 = v30;
LABEL_49:
        if ( *(_QWORD *)(v5 + 8) == v7 )
        {
          v33 = *(_RTL_DYNAMIC_HASH_TABLE ***)(v6 + 8);
          *((_QWORD *)&v60 + 1) = &v60;
          Buf2 = v33;
          if ( ((_DWORD)v33[18] & 0xC) != 0 && *(_DWORD *)(v6 + 256) == 1 )
          {
            *(_BYTE *)(v6 + 186) |= 8u;
          }
          v34 = v33[1];
          v66 = (__int64)v34;
          while ( 1 )
          {
            HashTable = v34;
            if ( !v34 )
            {
              break;
            }
            v35 = *(_QWORD *)&v34->Flags;
            *(_QWORD *)&v34->Flags = 0LL;
            v33[1] = v34;
            StrongClonePacket = IppCreateStrongClonePacket(v6);
            v37 = Buf2;
            a2 = (__int64)StrongClonePacket;
            v38 = HashTable;
            a3 = v66;
            *(_QWORD *)&HashTable->Flags = v35;
            v37[1] = a3;
            if ( !a2 )
            {
              a2 = v60;
              if ( (_QWORD)v60 )
              {
                IppLbLogAndDropPackets(v8, (_QWORD *)v60, 264, -536854209);
                *(_QWORD *)&v60 = 0LL;
                *((_QWORD *)&v60 + 1) = &v60;
              }
              goto LABEL_81;
            }
            *(_OWORD *)(a2 + 16) = 0LL;
            **((_QWORD **)&v60 + 1) = a2;
            v33 = (_RTL_DYNAMIC_HASH_TABLE **)Buf2;
            *((_QWORD *)&v60 + 1) = a2;
            v34 = *(_RTL_DYNAMIC_HASH_TABLE **)&v38->Flags;
          }
          if ( (_QWORD)v60 )
          {
            v10 = 0;
            IppLoopbackEnqueue((__int64 *)&v60, (int *)v8, 1);
          }
LABEL_81:
          v30 = (__int64)v59;
        }
        v51 = *(_BYTE *)(v6 + 184);
        if ( (v51 & 0x20) != 0 )
        {
          IppDereferencePath(*(_QWORD *)(v6 + 208));
          *(_BYTE *)(v6 + 184) &= ~0x20u;
          v51 = *(_BYTE *)(v6 + 184);
        }
        *(_QWORD *)(v6 + 208) = 0LL;
        if ( v51 < 0 )
        {
          v52 = *(volatile signed __int64 **)(v6 + 216);
          if ( *(_DWORD *)v52 == 1634496585 )
          {
            IppDereferenceLocalAddress((__int64)v52);
          }
          else if ( *(_DWORD *)v52 == 1701736521 )
          {
            IppDereferenceNeighbor(v52);
          }
        }
        *(_BYTE *)(v6 + 184) |= 0x80u;
        *(_QWORD *)(v6 + 216) = v30;
        goto LABEL_7;
      }
    }
  }
  else
  {
    v30 = 0LL;
  }
  _InterlockedDecrement((volatile signed __int32 *)SpinLock + 2);
  if ( !v30 )
  {
    if ( v14 == 3 && (*(_DWORD *)(*(_QWORD *)(v7 + 48) + 28LL) & 2) == 0 )
    {
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      goto LABEL_15;
    }
    Neighbor = IppCreateNeighbor(v7);
    v59 = Neighbor;
    v30 = (__int64)Neighbor;
    if ( Neighbor )
    {
      v30 = IppInitializeNeighbor(Neighbor);
      v59 = (_QWORD *)v30;
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v12 = v30;
  if ( v30 )
  {
    goto LABEL_49;
  }
LABEL_15:
  v15 = *(_QWORD *)(v5 + 8);
  if ( v15 != v7 && !IppForwardPackets(v8, v7, v15, v6, v5, 0, 0, (int *)&v73, &v74) )
  {
    if ( v73 != 257 )
    {
      IppDiscardSendPackets(v8, v6, v73, 1LL, 1, 0, 3, v74);
      return;
    }
    goto LABEL_60;
  }
  v16 = *(_QWORD *)(v6 + 8);
  *((_QWORD *)&v60 + 1) = &v60;
  if ( (*(_DWORD *)(v16 + 144) & 0xC) != 0 && *(_DWORD *)(v6 + 256) == 1 )
  {
    *(_BYTE *)(v6 + 186) |= 8u;
  }
  v17 = *(_QWORD **)(v16 + 8);
  if ( *v17 )
  {
    for ( i = *(_QWORD **)(v16 + 8); i; i = (_QWORD *)*i )
    {
      v44 = (_QWORD *)*i;
      *i = 0LL;
      *(_QWORD *)(v16 + 8) = i;
      ClonePacket = IppCreateClonePacket(v6);
      *i = v44;
      *(_QWORD *)(v16 + 8) = v17;
      if ( !ClonePacket )
      {
        if ( (_QWORD)v60 )
        {
          IppLbLogAndDropPackets(v8, (_QWORD *)v60, 264, -536854209);
          *(_QWORD *)&v60 = 0LL;
          *((_QWORD *)&v60 + 1) = &v60;
        }
        break;
      }
      ClonePacket[1] = 0LL;
      **((_QWORD **)&v60 + 1) = ClonePacket;
      *((_QWORD *)&v60 + 1) = ClonePacket;
    }
    v72 = 0LL;
    v19 = &v72;
    do
    {
      v20 = *(__int64 **)(v6 + 8);
      v21 = *(_QWORD *)v6;
      if ( v20 )
      {
        *v19 = (__int64)v20;
        v19 = v20;
      }
      IppFreePacket((PVOID)v6);
      v6 = v21;
    }
    while ( v21 );
    if ( v72 )
    {
      NetioDereferenceNetBufferListChain(v72, 0LL);
    }
  }
  else
  {
    v18 = IppPendPacket(v6);
    if ( v18 )
    {
      **((_QWORD **)&v60 + 1) = v18;
      *((_QWORD *)&v60 + 1) = v18;
    }
    else
    {
      IppLbLogAndDropPackets(v8, (_QWORD *)v6, 264, -536854210);
    }
  }
  if ( (_QWORD)v60 )
  {
    IppLoopbackEnqueue((__int64 *)&v60, (int *)v8, 1);
  }
}
