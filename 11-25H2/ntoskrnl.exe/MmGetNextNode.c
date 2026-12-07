/*
 * XREFs of MmGetNextNode
 * Callers:
 *     ?SmCompressManagerUpdateTopology@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU_SM_COMPRESS_MANAGER@1@@Z
 *     ExpEnumerateNextActiveWorkSubQueue
 *     KeInitializeProcess
 *     MmAllocateMemoryRanges
 *     PoAllProcessorsDeepIdle
 *     SmHwAcceleratorPartitionMgrGetDescriptor
 * Callees:
 *     <none>
 */

__int64 __fastcall MmGetNextNode(int a1, int *a2)
{
  int v2; // r8d

  v2 = *a2 + 1;
  *a2 = v2;
  if ( v2 == (unsigned __int16)KeNumberNodes )
  {
    return 0xFFFFFFFFLL;
  }
  else
  {
    return *(unsigned int *)(qword_140E2DD50 + 4LL * (v2 + (unsigned int)(unsigned __int16)KeNumberNodes * a1));
  }
}
