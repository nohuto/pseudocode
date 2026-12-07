/*
 * XREFs of ??$Make@VCDeviceGraphObjectCacheManager@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDeviceGraphObjectCacheManager@@@12@XZ
 * Callers:
 *     ?GetDeviceGraphObjectCacheManager@@YAJPEAPEAUIDeviceGraphObjectCacheManager@@@Z
 * Callees:
 *     ??0CDeviceGraphObjectCacheManager@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
CDeviceGraphObjectCacheManager **__fastcall Microsoft::WRL::Details::Make<CDeviceGraphObjectCacheManager,>(
        CDeviceGraphObjectCacheManager **a1)
{
  CDeviceGraphObjectCacheManager *v2; // rax
  CDeviceGraphObjectCacheManager *v3; // rdi
  CDeviceGraphObjectCacheManager *v4; // rdi

  *a1 = 0LL;
  v2 = (CDeviceGraphObjectCacheManager *)operator new(112LL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    memset_0(v2, 0, 0x70uLL);
    v4 = CDeviceGraphObjectCacheManager::CDeviceGraphObjectCacheManager(v3);
    if ( *a1 )
    {
      (*(void (__fastcall **)(CDeviceGraphObjectCacheManager *))(*(_QWORD *)*a1 + 16LL))(*a1);
    }
    *a1 = v4;
  }
  return a1;
}
