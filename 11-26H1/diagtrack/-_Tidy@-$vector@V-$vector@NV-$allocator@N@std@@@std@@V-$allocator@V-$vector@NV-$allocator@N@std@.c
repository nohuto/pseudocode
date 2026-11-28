/*
 * XREFs of ?_Tidy@?$vector@V?$vector@NV?$allocator@N@std@@@std@@V?$allocator@V?$vector@NV?$allocator@N@std@@@std@@@2@@std@@AEAAXXZ @ 0x18027D5B0
 * Callers:
 *     ??1?$_Tidy_guard@V?$vector@V?$vector@NV?$allocator@N@std@@@std@@V?$allocator@V?$vector@NV?$allocator@N@std@@@std@@@2@@std@@@std@@QEAA@XZ @ 0x18027BDAC (--1-$_Tidy_guard@V-$vector@V-$vector@NV-$allocator@N@std@@@std@@V-$allocator@V-$vector@NV-$alloc.c)
 *     ??1?$vector@V?$vector@NV?$allocator@N@std@@@std@@V?$allocator@V?$vector@NV?$allocator@N@std@@@std@@@2@@std@@QEAA@XZ @ 0x18027BDE0 (--1-$vector@V-$vector@NV-$allocator@N@std@@@std@@V-$allocator@V-$vector@NV-$allocator@N@std@@@st.c)
 *     ??1RegionMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x18027BDEC (--1RegionMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@V?$vector@NV?$allocator@N@std@@@std@@@std@@@std@@YAXPEAV?$vector@NV?$allocator@N@std@@@0@QEAV10@AEAV?$allocator@V?$vector@NV?$allocator@N@std@@@std@@@0@@Z @ 0x18027B650 (--$_Destroy_range@V-$allocator@V-$vector@NV-$allocator@N@std@@@std@@@std@@@std@@YAXPEAV-$vector@.c)
 */

void __fastcall std::vector<std::vector<double>>::_Tidy(__int64 a1)
{
  __int64 *v2; // rcx

  v2 = *(__int64 **)a1;
  if ( v2 )
  {
    std::_Destroy_range<std::allocator<std::vector<double>>>(v2, *(__int64 **)(a1 + 8));
    std::_Deallocate<16>(
      *(void **)a1,
      (struct std::nothrow_t *)(8 * ((__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 3)));
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
