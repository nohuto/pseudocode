/*
 * XREFs of ??$get_runtime_activation_factory_impl@$0A@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@AEBUguid@1@PEAPEAX@Z
 * Callers:
 *     ??$call@P6A?AUBluetoothAudioSharingController@Internal@Interface@Audio@Bluetooth@Microsoft@winrt@@AEBUIBluetoothAudioSharingControllerStatics@234567@@Z@?$factory_cache_entry@UBluetoothAudioSharingController@Internal@Interface@Audio@Bluetooth@Microsoft@winrt@@UIBluetoothAudioSharingControllerStatics@234567@@impl@winrt@@QEAA?A_P$$QEAP6A?AUBluetoothAudioSharingController@Internal@Interface@Audio@Bluetooth@Microsoft@2@AEBUIBluetoothAudioSharingControllerStatics@456782@@Z@Z
 *     ??$call@P6A?AUBluetoothAudioSharingParameters@Internal@Interface@Audio@Bluetooth@Microsoft@winrt@@AEBUIBluetoothAudioSharingParametersStatics@234567@@Z@?$factory_cache_entry@UBluetoothAudioSharingParameters@Internal@Interface@Audio@Bluetooth@Microsoft@winrt@@UIBluetoothAudioSharingParametersStatics@234567@@impl@winrt@@QEAA?A_P$$QEAP6A?AUBluetoothAudioSharingParameters@Internal@Interface@Audio@Bluetooth@Microsoft@2@AEBUIBluetoothAudioSharingParametersStatics@456782@@Z@Z
 * Callees:
 *     ??$_Construct@$00PEBG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXQEBG_K@Z
 *     ??$_Reallocate_grow_by@V_lambda_7030d12a21dba11210293044e97fe9c7_@@PEBG_K@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV_lambda_7030d12a21dba11210293044e97fe9c7_@@PEBG_K@Z
 *     ??$_Traits_rfind_ch@U?$char_traits@G@std@@@std@@YA_KQEBG_K1G@Z
 *     ?_Myptr@?$_String_val@U?$_Simple_types@G@std@@@std@@QEAAPEAGXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ
 *     ?resize@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_KG@Z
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

_DWORD *__fastcall winrt::impl::get_runtime_activation_factory_impl<0>(_DWORD *a1, __int64 *a2, __int64 a3, __int64 a4)
{
  __int64 v8; // rcx
  int ActivationFactory_0; // ebx
  HMODULE Library; // rax
  FARPROC ProcAddress; // rax
  __int64 v12; // rax
  const WCHAR *v13; // rdx
  unsigned __int64 v14; // r8
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rax
  __int64 v18; // rdx
  const WCHAR *v19; // rax
  HMODULE v20; // rdi
  FARPROC v21; // rax
  _WORD *v22; // rax
  __int64 v23; // r8
  __int16 v24; // r9
  unsigned __int64 v25; // rax
  unsigned int (__fastcall ***v27)(_QWORD, __int64, __int64); // [rsp+30h] [rbp-48h] BYREF
  IErrorInfo *pperrinfo; // [rsp+38h] [rbp-40h] BYREF
  __int128 Src; // [rsp+40h] [rbp-38h] BYREF
  __int64 v30; // [rsp+50h] [rbp-28h]
  __int64 v31; // [rsp+58h] [rbp-20h]

  v8 = *a2;
  if ( winrt_activation_handler )
  {
    *a1 = ((__int64 (__fastcall *)(__int64, __int64, __int64))winrt_activation_handler)(v8, a3, a4);
    return a1;
  }
  ActivationFactory_0 = RoGetActivationFactory_0(v8, a3, a4);
  if ( ActivationFactory_0 == -2147221008 )
  {
    Library = LoadLibraryExW_0(L"combase.dll", 0LL, 0x1000u);
    ProcAddress = WINRT_IMPL_GetProcAddress(Library, "CoIncrementMTAUsage");
    if ( !ProcAddress )
    {
      *a1 = -2147221008;
      return a1;
    }
    v27 = 0LL;
    ProcAddress(&v27);
    ActivationFactory_0 = RoGetActivationFactory_0(*a2, a3, a4);
  }
  if ( !ActivationFactory_0 )
  {
    *a1 = 0;
    return a1;
  }
  pperrinfo = 0LL;
  GetErrorInfo_0(0, &pperrinfo);
  Src = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  v12 = *a2;
  if ( *a2 )
  {
    v13 = *(const WCHAR **)(v12 + 16);
    v14 = *(unsigned int *)(v12 + 4);
  }
  else
  {
    v13 = &LocaleName;
    v14 = 0LL;
  }
  std::wstring::_Construct<1,unsigned short const *>((char **)&Src, v13, v14);
  while ( 1 )
  {
    do
    {
      v22 = (_WORD *)std::wstring::c_str((__int64)&Src);
      v25 = std::_Traits_rfind_ch<std::char_traits<unsigned short>>(v22, v30, v23, v24);
      if ( v25 == -1LL )
      {
        SetErrorInfo_0(0, pperrinfo);
        *a1 = ActivationFactory_0;
        goto LABEL_25;
      }
      std::wstring::resize((__int64)&Src, v25);
      if ( (unsigned __int64)(v31 - v30) < 4 )
      {
        std::wstring::_Reallocate_grow_by<_lambda_7030d12a21dba11210293044e97fe9c7_,unsigned short const *,unsigned __int64>(
          (const void **)&Src,
          4uLL,
          v15,
          v16,
          4LL);
      }
      else
      {
        v30 += 4LL;
        v17 = std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((__int64)&Src);
        *(_QWORD *)(v17 + 2 * v18) = 0x6C006C0064002ELL;
        *(_WORD *)(v17 + 2 * v18 + 8) = 0;
      }
      v19 = (const WCHAR *)std::wstring::c_str((__int64)&Src);
      v20 = LoadLibraryExW_0(v19, 0LL, 0x1000u);
      std::wstring::resize((__int64)&Src, v30 - 4);
    }
    while ( !v20 );
    v21 = WINRT_IMPL_GetProcAddress(v20, "DllGetActivationFactory");
    if ( v21 )
    {
      break;
    }
LABEL_22:
    WINRT_IMPL_FreeLibrary(v20);
  }
  v27 = 0LL;
  if ( (unsigned int)v21(*a2, &v27) || (**v27)(v27, a3, a4) )
  {
    if ( v27 )
    {
      winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v27);
    }
    goto LABEL_22;
  }
  *a1 = 0;
  if ( v27 )
  {
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v27);
  }
LABEL_25:
  std::wstring::_Tidy_deallocate((__int64)&Src);
  if ( pperrinfo )
  {
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&pperrinfo);
  }
  return a1;
}
