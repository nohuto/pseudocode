/*
 * XREFs of ??$get_runtime_activation_factory_impl@$00@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@AEBUguid@1@PEAPEAX@Z
 * Callers:
 *     ??$get_activation_factory@UIActivationFactory@Foundation@Windows@winrt@@@winrt@@YA?AUIActivationFactory@Foundation@Windows@0@AEBUhstring@param@0@@Z
 *     ??$try_get_activation_factory@UIActivationFactory@Foundation@Windows@winrt@@@impl@winrt@@YA?AUIActivationFactory@Foundation@Windows@1@AEBUhstring@param@1@PEAUhresult_error@1@@Z
 * Callees:
 *     ??$?0Uhstring@winrt@@$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBUhstring@winrt@@AEBV?$allocator@G@1@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 *     ?resize@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_KG@Z
 *     ?rfind@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KG_K@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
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
  char *v12; // rax
  const WCHAR *v13; // rcx
  HMODULE v14; // rdi
  FARPROC v15; // rax
  __int64 v16; // rax
  __int64 v18; // [rsp+20h] [rbp-48h] BYREF
  IErrorInfo *pperrinfo; // [rsp+28h] [rbp-40h] BYREF
  LPCWSTR lpLibFileName[4]; // [rsp+30h] [rbp-38h] BYREF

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
      v18 = 0LL;
      ProcAddress(&v18);
      ActivationFactory_0 = RoGetActivationFactory_0(*a2, a3, (__int64)a4);
    }
    if ( ActivationFactory_0 )
    {
      pperrinfo = 0LL;
      GetErrorInfo_0(0, &pperrinfo);
      std::wstring::wstring(lpLibFileName, a2);
      while ( 1 )
      {
        v12 = (char *)std::wstring::rfind(lpLibFileName);
        if ( v12 == (char *)-1LL )
        {
          break;
        }
        std::wstring::resize((char *)lpLibFileName, v12);
        std::wstring::append(lpLibFileName, L".dll", 4uLL);
        v13 = (const WCHAR *)lpLibFileName;
        if ( lpLibFileName[3] > (LPCWSTR)7 )
        {
          v13 = lpLibFileName[0];
        }
        v14 = LoadLibraryExW_0(v13, 0LL, 0x1000u);
        std::wstring::resize((char *)lpLibFileName, (char *)lpLibFileName[2] - 4);
        if ( v14 )
        {
          v15 = WINRT_IMPL_GetProcAddress(v14, "DllGetActivationFactory");
          if ( v15 )
          {
            v18 = 0LL;
            if ( !(unsigned int)v15(*a2, &v18) )
            {
              v16 = v18;
              v18 = 0LL;
              *a4 = v16;
              *a1 = 0;
              goto LABEL_21;
            }
            if ( v18 )
            {
              winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v18);
            }
          }
          WINRT_IMPL_FreeLibrary(v14);
        }
      }
      SetErrorInfo_0(0, pperrinfo);
      *a1 = ActivationFactory_0;
LABEL_21:
      std::wstring::_Tidy_deallocate((void **)lpLibFileName);
      if ( pperrinfo )
      {
        winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&pperrinfo);
      }
    }
    else
    {
      *a1 = 0;
    }
  }
  return a1;
}
