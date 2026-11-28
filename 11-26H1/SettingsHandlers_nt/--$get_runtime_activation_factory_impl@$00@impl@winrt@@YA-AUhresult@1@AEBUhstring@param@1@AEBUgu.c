/*
 * XREFs of ??$get_runtime_activation_factory_impl@$00@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@AEBUguid@1@PEAPEAX@Z @ 0x18010B934
 * Callers:
 *     ??$get_activation_factory@UIActivationFactory@Foundation@Windows@winrt@@@winrt@@YA?AUIActivationFactory@Foundation@Windows@0@AEBUhstring@param@0@@Z @ 0x18010B8D0 (--$get_activation_factory@UIActivationFactory@Foundation@Windows@winrt@@@winrt@@YA-AUIActivation.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     WINRT_IMPL_GetProcAddress @ 0x18000DDD0 (WINRT_IMPL_GetProcAddress.c)
 *     WINRT_IMPL_FreeLibrary @ 0x18000DDE8 (WINRT_IMPL_FreeLibrary.c)
 *     LoadLibraryExW_0 @ 0x18000DE00 (LoadLibraryExW_0.c)
 *     RoGetActivationFactory_0 @ 0x18000DF6F (RoGetActivationFactory_0.c)
 *     GetErrorInfo_0 @ 0x18001186F (GetErrorInfo_0.c)
 *     SetErrorInfo_0 @ 0x18001187B (SetErrorInfo_0.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x180024130 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180024374 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x180048108 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 *     ?resize@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_KG@Z @ 0x1800E4D48 (-resize@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_KG@Z.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800E5390 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ??$?0Uhstring@winrt@@$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBUhstring@winrt@@AEBV?$allocator@G@1@@Z @ 0x18010A938 (--$-0Uhstring@winrt@@$0A@@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBU.c)
 *     ?rfind@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KG_K@Z @ 0x1801159FC (-rfind@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KG_K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_DWORD *__fastcall winrt::impl::get_runtime_activation_factory_impl<1>(_DWORD *a1, _QWORD *a2, __int64 a3, __int64 *a4)
{
  int ActivationFactory_0; // ebx
  HMODULE Library; // rax
  FARPROC ProcAddress; // rax
  const WCHAR *v10; // rax
  HMODULE v11; // rdi
  FARPROC v12; // rax
  unsigned __int64 v13; // rax
  __int64 v15; // rax
  __int64 v16; // [rsp+20h] [rbp-48h] BYREF
  IErrorInfo *pperrinfo; // [rsp+28h] [rbp-40h] BYREF
  _QWORD v18[4]; // [rsp+30h] [rbp-38h] BYREF

  if ( winrt_activation_handler )
  {
    *a1 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64 *))winrt_activation_handler)(*a2, a3, a4);
    return a1;
  }
  ActivationFactory_0 = RoGetActivationFactory_0();
  if ( ActivationFactory_0 == -2147221008 )
  {
    Library = LoadLibraryExW_0(L"combase.dll", 0LL, 0x1000u);
    ProcAddress = WINRT_IMPL_GetProcAddress(Library, "CoIncrementMTAUsage");
    if ( !ProcAddress )
    {
      *a1 = -2147221008;
      return a1;
    }
    v16 = 0LL;
    ((void (__fastcall *)(__int64 *))ProcAddress)(&v16);
    ActivationFactory_0 = RoGetActivationFactory_0();
  }
  if ( !ActivationFactory_0 )
  {
    *a1 = 0;
    return a1;
  }
  pperrinfo = 0LL;
  GetErrorInfo_0(0, &pperrinfo);
  std::wstring::wstring((__int64)v18, (__int64)a2);
  while ( 1 )
  {
    do
    {
      v13 = std::wstring::rfind(v18);
      if ( v13 == -1LL )
      {
        SetErrorInfo_0(0, pperrinfo);
        *a1 = ActivationFactory_0;
        goto LABEL_18;
      }
      std::wstring::resize(v18, v13);
      std::wstring::append((__int64)v18, (__int64)L".dll");
      v10 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v18);
      v11 = LoadLibraryExW_0(v10, 0LL, 0x1000u);
      std::wstring::resize(v18, v18[2] - 4LL);
    }
    while ( !v11 );
    v12 = WINRT_IMPL_GetProcAddress(v11, "DllGetActivationFactory");
    if ( v12 )
      break;
LABEL_15:
    WINRT_IMPL_FreeLibrary(v11);
  }
  v16 = 0LL;
  if ( ((unsigned int (__fastcall *)(_QWORD, __int64 *))v12)(*a2, &v16) )
  {
    if ( v16 )
      winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v16);
    goto LABEL_15;
  }
  v15 = v16;
  v16 = 0LL;
  *a4 = v15;
  *a1 = 0;
LABEL_18:
  std::wstring::_Tidy_deallocate((__int64)v18);
  if ( pperrinfo )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&pperrinfo);
  return a1;
}
