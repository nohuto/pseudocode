/*
 * XREFs of ??$get_runtime_activation_factory_impl@$00@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@AEBUguid@1@PEAPEAX@Z @ 0x18027B884
 * Callers:
 *     ??$get_activation_factory@UIActivationFactory@Foundation@Windows@winrt@@@winrt@@YA?AUIActivationFactory@Foundation@Windows@0@AEBUhstring@param@0@@Z @ 0x18027B820 (--$get_activation_factory@UIActivationFactory@Foundation@Windows@winrt@@@winrt@@YA-AUIActivation.c)
 * Callees:
 *     ?resize@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K_W@Z @ 0x18007A14C (-resize@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_K_W@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18008C468 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ??$_Traits_rfind_ch@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z @ 0x1800980FC (--$_Traits_rfind_ch@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800CE908 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ??$?0Uhstring@winrt@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBUhstring@winrt@@AEBV?$allocator@_W@1@@Z @ 0x1801910F4 (--$-0Uhstring@winrt@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@A.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     WINRT_IMPL_GetProcAddress @ 0x1801FFEE4 (WINRT_IMPL_GetProcAddress.c)
 *     LoadLibraryExW_0 @ 0x18020249E (LoadLibraryExW_0.c)
 *     WINRT_IMPL_FreeLibrary @ 0x1802024AA (WINRT_IMPL_FreeLibrary.c)
 *     RoGetActivationFactory_0 @ 0x180202D41 (RoGetActivationFactory_0.c)
 *     SetErrorInfo_0 @ 0x1802294A5 (SetErrorInfo_0.c)
 *     GetErrorInfo_0 @ 0x1802294C3 (GetErrorInfo_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  LPCWSTR *v12; // rcx
  unsigned __int64 v13; // rax
  const WCHAR *v14; // rcx
  HMODULE v15; // rdi
  FARPROC v16; // rax
  __int64 v17; // rax
  __int64 v19; // [rsp+20h] [rbp-48h] BYREF
  IErrorInfo *pperrinfo; // [rsp+28h] [rbp-40h] BYREF
  LPCWSTR lpLibFileName[2]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v22; // [rsp+40h] [rbp-28h]
  unsigned __int64 v23; // [rsp+48h] [rbp-20h]

  v8 = *a2;
  if ( winrt_activation_handler )
  {
    *a1 = ((__int64 (__fastcall *)(__int64, __int64, __int64 *))winrt_activation_handler)(v8, a3, a4);
  }
  else
  {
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
      v19 = 0LL;
      ((void (__fastcall *)(__int64 *))ProcAddress)(&v19);
      ActivationFactory_0 = RoGetActivationFactory_0(*a2, a3, (__int64)a4);
    }
    if ( ActivationFactory_0 )
    {
      pperrinfo = 0LL;
      GetErrorInfo_0(0, &pperrinfo);
      std::wstring::wstring(lpLibFileName, a2);
      while ( 1 )
      {
        v12 = lpLibFileName;
        if ( v23 > 7 )
          v12 = (LPCWSTR *)lpLibFileName[0];
        v13 = std::_Traits_rfind_ch<std::char_traits<wchar_t>>((__int64)v12, v22, 0xFFFFFFFFFFFFFFFFuLL, 0x2Eu);
        if ( v13 == -1LL )
          break;
        std::wstring::resize(lpLibFileName, v13);
        std::wstring::append(lpLibFileName, L".dll");
        v14 = (const WCHAR *)lpLibFileName;
        if ( v23 > 7 )
          v14 = lpLibFileName[0];
        v15 = LoadLibraryExW_0(v14, 0LL, 0x1000u);
        std::wstring::resize(lpLibFileName, v22 - 4);
        if ( v15 )
        {
          v16 = WINRT_IMPL_GetProcAddress(v15, "DllGetActivationFactory");
          if ( v16 )
          {
            v19 = 0LL;
            if ( !((unsigned int (__fastcall *)(__int64, __int64 *))v16)(*a2, &v19) )
            {
              v17 = v19;
              v19 = 0LL;
              *a4 = v17;
              *a1 = 0;
              goto LABEL_23;
            }
            if ( v19 )
              winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v19);
          }
          WINRT_IMPL_FreeLibrary(v15);
        }
      }
      SetErrorInfo_0(0, pperrinfo);
      *a1 = ActivationFactory_0;
LABEL_23:
      std::wstring::_Tidy_deallocate((__int64)lpLibFileName);
      if ( pperrinfo )
        winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&pperrinfo);
    }
    else
    {
      *a1 = 0;
    }
  }
  return a1;
}
