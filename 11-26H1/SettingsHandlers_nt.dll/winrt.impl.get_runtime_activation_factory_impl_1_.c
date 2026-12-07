/*
 * XREFs of ??$get_runtime_activation_factory_impl@$00@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@AEBUguid@1@PEAPEAX@Z
 * Callers:
 *     ??$get_activation_factory@UIActivationFactory@Foundation@Windows@winrt@@@winrt@@YA?AUIActivationFactory@Foundation@Windows@0@AEBUhstring@param@0@@Z
 * Callees:
 *     ??$?0Uhstring@winrt@@$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBUhstring@winrt@@AEBV?$allocator@G@1@@Z
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z
 *     ?resize@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_KG@Z
 *     ?rfind@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KG_K@Z
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     GetErrorInfo_0
 *     LoadLibraryExW_0
 *     RoGetActivationFactory_0
 *     SetErrorInfo_0
 *     WINRT_IMPL_FreeLibrary
 *     WINRT_IMPL_GetProcAddress
 */

_DWORD *__fastcall winrt::impl::get_runtime_activation_factory_impl<1>(
        _DWORD *a1,
        __int64 *a2,
        __int64 a3,
        __int64 *a4)
{
  __int64 v8; // rcx
  int ActivationFactory_0; // ebx
  HMODULE Library; // rax
  FARPROC ProcAddress; // rax
  const WCHAR *v12; // rax
  HMODULE v13; // rdi
  FARPROC v14; // rax
  unsigned __int64 v15; // rax
  __int64 v17; // rax
  __int64 v18; // [rsp+20h] [rbp-48h] BYREF
  IErrorInfo *pperrinfo; // [rsp+28h] [rbp-40h] BYREF
  _BYTE v20[16]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v21; // [rsp+40h] [rbp-28h]

  v8 = *a2;
  if ( winrt_activation_handler )
  {
    *a1 = ((__int64 (__fastcall *)(__int64, __int64, __int64 *))winrt_activation_handler)(v8, a3, a4);
    return a1;
  }
  ActivationFactory_0 = RoGetActivationFactory_0(v8, a3, (__int64)a4);
  if ( ActivationFactory_0 == -2147221008 )
  {
    Library = LoadLibraryExW_0(L"combase.dll", 0LL, 0x1000u);
    ProcAddress = WINRT_IMPL_GetProcAddress(Library, "CoIncrementMTAUsage");
    if ( !ProcAddress )
    {
      *a1 = -2147221008;
      return a1;
    }
    v18 = 0LL;
    ProcAddress(&v18);
    ActivationFactory_0 = RoGetActivationFactory_0(*a2, a3, (__int64)a4);
  }
  if ( !ActivationFactory_0 )
  {
    *a1 = 0;
    return a1;
  }
  pperrinfo = 0LL;
  GetErrorInfo_0(0, &pperrinfo);
  std::wstring::wstring((__int64)v20, a2);
  while ( 1 )
  {
    do
    {
      v15 = std::wstring::rfind((__int64)v20);
      if ( v15 == -1LL )
      {
        SetErrorInfo_0(0, pperrinfo);
        *a1 = ActivationFactory_0;
        goto LABEL_18;
      }
      std::wstring::resize((__int64)v20, v15);
      std::wstring::append((__int64)v20, (__int64)L".dll");
      v12 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v20);
      v13 = LoadLibraryExW_0(v12, 0LL, 0x1000u);
      std::wstring::resize((__int64)v20, v21 - 4);
    }
    while ( !v13 );
    v14 = WINRT_IMPL_GetProcAddress(v13, "DllGetActivationFactory");
    if ( v14 )
    {
      break;
    }
LABEL_15:
    WINRT_IMPL_FreeLibrary(v13);
  }
  v18 = 0LL;
  if ( (unsigned int)v14(*a2, &v18) )
  {
    if ( v18 )
    {
      winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v18);
    }
    goto LABEL_15;
  }
  v17 = v18;
  v18 = 0LL;
  *a4 = v17;
  *a1 = 0;
LABEL_18:
  std::wstring::_Tidy_deallocate((__int64)v20);
  if ( pperrinfo )
  {
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&pperrinfo);
  }
  return a1;
}
