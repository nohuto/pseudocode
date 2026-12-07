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
 *     ?originate@hresult_error@winrt@@AEAAXUhresult@2@PEAXAEBUslim_source_location@impl@2@@Z
 *     ?trim_hresult_message@impl@winrt@@YA?AUhstring@2@QEB_WI@Z
 *     ?unconditional_release_ref@?$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     GetErrorInfo_0
 *     SysStringLen_0
 *     WINRT_IMPL_GetProcessHeap
 *     WINRT_IMPL_HeapFree
 *     WINRT_IMPL_SysFreeString
 */

__int64 __fastcall winrt::hresult_error::hresult_error(__int64 a1, unsigned int a2, __int64 a3, unsigned int *a4)
{
  __int64 *v4; // rbx
  IErrorInfo *v8; // rcx
  __int64 v9; // r14
  __int64 v10; // rax
  IErrorInfoVtbl *lpVtbl; // rax
  __int64 *v12; // r14
  __int64 v13; // rbx
  __int64 v14; // rbx
  void (__fastcall *v15)(__int64, __int64); // rdi
  void (__fastcall ***v16)(_QWORD, void *, __int64 *); // rcx
  void (__fastcall **v17)(_QWORD, void *, __int64 *); // rax
  volatile signed __int32 *v18; // rbx
  int v19; // r15d
  HANDLE v20; // rax
  UINT v22; // eax
  char *v23; // rax
  void *v24; // r14
  int v25; // eax
  HANDLE ProcessHeap; // rax
  __int64 v27; // [rsp+20h] [rbp-30h] BYREF
  BSTR bstrString; // [rsp+28h] [rbp-28h] BYREF
  __int64 v29; // [rsp+30h] [rbp-20h] BYREF
  LPVOID lpMem; // [rsp+38h] [rbp-18h] BYREF
  char v31; // [rsp+40h] [rbp-10h] BYREF
  IErrorInfo *pperrinfo; // [rsp+80h] [rbp+30h] BYREF

  *(_DWORD *)(a1 + 8) = -1430532899;
  v4 = (__int64 *)(a1 + 16);
  *(_QWORD *)a1 = 0LL;
  *(_DWORD *)(a1 + 12) = a2;
  *(_QWORD *)(a1 + 16) = 0LL;
  pperrinfo = 0LL;
  GetErrorInfo_0(0, &pperrinfo);
  v8 = pperrinfo;
  if ( pperrinfo )
  {
    lpVtbl = pperrinfo->lpVtbl;
    v29 = 0LL;
    ((void (__fastcall *)(IErrorInfo *, void *, __int64 *))lpVtbl->QueryInterface)(
      pperrinfo,
      &winrt::impl::guid_v<winrt::impl::IRestrictedErrorInfo>,
      &v29);
    v9 = v29;
    v8 = pperrinfo;
    v10 = v29;
    v27 = v29;
  }
  else
  {
    v27 = 0LL;
    v9 = 0LL;
    v10 = 0LL;
  }
  if ( v4 == &v27 )
  {
    v12 = v4;
  }
  else
  {
    if ( *v4 )
    {
      winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref(v4);
      v8 = pperrinfo;
    }
    *v4 = v9;
    v10 = 0LL;
    v12 = (__int64 *)(a1 + 16);
    v27 = 0LL;
  }
  v13 = *v4;
  if ( v10 )
  {
    winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref(&v27);
    v8 = pperrinfo;
  }
  if ( v13 )
  {
    v14 = *v12;
    v15 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)*v12 + 32LL);
    if ( *(_QWORD *)a1 )
    {
      WINRT_IMPL_SysFreeString(*(BSTR *)a1);
      *(_QWORD *)a1 = 0LL;
    }
    v15(v14, a1);
    v16 = (void (__fastcall ***)(_QWORD, void *, __int64 *))*v12;
    if ( *v12 )
    {
      v17 = *v16;
      v29 = 0LL;
      (*v17)(v16, &winrt::impl::guid_v<winrt::impl::ILanguageExceptionErrorInfo2>, &v29);
      if ( v29 )
      {
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v29 + 40LL))(v29, 0LL);
        winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref(&v29);
      }
    }
  }
  else
  {
    bstrString = 0LL;
    if ( v8 )
    {
      ((void (__fastcall *)(IErrorInfo *, BSTR *))v8->lpVtbl->GetDescription)(v8, &bstrString);
      v18 = 0LL;
      if ( bstrString )
      {
        v22 = SysStringLen_0(bstrString);
        v23 = (char *)winrt::impl::trim_hresult_message(&lpMem, (char *)bstrString, v22);
        if ( &v31 != v23 )
        {
          v18 = *(volatile signed __int32 **)v23;
          *(_QWORD *)v23 = 0LL;
        }
        v24 = lpMem;
        if ( lpMem )
        {
          v25 = _InterlockedDecrement((volatile signed __int32 *)lpMem + 6);
          if ( v25 )
          {
            if ( v25 < 0 )
            {
              abort();
            }
          }
          else
          {
            ProcessHeap = WINRT_IMPL_GetProcessHeap();
            WINRT_IMPL_HeapFree(ProcessHeap, 0, v24);
          }
        }
      }
    }
    else
    {
      v18 = 0LL;
    }
    winrt::hresult_error::originate(a1, a2, (__int64)v18, a4);
    if ( v18 )
    {
      v19 = _InterlockedDecrement(v18 + 6);
      if ( v19 )
      {
        if ( v19 < 0 )
        {
          abort();
        }
      }
      else
      {
        v20 = WINRT_IMPL_GetProcessHeap();
        WINRT_IMPL_HeapFree(v20, 0, (LPVOID)v18);
      }
    }
    if ( bstrString )
    {
      WINRT_IMPL_SysFreeString(bstrString);
    }
  }
  if ( pperrinfo )
  {
    winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref((__int64 *)&pperrinfo);
  }
  return a1;
}
