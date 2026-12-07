/*
 * XREFs of ?GetDisplayMonitors@GamingOverlayExperienceManager@@UEAAJ_KPEAPEAU?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEAH@Z
 * Callers:
 *     ?GetCurrentDisplayCoordinates@GamingOverlayExperienceManager@@UEAAJPEAH000@Z
 *     ?OnViewCreatedViewEvent@GamingOverlayExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z
 *     ?SetGameBarDisplayMonitor@GamingOverlayExperienceManager@@UEAAJH@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$_Destroy_range@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEAV10@AEAV?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@0@@Z
 *     ??$_Emplace_one_at_back@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@$$QEAV21@@Z
 *     ??$CreateExternalVector@PEAUHSTRING__@@V?$AgileVector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@$0A@@Internal@Collections@Foundation@Windows@@@detail@Internal@Collections@Foundation@Windows@@YAJP8IVectorStatics@Detail@234@EAAJPEAPEAU?$IVector@PEAUHSTRING__@@@234@@ZPEAPEAV?$AgileVector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@$0A@@1234@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ
 *     ?GetTargetWindowRect@GamingOverlayExperienceManager@@UEAAJ_KPEAH111@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall GamingOverlayExperienceManager::GetDisplayMonitors(__int64 a1, HWND a2, __int64 a3, _DWORD *a4)
{
  HWND *v4; // rax
  HWND v8; // rdx
  void **v9; // rdx
  __int64 v11; // rcx
  int v12; // eax
  unsigned int v13; // edi
  __int64 v14; // rdx
  _QWORD *v15; // rsi
  _QWORD *v16; // r14
  __int64 v17; // rbx
  __int64 (__fastcall *v18)(__int64, PVOID); // rdi
  HSTRING_HEADER *v19; // rax
  int v20; // [rsp+30h] [rbp-40h] BYREF
  int v21; // [rsp+34h] [rbp-3Ch] BYREF
  int v22[2]; // [rsp+38h] [rbp-38h] BYREF
  HSTRING_HEADER v23; // [rsp+40h] [rbp-30h] BYREF
  int v24[2]; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  v4 = (HWND *)(a1 + 1416);
  if ( a2 )
  {
    *v4 = a2;
  }
  v8 = *v4;
  if ( *v4 )
  {
    v21 = 0;
    v22[0] = 0;
    v20 = 0;
    v24[0] = 0;
    if ( (int)GamingOverlayExperienceManager::GetTargetWindowRect(
                (GamingOverlayExperienceManager *)a1,
                v8,
                &v21,
                v22,
                &v20,
                v24) < 0 )
    {
      *(_DWORD *)(a1 + 1404) = 0;
      *(_DWORD *)(a1 + 1408) = 0;
    }
    else
    {
      *(_DWORD *)(a1 + 1404) = (v20 + v21) / 2;
      *(_DWORD *)(a1 + 1408) = (v22[0] + v24[0]) / 2;
    }
  }
  v9 = *(void ***)(a1 + 1368);
  if ( *(void ***)(a1 + 1360) != v9 )
  {
    std::_Destroy_range<std::allocator<std::wstring>>(*(void ***)(a1 + 1360), v9);
    *(_QWORD *)(a1 + 1368) = *(_QWORD *)(a1 + 1360);
  }
  std::wstring::wstring((char **)&v23, L"game");
  std::vector<std::wstring>::_Emplace_one_at_back<std::wstring>((_QWORD *)(a1 + 1360), (__int64)&v23);
  std::wstring::_Tidy_deallocate(&v23.Reserved.Reserved1);
  if ( !EnumDisplayMonitors(0LL, 0LL, (MONITORENUMPROC)GamingOverlayExperienceManager::MonitorEnumProc, a1 - 136) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2711LL,
      (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\GamingOverlayExperienceManager.cpp",
      (const char *)0x80004005LL);
    return 2147500037LL;
  }
  if ( a4 )
  {
    *a4 = *(_DWORD *)(a1 + 1384);
  }
  if ( a3 )
  {
    *(_QWORD *)v24 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v24);
    v12 = Windows::Foundation::Collections::Internal::detail::CreateExternalVector<HSTRING__ *,Windows::Foundation::Collections::Internal::AgileVector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,0>>(
            v11,
            (__int64 *)v24);
    v13 = v12;
    if ( v12 < 0 )
    {
      v14 = 2722LL;
LABEL_23:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v14,
        (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\GamingOverlayExperienceManager.cpp",
        (const char *)(unsigned int)v12);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v24);
      return v13;
    }
    v15 = *(_QWORD **)(a1 + 1360);
    v16 = *(_QWORD **)(a1 + 1368);
    while ( v15 != v16 )
    {
      v17 = *(_QWORD *)v24;
      v18 = *(__int64 (__fastcall **)(__int64, PVOID))(**(_QWORD **)v24 + 104LL);
      *(_QWORD *)v22 = std::wstring::c_str(v15);
      v19 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v23, (const WCHAR **)v22);
      v12 = v18(v17, v19[1].Reserved.Reserved1);
      v13 = v12;
      if ( v12 < 0 )
      {
        v14 = 2726LL;
        goto LABEL_23;
      }
      v15 += 4;
    }
    v12 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)v24 + 64LL))(*(_QWORD *)v24, a3);
    v13 = v12;
    if ( v12 < 0 )
    {
      v14 = 2729LL;
      goto LABEL_23;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v24);
  }
  return 0LL;
}
