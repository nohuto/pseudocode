/*
 * XREFs of MiContractWsSwapPageFile
 * Callers:
 *     MiTrimUnusedPageFileRegionsWorker
 *     MmCleanProcessAddressSpace
 *     MmInSwapVirtualAddresses
 *     MmInSwapWorkingSet
 * Callees:
 *     ExQueueWorkItemToPartition
 *     MiNumberWsSwapPagefiles
 *     MiWsSwapPageFileNumber
 *     PsReferencePartitionSafe
 */

char __fastcall MiContractWsSwapPageFile(__int64 a1)
{
  unsigned __int32 v1; // eax
  __int64 v2; // r11
  __int64 v3; // r10
  __int64 v4; // r11
  unsigned int *v5; // rcx
  __int64 v6; // r11

  v1 = MiNumberWsSwapPagefiles(a1);
  if ( v1 )
  {
    v3 = (unsigned int)MiWsSwapPageFileNumber(v2);
    v5 = *(unsigned int **)(v4 + 8 * v3 + 18528);
    v1 = v5[3];
    if ( v1 >= 0x10000 )
    {
      v1 = v5[5];
      if ( v1 >= 0x10000 && (unsigned __int64)*v5 - 0x10000 >= v5[2] )
      {
        v1 = _InterlockedCompareExchange((volatile signed __int32 *)(v4 + 1168), 1, 0);
        if ( !v1 )
        {
          LOBYTE(v1) = PsReferencePartitionSafe(*(_QWORD *)(v4 + 184));
          if ( (_BYTE)v1 )
          {
            LOBYTE(v1) = ExQueueWorkItemToPartition((_QWORD *)(v6 + 1136), 3, 0xFFFFFFFF, *(_QWORD *)(v6 + 184));
          }
          else
          {
            _InterlockedExchange((volatile __int32 *)(v6 + 1168), 0);
          }
        }
      }
    }
  }
  return v1;
}
