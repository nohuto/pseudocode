/*
 * XREFs of TcpCleanupTcbEstats @ 0x1400A7D90
 * Callers:
 *     TcpCleanupTcbWorkQueueRoutine @ 0x14002BB70 (TcpCleanupTcbWorkQueueRoutine.c)
 * Callees:
 *     TcpBwCleanupRcvBwBlock @ 0x1400A7F40 (TcpBwCleanupRcvBwBlock.c)
 *     TcpBwCleanupSndBwBlock @ 0x1400A86A0 (TcpBwCleanupSndBwBlock.c)
 */

void __fastcall TcpCleanupTcbEstats(__int64 a1)
{
  if ( *(_QWORD *)(a1 + 928) )
  {
    if ( (*(_BYTE *)(a1 + 776) & 1) != 0 )
    {
      _InterlockedDecrement(&TcpEstatsDataCount);
      ExFreePoolWithTag(**(PVOID **)(a1 + 928), 0);
    }
    if ( (*(_BYTE *)(a1 + 776) & 4) != 0 )
      ExFreePoolWithTag(*(PVOID *)(*(_QWORD *)(a1 + 928) + 8LL), 0);
    if ( (*(_BYTE *)(a1 + 776) & 2) != 0 )
      ExFreePoolWithTag(*(PVOID *)(*(_QWORD *)(a1 + 928) + 16LL), 0);
    if ( (*(_BYTE *)(a1 + 776) & 8) != 0 )
      ExFreePoolWithTag(*(PVOID *)(*(_QWORD *)(a1 + 928) + 24LL), 0);
    if ( (*(_BYTE *)(a1 + 776) & 0x10) != 0 )
      ExFreePoolWithTag(*(PVOID *)(*(_QWORD *)(a1 + 928) + 32LL), 0);
    if ( (*(_BYTE *)(a1 + 776) & 0x20) != 0 )
      ExFreePoolWithTag(*(PVOID *)(*(_QWORD *)(a1 + 928) + 40LL), 0);
    if ( (*(_BYTE *)(a1 + 776) & 0x40) != 0 )
    {
      TcpBwCleanupSndBwBlock(a1);
      ExFreePoolWithTag(*(PVOID *)(*(_QWORD *)(a1 + 928) + 48LL), 0x57426354u);
    }
    if ( *(_QWORD *)(*(_QWORD *)(a1 + 928) + 56LL) )
    {
      TcpBwCleanupRcvBwBlock(a1);
      ExFreePoolWithTag(*(PVOID *)(*(_QWORD *)(a1 + 928) + 56LL), 0x57426354u);
    }
    ExFreePoolWithTag(*(PVOID *)(a1 + 928), 0);
    *(_QWORD *)(a1 + 928) = 0LL;
  }
}
