/*
 * XREFs of ?EnsureXblAuthManager@XTokenIdentityProvider@Diagnostics@Microsoft@@AEAA_NXZ @ 0x180013C64
 * Callers:
 *     ?GetIdentityProperty@XTokenIdentityProvider@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@KV?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180013890 (-GetIdentityProperty@XTokenIdentityProvider@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBV-$ba.c)
 *     ?GetAuthenticationIdentity@XTokenIdentityProvider@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180013A38 (-GetAuthenticationIdentity@XTokenIdentityProvider@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_.c)
 * Callees:
 *     ?reset@?$com_ptr_t@UIProfileCollection@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ @ 0x180013864 (-reset@-$com_ptr_t@UIProfileCollection@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800A8084 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800D1344 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?DisableXblAuthManager@XTokenIdentityProvider@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802294CC (-DisableXblAuthManager@XTokenIdentityProvider@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall Microsoft::Diagnostics::XTokenIdentityProvider::EnsureXblAuthManager(
        Microsoft::Diagnostics::XTokenIdentityProvider *this)
{
  _QWORD *v3; // rdi
  bool v4; // zf
  __int64 v5; // rcx
  bool v6; // bl
  _BYTE v7[24]; // [rsp+30h] [rbp-18h] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(v7, this);
  if ( *((_BYTE *)this + 32) )
  {
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>(v7);
    return 0;
  }
  else
  {
    v3 = (_QWORD *)((char *)this + 40);
    v4 = *((_QWORD *)this + 5) == 0LL;
    if ( !*((_QWORD *)this + 5) )
    {
      if ( *((_BYTE *)this + 33) )
      {
        v5 = *((_QWORD *)this + 6);
        *v3 = v5;
        if ( v5 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
      }
      else
      {
        wil::com_ptr_t<IProfileCollection,wil::err_exception_policy>::reset((__int64 *)this + 5);
        if ( CoCreateInstance(
               &GUID_0134a8b2_3407_4b45_ad25_e9f7c92a80bc,
               0LL,
               0x17u,
               &GUID_097ad6b8_203b_4506_a509_02e4b11b6bb5,
               (LPVOID *)this + 5) == -2147221164 )
          Microsoft::Diagnostics::XTokenIdentityProvider::DisableXblAuthManager(this);
      }
      v4 = *v3 == 0LL;
    }
    v6 = !v4;
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>(v7);
    return v6;
  }
}
