/*
 * XREFs of ??$wait_for_completed@U?$IAsyncOperation@UDisplayMonitorInfoCollection@Shell@UI@WindowsUdk@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@YA?A_PAEBU?$IAsyncOperation@UDisplayMonitorInfoCollection@Shell@UI@WindowsUdk@winrt@@@Foundation@Windows@1@I@Z @ 0x1804BC004
 * Callers:
 *     ?GetDisplayMonitorInfoForMonitors@@YA?AV?$vector@UDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@V?$allocator@UDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@@std@@@std@@AEBV?$unordered_set@PEAUHMONITOR__@@U?$hash@PEAUHMONITOR__@@@std@@U?$equal_to@PEAUHMONITOR__@@@3@V?$allocator@PEAUHMONITOR__@@@3@@2@@Z @ 0x18020296C (-GetDisplayMonitorInfoForMonitors@@YA-AV-$vector@UDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@.c)
 * Callees:
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ @ 0x18003D084 (--1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x180201B98 (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     ??$check_pointer@X@winrt@@YAPEAXPEAXAEBUslim_source_location@impl@0@@Z @ 0x18022E92C (--$check_pointer@X@winrt@@YAPEAXPEAXAEBUslim_source_location@impl@0@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     WINRT_IMPL_CloseHandle @ 0x180237B1E (WINRT_IMPL_CloseHandle.c)
 *     WaitForSingleObject_0 @ 0x180237C6F (WaitForSingleObject_0.c)
 *     WINRT_IMPL_CreateEventW @ 0x180237E3F (WINRT_IMPL_CreateEventW.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall winrt::impl::wait_for_completed<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoCollection>>(
        __int64 *a1)
{
  HANDLE EventW; // rax
  void *v3; // rdi
  _DWORD *v4; // rax
  _DWORD *v5; // rbx
  char *v6; // rsi
  __int64 v7; // rcx
  int v8; // eax
  unsigned int v9; // ebx
  _DWORD *v11; // [rsp+20h] [rbp-40h] BYREF
  HANDLE hObject; // [rsp+28h] [rbp-38h] BYREF
  __int128 v13; // [rsp+30h] [rbp-30h]
  _DWORD *v14; // [rsp+40h] [rbp-20h] BYREF
  __int128 v15; // [rsp+48h] [rbp-18h]

  LODWORD(v14) = 0;
  v15 = 0LL;
  EventW = WINRT_IMPL_CreateEventW(0LL, 1, 0, 0LL);
  v3 = (void *)winrt::check_pointer<void>((__int64)EventW, (winrt *)&v14);
  hObject = v3;
  *(_QWORD *)&v13 = 0LL;
  v4 = operator new(0x20uLL);
  v5 = v4;
  v11 = v4;
  if ( v4 )
  {
    v4[2] = 1;
    hObject = 0LL;
    *((_QWORD *)v4 + 2) = v3;
    v4[6] = 0;
    _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
    *(_QWORD *)v4 = ___7__delegate_U__AsyncOperationCompletedHandler_UDisplayMonitorInfoCollection_Shell_UI_WindowsUdk_winrt___Foundation_Windows_winrt__Ushared_type__1____wait_for_completed_U__IAsyncOperation_UDisplayMonitorInfoCollection_Shell_UI_WindowsUdk_winrt___Foundation_Windows_winrt___impl_4_YA_A_PAEBU__IAsyncOperation_UDisplayMonitorInfoCollection_Shell_UI_WindowsUdk_winrt___234_I_Z__impl_winrt__6B_;
    v14 = v4;
    v3 = hObject;
    v6 = (char *)(v4 + 4);
  }
  else
  {
    v5 = 0LL;
    v14 = 0LL;
    v6 = 0LL;
  }
  *(_QWORD *)&v15 = v6;
  if ( v3 )
    WINRT_IMPL_CloseHandle(v3);
  v7 = *a1;
  LODWORD(hObject) = 0;
  v13 = 0LL;
  v8 = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v7 + 48LL))(v7, v5);
  winrt::check_hresult((int *)&v11, v8, (__int64)&hObject);
  WaitForSingleObject_0(*(HANDLE *)v6, 0xFFFFFFFF);
  v9 = *((_DWORD *)v6 + 2);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v14);
  return v9;
}
