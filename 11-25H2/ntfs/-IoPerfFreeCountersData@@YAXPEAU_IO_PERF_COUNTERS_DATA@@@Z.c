/*
 * XREFs of ?IoPerfFreeCountersData@@YAXPEAU_IO_PERF_COUNTERS_DATA@@@Z @ 0x14017F7C4
 * Callers:
 *     IoPerfFreeEntityData @ 0x14017EB3C (IoPerfFreeEntityData.c)
 *     ?IoPerfInitializeCountersData@@YAEPEAU_IO_PERF_ENTITY_DATA@@GW4_POOL_TYPE@@@Z @ 0x14017FB10 (-IoPerfInitializeCountersData@@YAEPEAU_IO_PERF_ENTITY_DATA@@GW4_POOL_TYPE@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall IoPerfFreeCountersData(struct _IO_PERF_COUNTERS_DATA *a1)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx
  void *v6; // rcx

  v2 = (void *)_InterlockedExchange64((volatile __int64 *)a1, 0LL);
  if ( v2 )
    ExFreePoolWithTag(v2, 0);
  v3 = (void *)_InterlockedExchange64((volatile __int64 *)a1 + 1, 0LL);
  if ( v3 )
    ExFreePoolWithTag(v3, 0);
  v4 = (void *)_InterlockedExchange64((volatile __int64 *)a1 + 4, 0LL);
  if ( v4 )
    ExFreePoolWithTag(v4, 0);
  v5 = (void *)_InterlockedExchange64((volatile __int64 *)a1 + 6, 0LL);
  if ( v5 )
    ExFreePoolWithTag(v5, 0);
  v6 = (void *)_InterlockedExchange64((volatile __int64 *)a1 + 8, 0LL);
  if ( v6 )
    ExFreePoolWithTag(v6, 0);
  *((_QWORD *)a1 + 2) = 0LL;
}
