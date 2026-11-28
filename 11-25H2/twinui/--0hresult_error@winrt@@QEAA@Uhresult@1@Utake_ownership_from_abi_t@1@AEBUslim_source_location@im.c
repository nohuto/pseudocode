/*
 * XREFs of ??0hresult_error@winrt@@QEAA@Uhresult@1@Utake_ownership_from_abi_t@1@AEBUslim_source_location@impl@1@@Z @ 0x180202EC0
 * Callers:
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z @ 0x18020C2EC (-throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800F44A4 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1800F6214 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     SysStringLen_0 @ 0x180118F93 (SysStringLen_0.c)
 *     GetErrorInfo_0 @ 0x18011AF84 (GetErrorInfo_0.c)
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z @ 0x1802038A4 (--4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z.c)
 *     ?attach@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXPEAUhstring_header@impl@2@@Z @ 0x18020B844 (-attach@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXPEAUhstring_header@impl@2@@Z.c)
 *     ?close@?$handle_type@Ubstr_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x18020B964 (-close@-$handle_type@Ubstr_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ?originate@hresult_error@winrt@@AEAAXUhresult@2@PEAXAEBUslim_source_location@impl@2@@Z @ 0x18020BD0C (-originate@hresult_error@winrt@@AEAAXUhresult@2@PEAXAEBUslim_source_location@impl@2@@Z.c)
 *     ?trim_hresult_message@impl@winrt@@YA?AUhstring@2@QEBGI@Z @ 0x18020C658 (-trim_hresult_message@impl@winrt@@YA-AUhstring@2@QEBGI@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall winrt::hresult_error::hresult_error(__int64 a1, unsigned int a2)
{
  __int64 *v2; // rsi
  IErrorInfo_vtbl *v5; // rax
  __int64 v6; // rbx
  __int64 v7; // rdi
  void (__fastcall *v8)(__int64, __int64); // rbx
  void (__fastcall ***v9)(_QWORD, void *, BSTR *); // rcx
  void (__fastcall **v10)(_QWORD, void *, BSTR *); // rax
  IErrorInfo *v11; // rbx
  HRESULT (__cdecl *GetDescription)(IErrorInfo *__hidden, BSTR *); // rsi
  UINT v13; // eax
  void **v14; // rax
  void *v15; // rdx
  IErrorInfo *v17; // [rsp+20h] [rbp-20h] BYREF
  IErrorInfo *pperrinfo; // [rsp+28h] [rbp-18h] BYREF
  void *v19[2]; // [rsp+30h] [rbp-10h] BYREF
  BSTR pbstr; // [rsp+60h] [rbp+20h] BYREF

  *(_QWORD *)a1 = 0LL;
  v2 = (__int64 *)(a1 + 16);
  pperrinfo = 0LL;
  *(_DWORD *)(a1 + 8) = -1430532899;
  *(_DWORD *)(a1 + 12) = a2;
  *(_QWORD *)(a1 + 16) = 0LL;
  GetErrorInfo_0(0, &pperrinfo);
  if ( pperrinfo )
  {
    v5 = pperrinfo->__vftable;
    v19[0] = 0LL;
    ((void (__fastcall *)(IErrorInfo *, void *, void **))v5->QueryInterface)(
      pperrinfo,
      &winrt::impl::guid_v<winrt::impl::IRestrictedErrorInfo>,
      v19);
    pbstr = (BSTR)v19[0];
  }
  else
  {
    pbstr = 0LL;
  }
  v6 = *(_QWORD *)winrt::Windows::Foundation::IUnknown::operator=(v2, &pbstr);
  if ( pbstr )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&pbstr);
  if ( v6 )
  {
    v7 = *v2;
    v8 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)*v2 + 32LL);
    winrt::handle_type<winrt::impl::bstr_traits>::close(a1);
    v8(v7, a1);
    v9 = (void (__fastcall ***)(_QWORD, void *, BSTR *))*v2;
    if ( *v2 )
    {
      v10 = *v9;
      pbstr = 0LL;
      (*v10)(v9, &winrt::impl::guid_v<winrt::impl::ILanguageExceptionErrorInfo2>, &pbstr);
      if ( pbstr )
      {
        (*(void (__fastcall **)(BSTR, _QWORD))(*(_QWORD *)pbstr + 40LL))(pbstr, 0LL);
        winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&pbstr);
      }
    }
  }
  else
  {
    pbstr = 0LL;
    v11 = pperrinfo;
    if ( pperrinfo )
    {
      GetDescription = pperrinfo->GetDescription;
      winrt::handle_type<winrt::impl::bstr_traits>::close(&pbstr);
      ((void (__fastcall *)(IErrorInfo *, BSTR *))GetDescription)(v11, &pbstr);
      v11 = 0LL;
      v17 = 0LL;
      if ( pbstr )
      {
        v13 = SysStringLen_0(pbstr);
        v14 = (void **)winrt::impl::trim_hresult_message(v19, pbstr, v13);
        if ( &v17 != (IErrorInfo **)v14 )
        {
          v15 = *v14;
          *v14 = 0LL;
          winrt::handle_type<winrt::impl::hstring_traits>::attach(&v17, v15);
          v11 = v17;
        }
        winrt::handle_type<winrt::impl::hstring_traits>::close(v19);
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
