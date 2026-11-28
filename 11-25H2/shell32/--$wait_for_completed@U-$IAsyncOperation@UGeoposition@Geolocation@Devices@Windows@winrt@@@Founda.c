/*
 * XREFs of ??$wait_for_completed@U?$IAsyncOperation@UGeoposition@Geolocation@Devices@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@YA?A_PAEBU?$IAsyncOperation@UGeoposition@Geolocation@Devices@Windows@winrt@@@Foundation@Windows@1@I@Z @ 0x18059B554
 * Callers:
 *     ??$wait_get@U?$IAsyncOperation@UGeoposition@Geolocation@Devices@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@YA?A_PAEBU?$IAsyncOperation@UGeoposition@Geolocation@Devices@Windows@winrt@@@Foundation@Windows@1@@Z @ 0x18059B670 (--$wait_get@U-$IAsyncOperation@UGeoposition@Geolocation@Devices@Windows@winrt@@@Foundation@Windo.c)
 * Callees:
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ @ 0x18006BBE4 (--1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x1802007BC (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     ??$check_pointer@X@winrt@@YAPEAXPEAXAEBUslim_source_location@impl@0@@Z @ 0x18022B36C (--$check_pointer@X@winrt@@YAPEAXPEAXAEBUslim_source_location@impl@0@@Z.c)
 *     WINRT_IMPL_CloseHandle @ 0x18023440A (WINRT_IMPL_CloseHandle.c)
 *     WaitForSingleObject_0 @ 0x18023455B (WaitForSingleObject_0.c)
 *     WINRT_IMPL_CreateEventW @ 0x18023472B (WINRT_IMPL_CreateEventW.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall winrt::impl::wait_for_completed<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Devices::Geolocation::Geoposition>>(
        __int64 *a1,
        int a2)
{
  HANDLE EventW; // rax
  void *v4; // rdi
  _DWORD *v5; // rax
  _DWORD *v6; // rbx
  char *v7; // rsi
  __int64 v8; // rcx
  int v9; // eax
  unsigned int v10; // ebx
  HANDLE hObject; // [rsp+20h] [rbp-30h] BYREF
  __int128 v13; // [rsp+28h] [rbp-28h]
  _DWORD *v14; // [rsp+38h] [rbp-18h] BYREF
  __int128 v15; // [rsp+40h] [rbp-10h]
  int v16; // [rsp+78h] [rbp+28h] BYREF

  v16 = a2;
  LODWORD(v14) = 0;
  v15 = 0LL;
  EventW = WINRT_IMPL_CreateEventW(0LL, 1, 0, 0LL);
  v4 = (void *)winrt::check_pointer<void>((__int64)EventW, (winrt *)&v14);
  hObject = v4;
  *(_QWORD *)&v13 = 0LL;
  v5 = operator new(0x20uLL);
  v6 = v5;
  if ( v5 )
  {
    v5[2] = 1;
    hObject = 0LL;
    *((_QWORD *)v5 + 2) = v4;
    v5[6] = 0;
    _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
    *(_QWORD *)v5 = ___7__delegate_U__AsyncOperationCompletedHandler_UGeoposition_Geolocation_Devices_Windows_winrt___Foundation_Windows_winrt__Ushared_type__1____wait_for_completed_U__IAsyncOperation_UGeoposition_Geolocation_Devices_Windows_winrt___Foundation_Windows_winrt___impl_4_YA_A_PAEBU__IAsyncOperation_UGeoposition_Geolocation_Devices_Windows_winrt___234_I_Z__impl_winrt__6B_;
    v14 = v5;
    v4 = hObject;
    v7 = (char *)(v5 + 4);
  }
  else
  {
    v6 = 0LL;
    v14 = 0LL;
    v7 = 0LL;
  }
  *(_QWORD *)&v15 = v7;
  if ( v4 )
    WINRT_IMPL_CloseHandle(v4);
  v8 = *a1;
  LODWORD(hObject) = 0;
  v13 = 0LL;
  v9 = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v8 + 48LL))(v8, v6);
  winrt::check_hresult(&v16, v9, (__int64)&hObject);
  WaitForSingleObject_0(*(HANDLE *)v7, 0xFFFFFFFF);
  v10 = *((_DWORD *)v7 + 2);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v14);
  return v10;
}
