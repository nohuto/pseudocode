/*
 * XREFs of ??0hresult_error@winrt@@QEAA@Uhresult@1@Utake_ownership_from_abi_t@1@AEBUslim_source_location@impl@1@@Z @ 0x180292CC4
 * Callers:
 *     ??$try_get_activation_factory@UIActivationFactory@Foundation@Windows@winrt@@@impl@winrt@@YA?AUIActivationFactory@Foundation@Windows@1@AEBUhstring@param@1@PEAUhresult_error@1@@Z @ 0x180216CC8 (--$try_get_activation_factory@UIActivationFactory@Foundation@Windows@winrt@@@impl@winrt@@YA-AUIA.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z @ 0x18029C1B4 (-throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x18006BF84 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z @ 0x1800E0AA8 (--4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1800E37FC (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ?close@?$handle_type@Ubstr_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x18022DDD0 (-close@-$handle_type@Ubstr_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     SysStringLen_0 @ 0x1802348B2 (SysStringLen_0.c)
 *     GetErrorInfo_0 @ 0x180235820 (GetErrorInfo_0.c)
 *     ?trim_hresult_message@impl@winrt@@YA?AUhstring@2@QEBGI@Z @ 0x180246C88 (-trim_hresult_message@impl@winrt@@YA-AUhstring@2@QEBGI@Z.c)
 *     ?attach@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXPEAUhstring_header@impl@2@@Z @ 0x18029C074 (-attach@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXPEAUhstring_header@impl@2@@Z.c)
 *     ?originate@hresult_error@winrt@@AEAAXUhresult@2@PEAXAEBUslim_source_location@impl@2@@Z @ 0x18029C0CC (-originate@hresult_error@winrt@@AEAAXUhresult@2@PEAXAEBUslim_source_location@impl@2@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall winrt::hresult_error::hresult_error(__int64 a1, unsigned int a2)
{
  __int64 *v2; // rsi
  struct IUnknownVtbl *lpVtbl; // rax
  __int64 v6; // rbx
  __int64 v7; // rdi
  void (__fastcall *v8)(__int64, __int64); // rbx
  void (__fastcall ***v9)(_QWORD, void *, OLECHAR **); // rcx
  void (__fastcall **v10)(_QWORD, void *, OLECHAR **); // rax
  IErrorInfo *v11; // rbx
  ULONG (__stdcall *Release)(IUnknown *); // rsi
  UINT v13; // eax
  void **v14; // rax
  void *v15; // rdx
  IErrorInfo *v17; // [rsp+20h] [rbp-30h] BYREF
  OLECHAR *v18; // [rsp+28h] [rbp-28h] BYREF
  BSTR pbstr; // [rsp+30h] [rbp-20h] BYREF
  IErrorInfo *pperrinfo; // [rsp+38h] [rbp-18h] BYREF

  *(_QWORD *)a1 = 0LL;
  v2 = (__int64 *)(a1 + 16);
  pperrinfo = 0LL;
  *(_DWORD *)(a1 + 8) = -1430532899;
  *(_DWORD *)(a1 + 12) = a2;
  *(_QWORD *)(a1 + 16) = 0LL;
  GetErrorInfo_0(0, &pperrinfo);
  if ( pperrinfo )
  {
    lpVtbl = pperrinfo->lpVtbl;
    v18 = 0LL;
    ((void (__fastcall *)(IErrorInfo *, void *, OLECHAR **))lpVtbl->QueryInterface)(
      pperrinfo,
      &winrt::impl::guid_v<winrt::impl::IRestrictedErrorInfo>,
      &v18);
    pbstr = v18;
  }
  else
  {
    pbstr = 0LL;
  }
  v6 = *winrt::Windows::Foundation::IUnknown::operator=(v2, (__int64 *)&pbstr);
  if ( pbstr )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&pbstr);
  if ( v6 )
  {
    v7 = *v2;
    v8 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)*v2 + 32LL);
    winrt::handle_type<winrt::impl::bstr_traits>::close((OLECHAR **)a1);
    v8(v7, a1);
    v9 = (void (__fastcall ***)(_QWORD, void *, OLECHAR **))*v2;
    if ( *v2 )
    {
      v10 = *v9;
      v18 = 0LL;
      (*v10)(v9, &winrt::impl::guid_v<winrt::impl::ILanguageExceptionErrorInfo2>, &v18);
      if ( v18 )
      {
        (*(void (__fastcall **)(OLECHAR *, _QWORD))(*(_QWORD *)v18 + 40LL))(v18, 0LL);
        winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v18);
      }
    }
  }
  else
  {
    pbstr = 0LL;
    v11 = pperrinfo;
    if ( pperrinfo )
    {
      Release = pperrinfo->lpVtbl[1].Release;
      winrt::handle_type<winrt::impl::bstr_traits>::close(&pbstr);
      ((void (__fastcall *)(IErrorInfo *, BSTR *))Release)(v11, &pbstr);
      v11 = 0LL;
      v17 = 0LL;
      if ( pbstr )
      {
        v13 = SysStringLen_0(pbstr);
        v14 = (void **)winrt::impl::trim_hresult_message((winrt::hstring *)&v18, (winrt::impl *)pbstr, v13);
        if ( &v17 != (IErrorInfo **)v14 )
        {
          v15 = *v14;
          *v14 = 0LL;
          winrt::handle_type<winrt::impl::hstring_traits>::attach(&v17, v15);
          v11 = v17;
        }
        winrt::handle_type<winrt::impl::hstring_traits>::close((void **)&v18);
      }
    }
    else
    {
      v17 = 0LL;
    }
    winrt::hresult_error::originate(a1, a2, v11);
    winrt::handle_type<winrt::impl::hstring_traits>::close((void **)&v17);
    winrt::handle_type<winrt::impl::bstr_traits>::close(&pbstr);
  }
  if ( pperrinfo )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&pperrinfo);
  return a1;
}
