/*
 * XREFs of ?IoPerfPcwFreeEntityInstances@@YAXPEAU_IO_PERF_ENTITY_DATA@@@Z @ 0x14017FC4C
 * Callers:
 *     ?IoPerfPcwRemoveCounter@@YAXXZ @ 0x1401300F0 (-IoPerfPcwRemoveCounter@@YAXXZ.c)
 *     ?IoPerfRemoveEntityFromEntityList@@YAXPEAU_IO_PERF_ENTITY_DATA@@@Z @ 0x14017F334 (-IoPerfRemoveEntityFromEntityList@@YAXPEAU_IO_PERF_ENTITY_DATA@@@Z.c)
 * Callees:
 *     ?IoPerfPcwRemoveEntityFromCache@@YAXPEAU_IO_PERF_ENTITY_DATA@@@Z @ 0x14017F2EC (-IoPerfPcwRemoveEntityFromCache@@YAXPEAU_IO_PERF_ENTITY_DATA@@@Z.c)
 */

void __fastcall IoPerfPcwFreeEntityInstances(struct _IO_PERF_ENTITY_DATA *a1)
{
  unsigned __int16 i; // di
  void *v3; // rcx

  if ( *((_QWORD *)a1 + 17) )
  {
    IoPerfPcwRemoveEntityFromCache(a1);
    *((_BYTE *)a1 + 160) = 0;
    for ( i = 0; i < (unsigned __int16)dword_140098A58; ++i )
      RtlFreeUnicodeString((PUNICODE_STRING)(*((_QWORD *)a1 + 17) + 8LL + 456LL * i));
    v3 = (void *)_InterlockedExchange64((volatile __int64 *)a1 + 17, 0LL);
    if ( v3 )
      ExFreePoolWithTag(v3, 0);
  }
}
