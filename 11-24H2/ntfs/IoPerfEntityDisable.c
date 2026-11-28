/*
 * XREFs of IoPerfEntityDisable @ 0x14017F384
 * Callers:
 *     NtfsFlushVolume @ 0x140150028 (NtfsFlushVolume.c)
 *     IoPerfFreeEntityData @ 0x14017EC1C (IoPerfFreeEntityData.c)
 *     IoPerfInitializeEntityData @ 0x14017F9D8 (IoPerfInitializeEntityData.c)
 * Callees:
 *     ?IoPerfPcwRemoveEntityFromCache@@YAXPEAU_IO_PERF_ENTITY_DATA@@@Z @ 0x14017F3CC (-IoPerfPcwRemoveEntityFromCache@@YAXPEAU_IO_PERF_ENTITY_DATA@@@Z.c)
 */

void __fastcall IoPerfEntityDisable(struct _IO_PERF_ENTITY_DATA *a1)
{
  ExEnterCriticalRegionAndAcquireResourceExclusive(&stru_140098AE8);
  IoPerfPcwRemoveEntityFromCache(a1);
  *(_BYTE *)a1 = 0;
  ExReleaseResourceAndLeaveCriticalRegion(&stru_140098AE8);
}
