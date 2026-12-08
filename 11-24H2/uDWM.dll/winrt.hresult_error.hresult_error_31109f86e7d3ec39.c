/*
 * XREFs of ??0hresult_error@winrt@@QEAA@Uhresult@1@Utake_ownership_from_abi_t@1@AEBUslim_source_location@impl@1@@Z
 * Callers:
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 * Callees:
 *     ??$try_as@UILanguageExceptionErrorInfo2@impl@winrt@@UIRestrictedErrorInfo@23@$0A@@impl@winrt@@YA?AU?$com_ptr@UILanguageExceptionErrorInfo2@impl@winrt@@@1@PEAUIRestrictedErrorInfo@01@@Z
 *     ??$try_as@UIRestrictedErrorInfo@impl@winrt@@UIErrorInfo@23@$0A@@impl@winrt@@YA?AU?$com_ptr@UIRestrictedErrorInfo@impl@winrt@@@1@PEAUIErrorInfo@01@@Z
 *     ??4?$com_ptr@UIRestrictedErrorInfo@impl@winrt@@@winrt@@QEAAAEAU01@$$QEAU01@@Z
 *     ?close@?$handle_type@Ubstr_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?originate@hresult_error@winrt@@AEAAXUhresult@2@PEAXAEBUslim_source_location@impl@2@@Z
 *     ?trim_hresult_message@impl@winrt@@YA?AUhstring@2@QEBGI@Z
 *     ?unconditional_release_ref@?$com_ptr@UWindowJointResizeTransition@implementation@Private@Transitions@Udwm@winrt@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     GetErrorInfo_0
 *     SysStringLen_0
 */

__int64 __fastcall winrt::hresult_error::hresult_error(__int64 a1, unsigned int a2, __int64 a3, unsigned int *a4)
{
  __int64 *v4; // rsi
  __int64 v8; // rbx
  __int64 v9; // rdi
  void (__fastcall *v10)(__int64, __int64); // rbx
  IErrorInfo *v11; // rbx
  HRESULT (__cdecl *GetDescription)(IErrorInfo *, BSTR *); // rsi
  UINT v13; // eax
  void **v14; // rax
  IErrorInfo *v16; // [rsp+20h] [rbp-20h] BYREF
  IErrorInfo *pperrinfo; // [rsp+28h] [rbp-18h] BYREF
  void *v18[2]; // [rsp+30h] [rbp-10h] BYREF
  BSTR pbstr; // [rsp+60h] [rbp+20h] BYREF

  *(_QWORD *)a1 = 0LL;
  v4 = (__int64 *)(a1 + 16);
  pperrinfo = 0LL;
  *(_DWORD *)(a1 + 8) = -1430532899;
  *(_DWORD *)(a1 + 12) = a2;
  *(_QWORD *)(a1 + 16) = 0LL;
  GetErrorInfo_0(0, &pperrinfo);
  winrt::impl::try_as<winrt::impl::IRestrictedErrorInfo,winrt::impl::IErrorInfo,0>(&pbstr, pperrinfo);
  v8 = *winrt::com_ptr<winrt::impl::IRestrictedErrorInfo>::operator=(v4, (__int64 *)&pbstr);
  if ( pbstr )
  {
    winrt::com_ptr<winrt::Udwm::Transitions::Private::implementation::WindowJointResizeTransition>::unconditional_release_ref((struct IUnknown *)&pbstr);
  }
  if ( v8 )
  {
    v9 = *v4;
    v10 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)*v4 + 32LL);
    winrt::handle_type<winrt::impl::bstr_traits>::close((OLECHAR **)a1);
    v10(v9, a1);
    winrt::impl::try_as<winrt::impl::ILanguageExceptionErrorInfo2,winrt::impl::IRestrictedErrorInfo,0>(
      &pbstr,
      (void (__fastcall ***)(_QWORD, void *, __int64 *))*v4);
    if ( pbstr )
    {
      (*(void (__fastcall **)(BSTR, _QWORD))(*(_QWORD *)pbstr + 40LL))(pbstr, 0LL);
      winrt::com_ptr<winrt::Udwm::Transitions::Private::implementation::WindowJointResizeTransition>::unconditional_release_ref((struct IUnknown *)&pbstr);
    }
  }
  else
  {
    pbstr = 0LL;
    v11 = pperrinfo;
    if ( pperrinfo )
    {
      GetDescription = pperrinfo->lpVtbl->GetDescription;
      winrt::handle_type<winrt::impl::bstr_traits>::close(&pbstr);
      ((void (__fastcall *)(IErrorInfo *, BSTR *))GetDescription)(v11, &pbstr);
      v11 = 0LL;
      v16 = 0LL;
      if ( pbstr )
      {
        v13 = SysStringLen_0(pbstr);
        v14 = (void **)winrt::impl::trim_hresult_message((winrt::hstring *)v18, pbstr, v13);
        if ( &v16 != (IErrorInfo **)v14 )
        {
          v11 = (IErrorInfo *)*v14;
          *v14 = 0LL;
          winrt::handle_type<winrt::impl::hstring_traits>::close((void **)&v16);
          winrt::handle_type<winrt::impl::hstring_traits>::close((void **)&v16);
          v16 = v11;
        }
        winrt::handle_type<winrt::impl::hstring_traits>::close(v18);
      }
    }
    else
    {
      v16 = 0LL;
    }
    winrt::hresult_error::originate(a1, a2, (__int64)v11, a4);
    winrt::handle_type<winrt::impl::hstring_traits>::close((void **)&v16);
    winrt::handle_type<winrt::impl::bstr_traits>::close(&pbstr);
  }
  if ( pperrinfo )
  {
    winrt::com_ptr<winrt::Udwm::Transitions::Private::implementation::WindowJointResizeTransition>::unconditional_release_ref((struct IUnknown *)&pperrinfo);
  }
  return a1;
}
