/*
 * XREFs of ??$MakeAndInitialize@VCDeviceGraphObjectCache@@UIDeviceGraphObjectCache@@AEAPEAUIUnknown@@AEB_JAEBMAEBIAEAPEBU_tlgProvider_t@@@Details@WRL@Microsoft@@YAJPEAPEAUIDeviceGraphObjectCache@@AEAPEAUIUnknown@@AEB_JAEBMAEBIAEAPEBU_tlgProvider_t@@@Z
 * Callers:
 *     ?GetObjectCacheForEndpoint@CDeviceGraphObjectCacheManager@@UEAAJPEBGPEBUOBJECTCACHE_INITIALIZATION_PARAMS@@PEAUIUnknown@@PEAPEAUIDeviceGraphObjectCache@@@Z
 * Callees:
 *     ??0CDeviceGraphObjectCache@@QEAA@XZ
 *     ??1?$MakeAllocator@VCDeviceGraphObjectCache@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$0A@UIInspectable@@UIDeviceGraphObjectCache@@UIWeakReferenceSource@@UIDeviceGraphObjectCacheInternal@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIDeviceGraphObjectCache@@UIDeviceGraphObjectCacheInternal@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?RuntimeClassInitialize@CDeviceGraphObjectCache@@QEAAJPEAUIUnknown@@_JMIPEBU_tlgProvider_t@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CDeviceGraphObjectCache,IDeviceGraphObjectCache,IUnknown * &,__int64 const &,float const &,unsigned int const &,_tlgProvider_t const * &>(
        CDeviceGraphObjectCache **a1,
        struct IUnknown **a2,
        __int64 *a3,
        float *a4,
        unsigned int *a5,
        const struct _tlgProvider_t **a6)
{
  void *v10; // rax
  int CanCastTo; // edi
  CDeviceGraphObjectCache *v12; // rbx
  volatile int *v13; // rdx
  const struct _GUID *v14; // rcx
  _DWORD *v15; // rcx
  void *v17; // [rsp+60h] [rbp+8h] BYREF

  *a1 = 0LL;
  v10 = operator new(224LL, (const struct std::nothrow_t *)&std::nothrow);
  v17 = v10;
  if ( v10 )
  {
    v12 = CDeviceGraphObjectCache::CDeviceGraphObjectCache((CDeviceGraphObjectCache *)v10);
    v17 = 0LL;
    CanCastTo = CDeviceGraphObjectCache::RuntimeClassInitialize(v12, *a2, *a3, *a4, *a5, *a6);
    if ( CanCastTo >= 0 )
    {
      *a1 = 0LL;
      if ( InlineIsEqualGUID(&GUID_78173c1a_c536_449b_8ed3_f5cb523cfed0, &GUID_00000000_0000_0000_c000_000000000046)
        || InlineIsEqualGUID(v14, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
      {
        *a1 = v12;
        (*(void (__fastcall **)(CDeviceGraphObjectCache *))(*(_QWORD *)v12 + 8LL))(v12);
        CanCastTo = 0;
      }
      else
      {
        CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,IInspectable,IDeviceGraphObjectCache,IWeakReferenceSource,IDeviceGraphObjectCacheInternal>::CanCastTo(
                      (__int64)v12,
                      v15,
                      a1);
        if ( CanCastTo >= 0 )
        {
          (*(void (__fastcall **)(CDeviceGraphObjectCache *))(*(_QWORD *)*a1 + 8LL))(*a1);
        }
      }
    }
    if ( v12 )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IDeviceGraphObjectCache,IDeviceGraphObjectCacheInternal>::Release(
        (__int64)v12,
        v13);
    }
  }
  else
  {
    CanCastTo = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CDeviceGraphObjectCache>::~MakeAllocator<CDeviceGraphObjectCache>(&v17);
  return (unsigned int)CanCastTo;
}
