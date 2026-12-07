/*
 * XREFs of MiObtainFreePages
 * Callers:
 *     MiDecreaseAvailablePages
 *     MiUnlinkFreeOrZeroedPage
 *     MiUnlinkPageFromListEx
 *     MiUnlinkStandbyPage
 *     MiWaitForFreePage
 * Callees:
 *     CcNotifyWriteBehindEx
 *     KeSetEvent
 *     MiWakeModifiedPageWriter
 *     PsDereferencePartition
 *     PsReferencePartitionSafe
 */

void __fastcall MiObtainFreePages(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v3; // rsi

  v1 = *(_QWORD *)(a1 + 17600);
  if ( v1 && !*(_BYTE *)(v1 + 52) )
  {
    v3 = *(_QWORD *)(a1 + 184);
    if ( PsReferencePartitionSafe(v3) )
    {
      CcNotifyWriteBehindEx(1, v3);
      PsDereferencePartition(v3, 1716481357LL);
    }
    if ( *(_QWORD *)(a1 + 19392) - *(_QWORD *)(a1 + 19616) >= 0x10uLL )
    {
      KeSetEvent((PRKEVENT)(a1 + 840), 0, 0);
    }
    if ( *(_QWORD *)(a1 + 19616) >= 0x10uLL )
    {
      MiWakeModifiedPageWriter(a1, -1LL);
    }
    if ( *(_BYTE *)(v1 + 98) )
    {
      KeSetEvent((PRKEVENT)(v1 + 96), 0, 0);
    }
  }
}
