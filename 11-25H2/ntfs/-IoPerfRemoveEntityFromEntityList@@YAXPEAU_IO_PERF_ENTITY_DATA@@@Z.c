/*
 * XREFs of ?IoPerfRemoveEntityFromEntityList@@YAXPEAU_IO_PERF_ENTITY_DATA@@@Z @ 0x14017F334
 * Callers:
 *     IoPerfFreeEntityData @ 0x14017EB3C (IoPerfFreeEntityData.c)
 * Callees:
 *     ?IoPerfPcwFreeEntityInstances@@YAXPEAU_IO_PERF_ENTITY_DATA@@@Z @ 0x14017FC4C (-IoPerfPcwFreeEntityInstances@@YAXPEAU_IO_PERF_ENTITY_DATA@@@Z.c)
 */

void __fastcall IoPerfRemoveEntityFromEntityList(struct _IO_PERF_ENTITY_DATA *a1)
{
  _QWORD *v2; // rax
  __int64 v3; // rdx
  _QWORD *v4; // rcx

  ExEnterCriticalRegionAndAcquireResourceExclusive(&stru_140098AA8);
  v2 = (_QWORD *)((char *)a1 + 120);
  v3 = *((_QWORD *)a1 + 15);
  if ( v3 )
  {
    if ( *(_QWORD **)(v3 + 8) != v2 || (v4 = (_QWORD *)*((_QWORD *)a1 + 16), (_QWORD *)*v4 != v2) )
      __fastfail(3u);
    *v4 = v3;
    *(_QWORD *)(v3 + 8) = v4;
    *v2 = 0LL;
    *((_QWORD *)a1 + 16) = 0LL;
    IoPerfPcwFreeEntityInstances(a1);
  }
  ExReleaseResourceAndLeaveCriticalRegion(&stru_140098AA8);
}
