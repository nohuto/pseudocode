/*
 * XREFs of ?GetAuthenticationIdentity@XTokenIdentityProvider@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180013A38
 * Callers:
 *     ?UploadBuffer@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@AEBUReadResult@23@VNetworkCost@23@Vcancellation_token@Concurrency@@PEAVTenant@23@@Z @ 0x1800B8758 (-UploadBuffer@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@AEBURea.c)
 * Callees:
 *     ?reset@?$com_ptr_t@UIProfileCollection@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ @ 0x180013864 (-reset@-$com_ptr_t@UIProfileCollection@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ.c)
 *     ?EnsureXblAuthManager@XTokenIdentityProvider@Diagnostics@Microsoft@@AEAA_NXZ @ 0x180013C64 (-EnsureXblAuthManager@XTokenIdentityProvider@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x18007C57C (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18008C694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??1?$unique_ptr@$$BY0A@_WU?$generic_delete@$$BY0A@_WU?$generic_deallocate@$MP6AXPEAX@Z1?CoTaskMemFree@@YAX0@ZPEAX@tlx@@@tlx@@@utl@@QEAA@XZ @ 0x18014C304 (--1-$unique_ptr@$$BY0A@_WU-$generic_delete@$$BY0A@_WU-$generic_deallocate@$MP6AXPEAX@Z1-CoTaskMe.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x18017999C (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179AB0 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     ?IsRpcError@XTokenIdentityProvider@Diagnostics@Microsoft@@AEAA_NJ@Z @ 0x18018E5FC (-IsRpcError@XTokenIdentityProvider@Diagnostics@Microsoft@@AEAA_NJ@Z.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     ?DisableXblAuthManager@XTokenIdentityProvider@Diagnostics@Microsoft@@AEAAXXZ @ 0x18022818C (-DisableXblAuthManager@XTokenIdentityProvider@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
_QWORD *__fastcall Microsoft::Diagnostics::XTokenIdentityProvider::GetAuthenticationIdentity(
        Microsoft::Diagnostics::XTokenIdentityProvider *this,
        _QWORD *a2,
        _QWORD *a3)
{
  Microsoft::Diagnostics::XTokenIdentityProvider *v6; // rcx
  int v7; // ebx
  unsigned int i; // r15d
  __int64 v9; // rdi
  __int64 (__fastcall *v10)(__int64, _QWORD, _QWORD, const wchar_t *, __int64, _QWORD, _QWORD, _DWORD, LPVOID *, LPVOID *); // rbx
  __int64 v11; // rax
  Microsoft::Diagnostics::XTokenIdentityProvider *v12; // rcx
  LPVOID v14; // [rsp+60h] [rbp-39h] BYREF
  LPVOID pv; // [rsp+68h] [rbp-31h] BYREF
  int v16; // [rsp+70h] [rbp-29h]
  _QWORD *v17; // [rsp+78h] [rbp-21h]
  Microsoft::Diagnostics::XTokenIdentityProvider *v18; // [rsp+80h] [rbp-19h]
  char v19; // [rsp+88h] [rbp-11h]
  __int128 v20; // [rsp+90h] [rbp-9h] BYREF
  __int64 v21; // [rsp+A0h] [rbp+7h]
  __int64 v22; // [rsp+A8h] [rbp+Fh]

  v17 = a2;
  v18 = this;
  std::_Mutex_base::lock(this);
  v19 = 1;
  *(_OWORD *)a2 = 0LL;
  a2[2] = 0LL;
  a2[3] = 7LL;
  *(_WORD *)a2 = 0;
  v16 = 1;
  if ( !*((_BYTE *)this + 32) )
  {
    v7 = -2147467259;
    for ( i = 0; i < 3; ++i )
    {
      if ( Microsoft::Diagnostics::XTokenIdentityProvider::EnsureXblAuthManager(this) )
      {
        v14 = 0LL;
        pv = 0LL;
        v9 = *((_QWORD *)this + 5);
        v10 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, const wchar_t *, __int64, _QWORD, _QWORD, _DWORD, LPVOID *, LPVOID *))(*(_QWORD *)v9 + 104LL);
        pv = 0LL;
        v14 = 0LL;
        v20 = 0LL;
        v21 = 0LL;
        v22 = 0LL;
        std::wstring::_Construct<1,wchar_t *>(&v20, *a3, a3[1]);
        v11 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(&v20);
        v7 = v10(v9, 0LL, 0LL, L"POST", v11, 0LL, 0LL, 0, &v14, &pv);
        if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v20) )
          std::wstring::_Deallocate_for_capacity(v12, v20, v22);
        if ( v7 >= 0 )
        {
          std::wstring::assign(a2);
          if ( pv )
            CoTaskMemFree(pv);
          v6 = (Microsoft::Diagnostics::XTokenIdentityProvider *)v14;
          if ( v14 )
            CoTaskMemFree(v14);
          break;
        }
        if ( !Microsoft::Diagnostics::XTokenIdentityProvider::IsRpcError(v12, v7) )
        {
          __1__unique_ptr___BY0A__WU__generic_delete___BY0A__WU__generic_deallocate__MP6AXPEAX_Z1_CoTaskMemFree__YAX0_ZPEAX_tlx___tlx___utl__QEAA_XZ(&pv);
          __1__unique_ptr___BY0A__WU__generic_delete___BY0A__WU__generic_deallocate__MP6AXPEAX_Z1_CoTaskMemFree__YAX0_ZPEAX_tlx___tlx___utl__QEAA_XZ(&v14);
          break;
        }
        wil::com_ptr_t<IProfileCollection,wil::err_exception_policy>::reset((__int64 *)this + 5);
        if ( pv )
          CoTaskMemFree(pv);
        v6 = (Microsoft::Diagnostics::XTokenIdentityProvider *)v14;
        if ( v14 )
          CoTaskMemFree(v14);
      }
    }
    if ( Microsoft::Diagnostics::XTokenIdentityProvider::IsRpcError(v6, v7) )
      Microsoft::Diagnostics::XTokenIdentityProvider::DisableXblAuthManager(this);
  }
  _Mtx_unlock(this);
  return a2;
}
