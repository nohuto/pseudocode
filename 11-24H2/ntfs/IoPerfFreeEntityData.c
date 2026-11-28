/*
 * XREFs of IoPerfFreeEntityData @ 0x14017EC1C
 * Callers:
 *     NtfsDeleteVcb @ 0x14017E220 (NtfsDeleteVcb.c)
 *     IoPerfInitializeEntityData @ 0x14017F9D8 (IoPerfInitializeEntityData.c)
 * Callees:
 *     IoPerfEntityDisable @ 0x14017F384 (IoPerfEntityDisable.c)
 *     ?IoPerfRemoveEntityFromEntityList@@YAXPEAU_IO_PERF_ENTITY_DATA@@@Z @ 0x14017F414 (-IoPerfRemoveEntityFromEntityList@@YAXPEAU_IO_PERF_ENTITY_DATA@@@Z.c)
 *     ?IoPerfFreeCountersData@@YAXPEAU_IO_PERF_COUNTERS_DATA@@@Z @ 0x14017F8A4 (-IoPerfFreeCountersData@@YAXPEAU_IO_PERF_COUNTERS_DATA@@@Z.c)
 */

void __fastcall IoPerfFreeEntityData(struct _IO_PERF_ENTITY_DATA *a1)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx
  unsigned __int16 i; // di

  _InterlockedAdd64(&qword_140098AD0, 1uLL);
  IoPerfEntityDisable(a1);
  IoPerfRemoveEntityFromEntityList(a1);
  if ( *((_QWORD *)a1 + 1) )
  {
    _InterlockedDecrement(&dword_140098AAC);
    for ( i = 0; i < (unsigned __int16)dword_140098A98; ++i )
      IoPerfFreeCountersData((struct _IO_PERF_COUNTERS_DATA *)(*((_QWORD *)a1 + 1) + ((unsigned __int64)i << 7)));
    _InterlockedAdd64(&qword_140098AC0, 1uLL);
  }
  v2 = (void *)_InterlockedExchange64((volatile __int64 *)a1 + 1, 0LL);
  if ( v2 )
    ExFreePoolWithTag(v2, 0);
  v3 = (void *)_InterlockedExchange64((volatile __int64 *)a1 + 11, 0LL);
  if ( v3 )
    ExFreePoolWithTag(v3, 0);
  v4 = (void *)_InterlockedExchange64((volatile __int64 *)a1 + 12, 0LL);
  if ( v4 )
    ExFreePoolWithTag(v4, 0);
  v5 = (void *)_InterlockedExchange64((volatile __int64 *)a1 + 13, 0LL);
  if ( v5 )
    ExFreePoolWithTag(v5, 0);
}
