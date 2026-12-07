/*
 * XREFs of ??$Make@VCDeviceGraphObjectCacheManager@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDeviceGraphObjectCacheManager@@@12@XZ
 * Callers:
 *     ?GetDeviceGraphObjectCacheManager@@YAJPEAPEAUIDeviceGraphObjectCacheManager@@@Z
 * Callees:
 *     ??0CDeviceGraphObjectCacheManager@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??3@YAXPEAX_K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

// Hidden C++ exception states: #wind=4
CDeviceGraphObjectCacheManager **__fastcall Microsoft::WRL::Details::Make<CDeviceGraphObjectCacheManager,>(
        CDeviceGraphObjectCacheManager **a1)
{
  CDeviceGraphObjectCacheManager *v2; // rax
  CDeviceGraphObjectCacheManager *v3; // rbx
  CDeviceGraphObjectCacheManager *v4; // rbx

  *a1 = 0LL;
  v2 = (CDeviceGraphObjectCacheManager *)operator new(104LL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    memset_0(v2, 0, 0x68uLL);
    v4 = CDeviceGraphObjectCacheManager::CDeviceGraphObjectCacheManager(v3);
    if ( *a1 )
    {
      (*(void (__fastcall **)(CDeviceGraphObjectCacheManager *))(*(_QWORD *)*a1 + 16LL))(*a1);
    }
    *a1 = v4;
    v3 = 0LL;
  }
  if ( v3 )
  {
    operator delete(v3);
  }
  return a1;
}
