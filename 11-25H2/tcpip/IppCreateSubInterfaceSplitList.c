/*
 * XREFs of IppCreateSubInterfaceSplitList @ 0x140131098
 * Callers:
 *     IppDispatchSendPacketHelper @ 0x1400050E0 (IppDispatchSendPacketHelper.c)
 * Callees:
 *     IppCompleteAndFreePacketList @ 0x140004BC0 (IppCompleteAndFreePacketList.c)
 *     IppFindOrCreateNeighborUnderLock @ 0x14000DFE0 (IppFindOrCreateNeighborUnderLock.c)
 *     IppCreateClonePacket @ 0x14001E1A0 (IppCreateClonePacket.c)
 */

__int64 *__fastcall IppCreateSubInterfaceSplitList(__int64 a1, _QWORD *a2)
{
  __int64 v2; // r15
  __int64 v5; // rcx
  char v6; // r13
  __int64 v7; // rbx
  _QWORD **v8; // r12
  _QWORD *i; // rsi
  __int64 ClonePacket; // rbx
  _LIST_ENTRY **NeighborUnderLock; // rax
  char v12; // al
  __int64 *result; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-58h] BYREF
  __int64 *v15; // [rsp+88h] [rbp+10h]

  v2 = *(_QWORD *)(a1 + 216);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v5 = *(_QWORD *)(v2 + 8);
  v6 = *(_BYTE *)(a1 + 184);
  *(_QWORD *)(a1 + 216) = 0LL;
  v15 = (__int64 *)v5;
  *(_BYTE *)(a1 + 184) = v6 & 0x7F;
  v7 = v5 + 296;
  *a2 = 0LL;
  v8 = (_QWORD **)(v5 + 352);
  a2[1] = a2;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v5 + 296), &LockHandle);
  while ( *(_DWORD *)(v7 + 8) )
    ;
  for ( i = *v8; i != v8; i = (_QWORD *)*i )
  {
    if ( *((_DWORD *)i + 6) == 1 && i - 9 != *(_QWORD **)(v2 + 16) )
    {
      ClonePacket = IppCreateClonePacket(a1);
      if ( ClonePacket )
      {
        NeighborUnderLock = IppFindOrCreateNeighborUnderLock(
                              v15,
                              (_LIST_ENTRY *)(i - 9),
                              (const void *)(v2 + 168),
                              *(_DWORD *)(v2 + 24));
        *(_QWORD *)(ClonePacket + 216) = NeighborUnderLock;
        if ( NeighborUnderLock )
        {
          *(_BYTE *)(ClonePacket + 184) |= 0x80u;
          *(_QWORD *)a2[1] = ClonePacket;
          a2[1] = ClonePacket;
        }
        else
        {
          IppCompleteAndFreePacketList((_QWORD *)ClonePacket, 1u);
        }
      }
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v12 = *(_BYTE *)(a1 + 184) ^ v6;
  *(_QWORD *)(a1 + 216) = v2;
  *(_BYTE *)(a1 + 184) = v6 ^ v12 & 0x7F;
  result = (__int64 *)a2[1];
  *result = a1;
  a2[1] = a1;
  return result;
}
