/*
 * XREFs of ?GetIdentityProperty@XTokenIdentityProvider@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@KV?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180189E74
 * Callers:
 *     ?StampWithXToken@IAsimovEvent@Diagnostics@Microsoft@@IEAAXAEAVXTokenIdentityProvider@23@K@Z @ 0x180189C40 (-StampWithXToken@IAsimovEvent@Diagnostics@Microsoft@@IEAAXAEAVXTokenIdentityProvider@23@K@Z.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x1800BA580 (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?reset@?$com_ptr_t@UIProfileCollection@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ @ 0x18014AA3C (-reset@-$com_ptr_t@UIProfileCollection@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ.c)
 *     ?IsRpcError@XTokenIdentityProvider@Diagnostics@Microsoft@@AEAA_NJ@Z @ 0x18018A250 (-IsRpcError@XTokenIdentityProvider@Diagnostics@Microsoft@@AEAA_NJ@Z.c)
 *     ?EnsureXblAuthManager@XTokenIdentityProvider@Diagnostics@Microsoft@@AEAA_NXZ @ 0x18018A28C (-EnsureXblAuthManager@XTokenIdentityProvider@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     ??1?$unique_ptr@$$BY0A@_WU?$generic_delete@$$BY0A@_WU?$generic_deallocate@$MP6AXPEAX@Z1?CoTaskMemFree@@YAX0@ZPEAX@tlx@@@tlx@@@utl@@QEAA@XZ @ 0x18018FC3C (--1-$unique_ptr@$$BY0A@_WU-$generic_delete@$$BY0A@_WU-$generic_deallocate@$MP6AXPEAX@Z1-CoTaskMe.c)
 *     ??$make_shared@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEA_W@std@@YA?AV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@0@$$QEAPEA_W@Z @ 0x1801EBEB0 (--$make_shared@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@PEA_W@std@@Y.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ?DisableXblAuthManager@XTokenIdentityProvider@Diagnostics@Microsoft@@AEAAXXZ @ 0x180271F5C (-DisableXblAuthManager@XTokenIdentityProvider@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall Microsoft::Diagnostics::XTokenIdentityProvider::GetIdentityProperty(
        Microsoft::Diagnostics::XTokenIdentityProvider *this,
        _QWORD *a2,
        unsigned int a3,
        void *a4)
{
  Microsoft::Diagnostics::XTokenIdentityProvider *v7; // rcx
  int v8; // ebx
  unsigned int i; // r15d
  __int64 v10; // rdi
  __int64 (__fastcall *v11)(__int64, _QWORD, __int128 *, LPVOID *); // rbx
  __int128 *v12; // r8
  Microsoft::Diagnostics::XTokenIdentityProvider *v13; // rcx
  bool v14; // zf
  LPVOID pv; // [rsp+30h] [rbp-39h] BYREF
  LPVOID v17; // [rsp+38h] [rbp-31h] BYREF
  _Mtx_t v18; // [rsp+40h] [rbp-29h] BYREF
  char v19; // [rsp+48h] [rbp-21h]
  __int128 v20; // [rsp+58h] [rbp-11h] BYREF
  __int128 v21; // [rsp+68h] [rbp-1h]

  v17 = a4;
  pv = a2;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v18, (__int64)this);
  if ( *((_BYTE *)this + 80) )
  {
LABEL_14:
    *a2 = 0LL;
    a2[1] = 0LL;
    v14 = v19 == 0;
    goto LABEL_15;
  }
  v8 = -2147467259;
  for ( i = 0; ; ++i )
  {
    if ( i >= 3 )
      goto LABEL_12;
    if ( !Microsoft::Diagnostics::XTokenIdentityProvider::EnsureXblAuthManager(this) )
      continue;
    pv = 0LL;
    v10 = *((_QWORD *)this + 11);
    v11 = *(__int64 (__fastcall **)(__int64, _QWORD, __int128 *, LPVOID *))(*(_QWORD *)v10 + 480LL);
    pv = 0LL;
    v20 = 0LL;
    v21 = 0LL;
    std::wstring::_Construct<1,wchar_t *>(&v20, *(const void **)v17, *((_QWORD *)v17 + 1));
    v12 = &v20;
    if ( *((_QWORD *)&v21 + 1) > 7uLL )
      v12 = (__int128 *)v20;
    v8 = v11(v10, a3, v12, &pv);
    std::wstring::_Tidy_deallocate((__int64)&v20);
    if ( v8 >= 0 )
      break;
    if ( !Microsoft::Diagnostics::XTokenIdentityProvider::IsRpcError(v13, v8) )
    {
      __1__unique_ptr___BY0A__WU__generic_delete___BY0A__WU__generic_deallocate__MP6AXPEAX_Z1_CoTaskMemFree__YAX0_ZPEAX_tlx___tlx___utl__QEAA_XZ(&pv);
LABEL_12:
      if ( Microsoft::Diagnostics::XTokenIdentityProvider::IsRpcError(v7, v8) )
        Microsoft::Diagnostics::XTokenIdentityProvider::DisableXblAuthManager(this);
      goto LABEL_14;
    }
    wil::com_ptr_t<IProfileCollection,wil::err_exception_policy>::reset((__int64 *)this + 11);
    __1__unique_ptr___BY0A__WU__generic_delete___BY0A__WU__generic_deallocate__MP6AXPEAX_Z1_CoTaskMemFree__YAX0_ZPEAX_tlx___tlx___utl__QEAA_XZ(&pv);
  }
  v17 = pv;
  std::make_shared<std::wstring const,wchar_t *>(a2, &v17);
  if ( pv )
    CoTaskMemFree(pv);
  v14 = v19 == 0;
LABEL_15:
  if ( !v14 )
    _Mtx_unlock(v18);
  return a2;
}
