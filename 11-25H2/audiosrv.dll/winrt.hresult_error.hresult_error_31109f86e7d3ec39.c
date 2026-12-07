/*
 * XREFs of ??0hresult_error@winrt@@QEAA@Uhresult@1@Utake_ownership_from_abi_t@1@AEBUslim_source_location@impl@1@@Z
 * Callers:
 *     ??0hresult_access_denied@winrt@@QEAA@Utake_ownership_from_abi_t@1@AEBUslim_source_location@impl@1@@Z
 *     ??0hresult_canceled@winrt@@QEAA@Utake_ownership_from_abi_t@1@AEBUslim_source_location@impl@1@@Z
 *     ??0hresult_changed_state@winrt@@QEAA@Utake_ownership_from_abi_t@1@AEBUslim_source_location@impl@1@@Z
 *     ??0hresult_class_not_available@winrt@@QEAA@Utake_ownership_from_abi_t@1@AEBUslim_source_location@impl@1@@Z
 *     ??0hresult_class_not_registered@winrt@@QEAA@Utake_ownership_from_abi_t@1@AEBUslim_source_location@impl@1@@Z
 *     ??0hresult_illegal_delegate_assignment@winrt@@QEAA@Utake_ownership_from_abi_t@1@AEBUslim_source_location@impl@1@@Z
 *     ??0hresult_illegal_method_call@winrt@@QEAA@Utake_ownership_from_abi_t@1@AEBUslim_source_location@impl@1@@Z
 *     ??0hresult_illegal_state_change@winrt@@QEAA@Utake_ownership_from_abi_t@1@AEBUslim_source_location@impl@1@@Z
 *     ??0hresult_invalid_argument@winrt@@QEAA@Utake_ownership_from_abi_t@1@AEBUslim_source_location@impl@1@@Z
 *     ??0hresult_no_interface@winrt@@QEAA@Utake_ownership_from_abi_t@1@AEBUslim_source_location@impl@1@@Z
 *     ??0hresult_not_implemented@winrt@@QEAA@Utake_ownership_from_abi_t@1@AEBUslim_source_location@impl@1@@Z
 *     ??0hresult_out_of_bounds@winrt@@QEAA@Utake_ownership_from_abi_t@1@AEBUslim_source_location@impl@1@@Z
 *     ??0hresult_wrong_thread@winrt@@QEAA@Utake_ownership_from_abi_t@1@AEBUslim_source_location@impl@1@@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 * Callees:
 *     ??4?$com_ptr@UIRestrictedErrorInfo@impl@winrt@@@winrt@@QEAAAEAU01@$$QEAU01@@Z
 *     ?close@?$handle_type@Ubstr_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?originate@hresult_error@winrt@@AEAAXUhresult@2@PEAXAEBUslim_source_location@impl@2@@Z
 *     ?trim_hresult_message@impl@winrt@@YA?AUhstring@2@QEBGI@Z
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     GetErrorInfo_0
 *     SysStringLen_0
 */

__int64 __fastcall winrt::hresult_error::hresult_error(__int64 a1, unsigned int a2, __int64 a3, unsigned int *a4)
{
  __int64 *v4; // rsi
  IErrorInfoVtbl *lpVtbl; // rax
  __int64 v9; // rbx
  __int64 v10; // rdi
  void (__fastcall *v11)(__int64, __int64); // rbx
  void (__fastcall ***v12)(_QWORD, void *, BSTR *); // rcx
  void (__fastcall **v13)(_QWORD, void *, BSTR *); // rax
  volatile signed __int32 *v14; // rbx
  HRESULT (__cdecl *GetDescription)(IErrorInfo *, BSTR *); // rsi
  UINT v16; // eax
  volatile signed __int32 **v17; // rax
  volatile signed __int32 *v19; // [rsp+20h] [rbp-20h] BYREF
  IErrorInfo *pperrinfo; // [rsp+28h] [rbp-18h] BYREF
  volatile signed __int32 *v21[2]; // [rsp+30h] [rbp-10h] BYREF
  BSTR pbstr; // [rsp+60h] [rbp+20h] BYREF

  *(_QWORD *)a1 = 0LL;
  v4 = (__int64 *)(a1 + 16);
  pperrinfo = 0LL;
  *(_DWORD *)(a1 + 8) = -1430532899;
  *(_DWORD *)(a1 + 12) = a2;
  *(_QWORD *)(a1 + 16) = 0LL;
  GetErrorInfo_0(0, &pperrinfo);
  if ( pperrinfo )
  {
    lpVtbl = pperrinfo->lpVtbl;
    v21[0] = 0LL;
    ((void (__fastcall *)(IErrorInfo *, void *, volatile signed __int32 **))lpVtbl->QueryInterface)(
      pperrinfo,
      &winrt::impl::guid_v<winrt::impl::IRestrictedErrorInfo>,
      v21);
    pbstr = (BSTR)v21[0];
  }
  else
  {
    pbstr = 0LL;
  }
  v9 = *winrt::com_ptr<winrt::impl::IRestrictedErrorInfo>::operator=(v4, (__int64 *)&pbstr);
  if ( pbstr )
  {
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&pbstr);
  }
  if ( v9 )
  {
    v10 = *v4;
    v11 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)*v4 + 32LL);
    winrt::handle_type<winrt::impl::bstr_traits>::close((OLECHAR **)a1);
    v11(v10, a1);
    v12 = (void (__fastcall ***)(_QWORD, void *, BSTR *))*v4;
    if ( *v4 )
    {
      v13 = *v12;
      pbstr = 0LL;
      (*v13)(v12, &winrt::impl::guid_v<winrt::impl::ILanguageExceptionErrorInfo2>, &pbstr);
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
    v14 = (volatile signed __int32 *)pperrinfo;
    if ( pperrinfo )
    {
      GetDescription = pperrinfo->lpVtbl->GetDescription;
      winrt::handle_type<winrt::impl::bstr_traits>::close(&pbstr);
      ((void (__fastcall *)(volatile signed __int32 *, BSTR *))GetDescription)(v14, &pbstr);
      v14 = 0LL;
      v19 = 0LL;
      if ( pbstr )
      {
        v16 = SysStringLen_0(pbstr);
        v17 = (volatile signed __int32 **)winrt::impl::trim_hresult_message(
                                            (winrt::hstring *)v21,
                                            (const char *)pbstr,
                                            v16);
        if ( &v19 != v17 )
        {
          v14 = *v17;
          *v17 = 0LL;
          winrt::handle_type<winrt::impl::hstring_traits>::close(&v19);
          winrt::handle_type<winrt::impl::hstring_traits>::close(&v19);
          v19 = v14;
        }
        winrt::handle_type<winrt::impl::hstring_traits>::close(v21);
      }
    }
    else
    {
      v19 = 0LL;
    }
    winrt::hresult_error::originate(a1, a2, (__int64)v14, a4);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v19);
    winrt::handle_type<winrt::impl::bstr_traits>::close(&pbstr);
  }
  if ( pperrinfo )
  {
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&pperrinfo);
  }
  return a1;
}
