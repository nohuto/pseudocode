/*
 * XREFs of ??0hresult_error@winrt@@QEAA@Uhresult@1@Utake_ownership_from_abi_t@1@AEBUslim_source_location@impl@1@@Z
 * Callers:
 *     ??$try_get_activation_factory@UIActivationFactory@Foundation@Windows@winrt@@@impl@winrt@@YA?AUIActivationFactory@Foundation@Windows@1@AEBUhstring@param@1@PEAUhresult_error@1@@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 * Callees:
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ?attach@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXPEAUhstring_header@impl@2@@Z
 *     ?close@?$handle_type@Ubstr_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?originate@hresult_error@winrt@@AEAAXUhresult@2@PEAXAEBUslim_source_location@impl@2@@Z
 *     ?trim_hresult_message@impl@winrt@@YA?AUhstring@2@QEBGI@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     GetErrorInfo_0
 *     SysStringLen_0
 */

__int64 __fastcall winrt::hresult_error::hresult_error(__int64 a1, unsigned int a2, __int64 a3, unsigned int *a4)
{
  RTL_SRWLOCK *v4; // rsi
  IErrorInfoVtbl *lpVtbl; // rax
  __int64 v9; // rbx
  RTL_SRWLOCK v10; // rdi
  void (__fastcall *v11)(PVOID, __int64); // rbx
  void (__fastcall ***Ptr)(_QWORD, void *, BSTR *); // rcx
  void (__fastcall **v13)(_QWORD, void *, BSTR *); // rax
  IErrorInfo *v14; // rbx
  HRESULT (__cdecl *GetDescription)(IErrorInfo *, BSTR *); // rsi
  UINT v16; // eax
  volatile signed __int32 **v17; // rax
  volatile signed __int32 *v18; // rdx
  IErrorInfo *v20; // [rsp+20h] [rbp-20h] BYREF
  IErrorInfo *pperrinfo; // [rsp+28h] [rbp-18h] BYREF
  volatile signed __int32 *v22[2]; // [rsp+30h] [rbp-10h] BYREF
  BSTR pbstr; // [rsp+60h] [rbp+20h] BYREF

  *(_QWORD *)a1 = 0LL;
  v4 = (RTL_SRWLOCK *)(a1 + 16);
  pperrinfo = 0LL;
  *(_DWORD *)(a1 + 8) = -1430532899;
  *(_DWORD *)(a1 + 12) = a2;
  *(_QWORD *)(a1 + 16) = 0LL;
  GetErrorInfo_0(0, &pperrinfo);
  if ( pperrinfo )
  {
    lpVtbl = pperrinfo->lpVtbl;
    v22[0] = 0LL;
    ((void (__fastcall *)(IErrorInfo *, void *, volatile signed __int32 **))lpVtbl->QueryInterface)(
      pperrinfo,
      &winrt::impl::guid_v<winrt::impl::IRestrictedErrorInfo>,
      v22);
    pbstr = (BSTR)v22[0];
  }
  else
  {
    pbstr = 0LL;
  }
  v9 = *winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=(v4, (struct IUnknown *)&pbstr);
  if ( pbstr )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&pbstr);
  }
  if ( v9 )
  {
    v10.Ptr = v4->Ptr;
    v11 = *(void (__fastcall **)(PVOID, __int64))(*(_QWORD *)v4->Ptr + 32LL);
    winrt::handle_type<winrt::impl::bstr_traits>::close((OLECHAR **)a1);
    v11(v10.Ptr, a1);
    Ptr = (void (__fastcall ***)(_QWORD, void *, BSTR *))v4->Ptr;
    if ( v4->Ptr )
    {
      v13 = *Ptr;
      pbstr = 0LL;
      (*v13)(Ptr, &winrt::impl::guid_v<winrt::impl::ILanguageExceptionErrorInfo2>, &pbstr);
      if ( pbstr )
      {
        (*(void (__fastcall **)(BSTR, _QWORD))(*(_QWORD *)pbstr + 40LL))(pbstr, 0LL);
        winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&pbstr);
      }
    }
  }
  else
  {
    pbstr = 0LL;
    v14 = pperrinfo;
    if ( pperrinfo )
    {
      GetDescription = pperrinfo->lpVtbl->GetDescription;
      winrt::handle_type<winrt::impl::bstr_traits>::close(&pbstr);
      ((void (__fastcall *)(IErrorInfo *, BSTR *))GetDescription)(v14, &pbstr);
      v14 = 0LL;
      v20 = 0LL;
      if ( pbstr )
      {
        v16 = SysStringLen_0(pbstr);
        v17 = (volatile signed __int32 **)winrt::impl::trim_hresult_message((winrt::hstring *)v22, pbstr, v16);
        if ( &v20 != (IErrorInfo **)v17 )
        {
          v18 = *v17;
          *v17 = 0LL;
          winrt::handle_type<winrt::impl::hstring_traits>::attach((volatile signed __int32 **)&v20, v18);
          v14 = v20;
        }
        winrt::handle_type<winrt::impl::hstring_traits>::close(v22);
      }
    }
    else
    {
      v20 = 0LL;
    }
    winrt::hresult_error::originate(a1, a2, (__int64)v14, a4, v20);
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v20);
    winrt::handle_type<winrt::impl::bstr_traits>::close(&pbstr);
  }
  if ( pperrinfo )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&pperrinfo);
  }
  return a1;
}
