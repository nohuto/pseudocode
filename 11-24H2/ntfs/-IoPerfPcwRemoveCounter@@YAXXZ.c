/*
 * XREFs of ?IoPerfPcwRemoveCounter@@YAXXZ @ 0x14013016C
 * Callers:
 *     IoPerfPcwBucketizedPerfCounterSetCallback @ 0x14026C8E0 (IoPerfPcwBucketizedPerfCounterSetCallback.c)
 * Callees:
 *     ?IoPerfPcwFreeEntityInstances@@YAXPEAU_IO_PERF_ENTITY_DATA@@@Z @ 0x14017FD2C (-IoPerfPcwFreeEntityInstances@@YAXPEAU_IO_PERF_ENTITY_DATA@@@Z.c)
 */

void IoPerfPcwRemoveCounter(void)
{
  __int64 *i; // rbx
  void *v1; // rcx

  if ( _InterlockedExchangeAdd(&dword_140098B88, 0xFFFFFFFF) == 1 )
  {
    ExAcquireResourceExclusiveLite(&stru_140098AE8, 1u);
    for ( i = (__int64 *)qword_140098B58; i != &qword_140098B58; i = (__int64 *)*i )
      IoPerfPcwFreeEntityInstances((struct _IO_PERF_ENTITY_DATA *)(i - 15));
    dword_140098B80 = 0;
    v1 = (void *)_InterlockedExchange64((volatile __int64 *)&Src, 0LL);
    if ( v1 )
      ExFreePoolWithTag(v1, 0);
    ExReleaseResourceLite(&stru_140098AE8);
  }
}
