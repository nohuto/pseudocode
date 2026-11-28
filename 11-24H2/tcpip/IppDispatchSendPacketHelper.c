/*
 * XREFs of IppDispatchSendPacketHelper @ 0x1400050E0
 * Callers:
 *     IppPacketizeDatagrams @ 0x140003A10 (IppPacketizeDatagrams.c)
 * Callees:
 *     IppGetPacketCount @ 0x140002C30 (IppGetPacketCount.c)
 *     IppCompleteAndFreePacketList @ 0x140004BC0 (IppCompleteAndFreePacketList.c)
 *     IppFragmentPackets @ 0x1400059C0 (IppFragmentPackets.c)
 *     IppFreePacket @ 0x140006770 (IppFreePacket.c)
 *     IppInitializeNeighbor @ 0x14000E1E8 (IppInitializeNeighbor.c)
 *     IppCreateNeighbor @ 0x14000E304 (IppCreateNeighbor.c)
 *     IppDereferenceNeighbor @ 0x140014A00 (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x140015660 (IppDereferenceLocalAddress.c)
 *     IppLoopbackEnqueue @ 0x14001CED0 (IppLoopbackEnqueue.c)
 *     IppPendPacket @ 0x14001DCF0 (IppPendPacket.c)
 *     IppCreateStrongClonePacket @ 0x14001DFF0 (IppCreateStrongClonePacket.c)
 *     IppCreateClonePacket @ 0x14001E1A0 (IppCreateClonePacket.c)
 *     _IppDereferencePath @ 0x140025A90 (_IppDereferencePath.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x140027480 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppForwardPackets @ 0x1400529A0 (IppForwardPackets.c)
 *     IppForwardMulticastPackets @ 0x1400CFED4 (IppForwardMulticastPackets.c)
 *     IppLogPacketDiscard @ 0x1400D02E0 (IppLogPacketDiscard.c)
 *     IppLbLogAndDropPackets @ 0x1400ED5B4 (IppLbLogAndDropPackets.c)
 *     IppDiscardSendPackets @ 0x1400ED63C (IppDiscardSendPackets.c)
 *     IppSendErrorListForDiscardReason @ 0x1400ED800 (IppSendErrorListForDiscardReason.c)
 *     IppCreateSubInterfaceSplitList @ 0x140130F08 (IppCreateSubInterfaceSplitList.c)
 *     memcmp @ 0x1401B74A0 (memcmp.c)
 */

void __fastcall IppDispatchSendPacketHelper(__int64 a1, __int64 *a2)
{
  __int64 v2; // rax
  __int64 v3; // r14
  __int64 *v4; // rbx
  __int64 *v5; // r15
  __int64 v6; // rsi
  int v7; // eax
  unsigned __int8 v8; // r12
  __int64 v9; // r13
  __int64 v10; // r13
  int v11; // r13d
  __int64 *v12; // r8
  __int64 v13; // r14
  _QWORD *v14; // r15
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 **v17; // r14
  __int64 *v18; // rax
  __int64 *v19; // rdi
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
  void *Neighbor; // rax
  __int64 v31; // r8
  _RTL_DYNAMIC_HASH_TABLE **v32; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v33; // rax
  __int64 v34; // rdi
  __int64 StrongClonePacket; // rax
  _QWORD *v36; // rcx
  __int64 v37; // rdx
  PRTL_DYNAMIC_HASH_TABLE v38; // rax
  int v39; // eax
  unsigned __int64 v40; // r8
  _QWORD *i; // r12
  _QWORD *v42; // rdi
  __int64 ClonePacket; // rax
  KIRQL v44; // di
  int PacketCount; // eax
  unsigned __int64 v46; // r8
  int v47; // r9d
  char v48; // al
  _DWORD *v49; // rcx
  int v50; // eax
  __int64 v51; // r9
  __int64 v52; // r10
  int v53; // eax
  __int64 v54; // r9
  __int64 v55; // r10
  __int64 v56; // [rsp+60h] [rbp-79h]
  __int128 v57; // [rsp+68h] [rbp-71h] BYREF
  void *Buf2; // [rsp+78h] [rbp-61h]
  PRTL_DYNAMIC_HASH_TABLE HashTable; // [rsp+80h] [rbp-59h]
  unsigned int v60; // [rsp+88h] [rbp-51h]
  int v61; // [rsp+8Ch] [rbp-4Dh]
  PKSPIN_LOCK SpinLock; // [rsp+90h] [rbp-49h]
  __int64 v63; // [rsp+98h] [rbp-41h]
  _QWORD v64[2]; // [rsp+A0h] [rbp-39h] BYREF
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
  v4 = a2;
  v71 = 0;
  v66 = 0LL;
  v5 = *(__int64 **)(v2 + 8);
  v6 = a1;
  v7 = *(_DWORD *)v3;
  v8 = 1;
  v63 = v3;
  if ( v7 == 1701736521 )
  {
    v9 = v3;
    if ( *(_DWORD *)(v3 + 24) == 3 && *(int *)(a1 + 19696) < 1 )
    {
      PacketCount = IppGetPacketCount(a2[1]);
      v46 = *(_QWORD *)(v6 + 20264) + ((unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 8);
      *(_DWORD *)(v46 + 168) += PacketCount;
      if ( byte_1402339C6 < 0 || byte_14022EC10 )
      {
        v50 = IppGetPacketCount(v4[1]);
        IppLogPacketDiscard(
          *(unsigned __int16 *)(v6 + 28),
          *((unsigned __int16 *)v4 + 52),
          v4[33],
          v4[31],
          129,
          v50,
          0,
          v52,
          *(_QWORD *)(v51 + 8),
          3,
          -536854268);
      }
      v47 = 129;
      goto LABEL_77;
    }
LABEL_6:
    v10 = *(_QWORD *)(v9 + 8);
    if ( (__int64 *)v10 != v5 )
    {
      if ( !(unsigned __int8)IppForwardPackets(v6, (_DWORD)v5, v10, (_DWORD)v4, v3, 0, 0, (__int64)&v70, (__int64)&v71) )
      {
        if ( v70 != 257 )
        {
          IppDiscardSendPackets(v6, (_DWORD)v4, v70, v8, 1, 0, 3, v71);
          return;
        }
LABEL_59:
        IppCompleteAndFreePacketList(v4, 0);
        return;
      }
LABEL_8:
      if ( (*((_BYTE *)v5 + 394) & 8) != 0 && *((_DWORD *)v4 + 64) == 3 )
      {
        v64[0] = 0LL;
        v64[1] = v64;
        v44 = KfRaiseIrql(2u);
        IppForwardMulticastPackets(v5, v4, v64);
        KeLowerIrql(v44);
        if ( v64[0] )
          IppFragmentPackets(v6);
      }
      if ( *(_DWORD *)(v10 + 40) > 1u && (unsigned int)(*((_DWORD *)v4 + 64) - 3) <= 1 )
        IppCreateSubInterfaceSplitList(v4, &v66);
      goto LABEL_3;
    }
    if ( *(_BYTE *)(*(unsigned __int16 *)(v6 + 44) + v4[35]) )
      goto LABEL_8;
    v39 = IppGetPacketCount(v4[1]);
    v40 = *(_QWORD *)(v6 + 20264) + ((unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 8);
    *(_DWORD *)(v40 + 168) += v39;
    if ( byte_1402339C6 < 0 || byte_14022EC10 )
    {
      v53 = IppGetPacketCount(v4[1]);
      IppLogPacketDiscard(
        *(unsigned __int16 *)(v6 + 28),
        *((unsigned __int16 *)v4 + 52),
        v4[33],
        v4[31],
        128,
        v53,
        0,
        v55,
        *(_QWORD *)(v54 + 8),
        3,
        -536854268);
    }
    if ( !v8 )
      goto LABEL_59;
    v47 = 128;
LABEL_77:
    IppSendErrorListForDiscardReason(0, v6, (_DWORD)v4, v47, 0);
    goto LABEL_59;
  }
  if ( v7 != 1634496585 )
  {
LABEL_3:
    IppFragmentPackets(v6);
    return;
  }
  v11 = *(_DWORD *)(v3 + 24);
  if ( v11 != 4 )
  {
    if ( v11 != 3 )
      goto LABEL_14;
    if ( *(int *)(a1 + 19696) < 1 )
    {
      IppDiscardSendPackets(a1, (_DWORD)a2, 129, 1, 1, 0, 3, -536854268);
      return;
    }
  }
  v20 = *(void ***)(v3 + 16);
  memset(&LockHandle, 0, sizeof(LockHandle));
  Buf2 = *v20;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v5 + 37, &LockHandle);
  while ( *((_DWORD *)v5 + 76) )
    ;
  Context.Signature = 0LL;
  v56 = 0LL;
  SpinLock = (PKSPIN_LOCK)v5[43];
  HashTable = (PRTL_DYNAMIC_HASH_TABLE)&CONTAINING_RECORD(SpinLock, _RTL_DYNAMIC_HASH_TABLE, Flags)->DivisorMask;
  v21 = *v5;
  v61 = v11;
  v60 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v21 + 40) + 16LL) + 6LL);
  v22 = RtlCompute37Hash((unsigned int)g_37HashSeed, Buf2, v60);
  v23 = RtlCompute37Hash(v22, v5 + 1, 4LL) | 0x80000000;
  *(_OWORD *)&Context.ChainHead = 0LL;
  RtlAcquireReadLockAtDpcLevel(SpinLock);
  NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(SpinLock + 2), v23, &Context);
  if ( NextEntryHashTable )
  {
    v25 = 0LL;
    do
    {
      p_Blink = &NextEntryHashTable[-2].Linkage.Blink;
      if ( (__int64 *)NextEntryHashTable[-2].Signature == v5
        && !memcmp(p_Blink + 21, Buf2, (unsigned __int16)v60)
        && (!v25 || *((_DWORD *)p_Blink + 7) > *(_DWORD *)(v25 + 28)) )
      {
        v25 = (__int64)p_Blink;
      }
      NextEntryHashTable = RtlGetNextEntryHashTable(HashTable, &Context);
    }
    while ( NextEntryHashTable );
    v4 = v69;
    v27 = v25 == 0;
    v6 = a1;
    v3 = v63;
    v56 = v25;
    v28 = v25;
    v11 = v61;
    if ( !v27 )
    {
      v29 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v28 + 96), 2uLL) + 2;
      if ( v29 - 2 < 1 )
        __fastfail(0xEu);
      if ( (v29 & 0xFFFFFFFFFFFFFFFEuLL) == 2 && (v29 & 1) != 0 )
      {
        v56 = v28;
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v28 + 8) + 316LL));
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v28 + 8) + 344LL) + 88LL));
        _InterlockedDecrement((volatile signed __int32 *)SpinLock + 2);
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        v9 = v28;
LABEL_48:
        if ( *(__int64 **)(v3 + 8) == v5 )
        {
          v32 = (_RTL_DYNAMIC_HASH_TABLE **)v4[1];
          *((_QWORD *)&v57 + 1) = &v57;
          Buf2 = v32;
          if ( ((_DWORD)v32[18] & 0xC) != 0 && *((_DWORD *)v4 + 64) == 1 )
            *((_BYTE *)v4 + 186) |= 8u;
          v33 = v32[1];
          v63 = (__int64)v33;
          while ( 1 )
          {
            HashTable = v33;
            if ( !v33 )
              break;
            v34 = *(_QWORD *)&v33->Flags;
            *(_QWORD *)&v33->Flags = 0LL;
            v32[1] = v33;
            StrongClonePacket = IppCreateStrongClonePacket(v4);
            v36 = Buf2;
            v37 = StrongClonePacket;
            v38 = HashTable;
            v31 = v63;
            *(_QWORD *)&HashTable->Flags = v34;
            v36[1] = v31;
            if ( !v37 )
            {
              if ( (_QWORD)v57 )
              {
                IppLbLogAndDropPackets(v6, v57, 264LL, 3758113087LL);
                *(_QWORD *)&v57 = 0LL;
                *((_QWORD *)&v57 + 1) = &v57;
              }
              goto LABEL_80;
            }
            *(_OWORD *)(v37 + 16) = 0LL;
            **((_QWORD **)&v57 + 1) = v37;
            v32 = (_RTL_DYNAMIC_HASH_TABLE **)Buf2;
            *((_QWORD *)&v57 + 1) = v37;
            v33 = *(_RTL_DYNAMIC_HASH_TABLE **)&v38->Flags;
          }
          if ( (_QWORD)v57 )
          {
            v8 = 0;
            LOBYTE(v31) = 1;
            IppLoopbackEnqueue(&v57, v6, v31);
          }
LABEL_80:
          v28 = v56;
        }
        v48 = *((_BYTE *)v4 + 184);
        if ( (v48 & 0x20) != 0 )
        {
          IppDereferencePath(v4[26]);
          *((_BYTE *)v4 + 184) &= ~0x20u;
          v48 = *((_BYTE *)v4 + 184);
        }
        v4[26] = 0LL;
        if ( v48 < 0 )
        {
          v49 = (_DWORD *)v4[27];
          if ( *v49 == 1634496585 )
          {
            IppDereferenceLocalAddress();
          }
          else if ( *v49 == 1701736521 )
          {
            IppDereferenceNeighbor(v49);
          }
        }
        *((_BYTE *)v4 + 184) |= 0x80u;
        v4[27] = v28;
        goto LABEL_6;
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
    if ( v11 == 3 && (*(_DWORD *)(v5[6] + 28) & 2) == 0 )
    {
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      goto LABEL_14;
    }
    Neighbor = (void *)IppCreateNeighbor(v5);
    v56 = (__int64)Neighbor;
    v28 = (__int64)Neighbor;
    if ( Neighbor )
    {
      v28 = IppInitializeNeighbor(Neighbor);
      v56 = v28;
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v9 = v28;
  if ( v28 )
    goto LABEL_48;
LABEL_14:
  v12 = *(__int64 **)(v3 + 8);
  if ( v12 != v5
    && !(unsigned __int8)IppForwardPackets(
                           v6,
                           (_DWORD)v5,
                           (_DWORD)v12,
                           (_DWORD)v4,
                           v3,
                           0,
                           0,
                           (__int64)&v70,
                           (__int64)&v71) )
  {
    if ( v70 != 257 )
    {
      IppDiscardSendPackets(v6, (_DWORD)v4, v70, 1, 1, 0, 3, v71);
      return;
    }
    goto LABEL_59;
  }
  v13 = v4[1];
  *((_QWORD *)&v57 + 1) = &v57;
  if ( (*(_DWORD *)(v13 + 144) & 0xC) != 0 && *((_DWORD *)v4 + 64) == 1 )
    *((_BYTE *)v4 + 186) |= 8u;
  v14 = *(_QWORD **)(v13 + 8);
  if ( *v14 )
  {
    for ( i = *(_QWORD **)(v13 + 8); i; i = (_QWORD *)*i )
    {
      v42 = (_QWORD *)*i;
      *i = 0LL;
      *(_QWORD *)(v13 + 8) = i;
      ClonePacket = IppCreateClonePacket(v4);
      *i = v42;
      *(_QWORD *)(v13 + 8) = v14;
      if ( !ClonePacket )
      {
        if ( (_QWORD)v57 )
        {
          IppLbLogAndDropPackets(v6, v57, 264LL, 3758113087LL);
          *(_QWORD *)&v57 = 0LL;
          *((_QWORD *)&v57 + 1) = &v57;
        }
        break;
      }
      *(_OWORD *)(ClonePacket + 16) = 0LL;
      **((_QWORD **)&v57 + 1) = ClonePacket;
      *((_QWORD *)&v57 + 1) = ClonePacket;
    }
    v69 = 0LL;
    v17 = &v69;
    do
    {
      v18 = (__int64 *)v4[1];
      v19 = (__int64 *)*v4;
      if ( v18 )
      {
        *v17 = v18;
        v17 = (__int64 **)v18;
      }
      IppFreePacket(v4);
      v4 = v19;
    }
    while ( v19 );
    if ( v69 )
      NetioDereferenceNetBufferListChain(v69, 0LL);
  }
  else
  {
    v15 = IppPendPacket(v4);
    if ( v15 )
    {
      **((_QWORD **)&v57 + 1) = v15;
      *((_QWORD *)&v57 + 1) = v15;
    }
    else
    {
      IppLbLogAndDropPackets(v6, v4, 264LL, 3758113086LL);
    }
  }
  if ( (_QWORD)v57 )
  {
    LOBYTE(v16) = 1;
    IppLoopbackEnqueue(&v57, v6, v16);
  }
}
