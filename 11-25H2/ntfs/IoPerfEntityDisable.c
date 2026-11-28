/*
 * XREFs of IoPerfEntityDisable @ 0x14017F2A4
 * Callers:
 *     NtfsFlushVolume @ 0x14014FF48 (NtfsFlushVolume.c)
 *     IoPerfFreeEntityData @ 0x14017EB3C (IoPerfFreeEntityData.c)
 *     IoPerfInitializeEntityData @ 0x14017F8F8 (IoPerfInitializeEntityData.c)
 * Callees:
 *     ?IoPerfPcwRemoveEntityFromCache@@YAXPEAU_IO_PERF_ENTITY_DATA@@@Z @ 0x14017F2EC (-IoPerfPcwRemoveEntityFromCache@@YAXPEAU_IO_PERF_ENTITY_DATA@@@Z.c)
 */

void __fastcall IoPerfEntityDisable(struct _IO_PERF_ENTITY_DATA *a1)
{
  ExEnterCriticalRegionAndAcquireResourceExclusive(&stru_140098AA8);
  IoPerfPcwRemoveEntityFromCache(a1);
  *(_BYTE *)a1 = 0;
  ExReleaseResourceAndLeaveCriticalRegion(&stru_140098AA8);
}
