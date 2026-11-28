/*
 * XREFs of ?IoPerfPcwAddEntityToCache@@YAXPEAU_IO_PERF_ENTITY_DATA@@@Z @ 0x140130014
 * Callers:
 *     ?IoPerfPcwCollectOneInstance@@YAJPEAU_PCW_MASK_INFORMATION@@@Z @ 0x1400BB17C (-IoPerfPcwCollectOneInstance@@YAJPEAU_PCW_MASK_INFORMATION@@@Z.c)
 *     ?IoPerfPcwBuildInstancesForEntity@@YAJPEAU_IO_PERF_ENTITY_DATA@@@Z @ 0x140269F5C (-IoPerfPcwBuildInstancesForEntity@@YAJPEAU_IO_PERF_ENTITY_DATA@@@Z.c)
 * Callees:
 *     memmove @ 0x14005AC40 (memmove.c)
 */

void __fastcall IoPerfPcwAddEntityToCache(struct _IO_PERF_ENTITY_DATA *a1)
{
  unsigned int v2; // eax
  __int64 v3; // rbx
  unsigned int v4; // edi
  PVOID PoolWithTag; // rax
  void *v6; // rbp
  void *v7; // rcx

  v2 = *((_DWORD *)a1 + 29) / (unsigned int)(unsigned __int16)dword_140098A58;
  v3 = v2;
  if ( v2 >= dword_140098B40 )
  {
    v4 = (v2 + 16) & 0xFFFFFFF0;
    PoolWithTag = ExAllocatePoolWithTag(PagedPoolCacheAligned|0x400, 8LL * v4, Tag);
    v6 = PoolWithTag;
    if ( PoolWithTag )
    {
      if ( Src )
      {
        memmove(PoolWithTag, Src, 8LL * (unsigned int)dword_140098B40);
        v7 = (void *)_InterlockedExchange64((volatile __int64 *)&Src, 0LL);
        if ( v7 )
          ExFreePoolWithTag(v7, 0);
      }
      Src = v6;
      dword_140098B40 = v4;
    }
  }
  if ( Src )
  {
    if ( (unsigned int)v3 < dword_140098B40 )
      *((_QWORD *)Src + v3) = a1;
  }
}
