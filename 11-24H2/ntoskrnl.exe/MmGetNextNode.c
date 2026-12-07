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
  int v2; // eax
  int v3; // r8d

  v2 = (unsigned __int16)KeNumberNodes;
  v3 = *a2 + 1;
  *a2 = v3;
  if ( v3 == v2 )
  {
    return 0xFFFFFFFFLL;
  }
  else
  {
    return *(unsigned int *)(qword_140E2DC50 + 4LL * (unsigned int)(v3 + v2 * a1));
  }
}
