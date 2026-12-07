/*
 * XREFs of IoPerfEntityDisable
 * Callers:
 *     IoPerfFreeEntityData
 *     IoPerfInitializeEntityData
 *     NtfsFlushVolume
 * Callees:
 *     ?IoPerfPcwRemoveEntityFromCache@@YAXPEAU_IO_PERF_ENTITY_DATA@@@Z
 */

void __fastcall IoPerfEntityDisable(struct _IO_PERF_ENTITY_DATA *a1)
{
  ExEnterCriticalRegionAndAcquireResourceExclusive(&stru_140098AA8);
  IoPerfPcwRemoveEntityFromCache(a1);
  *(_BYTE *)a1 = 0;
  ExReleaseResourceAndLeaveCriticalRegion(&stru_140098AA8);
}
