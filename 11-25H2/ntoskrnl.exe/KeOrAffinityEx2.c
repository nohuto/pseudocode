/*
 * XREFs of KeOrAffinityEx2
 * Callers:
 *     ?SmCompressManagerUpdateTopology@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU_SM_COMPRESS_MANAGER@1@@Z
 *     Amd64AddProfileSource
 *     EmonAddProfileSource
 *     KeCpuPartitionMoveCpus
 *     KeQueryLogicalProcessorRelationship
 *     KiForwardTick
 *     KiQueryCpuPartitionAffinityProcess
 *     KiTryPopulateLogicalProcessorInformation
 *     PpmParkCalculateCoreParkingMaskEx
 *     PpmParkComputeUnparkMaskEx
 *     PsInitializeBootCpuPartitions
 * Callees:
 *     ?KiOrAffinityEx@@YAKPEAU_KAFFINITY_EX@@00G@Z
 *     ?KiOrAffinityExNoResult@@YAKPEAU_KAFFINITY_EX@@0@Z
 */

__int64 __fastcall KeOrAffinityEx2(struct _KAFFINITY_EX *a1, struct _KAFFINITY_EX *a2, struct _KAFFINITY_EX *a3)
{
  if ( a3 )
  {
    return KiOrAffinityEx(a1, a2, a3, a3->Size);
  }
  else
  {
    return KiOrAffinityExNoResult(a1, a2);
  }
}
