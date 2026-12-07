/*
 * XREFs of ??$wait_for_completed@U?$IAsyncOperation@U?$IVectorView@UWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@@Collections@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@YA?A_PAEBU?$IAsyncOperation@U?$IVectorView@UWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@@Collections@Foundation@Windows@winrt@@@Foundation@Windows@1@I@Z
 * Callers:
 *     ??$wait_get@U?$IAsyncOperation@U?$IVectorView@UWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@@Collections@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@YA?A_PAEBU?$IAsyncOperation@U?$IVectorView@UWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@@Collections@Foundation@Windows@winrt@@@Foundation@Windows@1@@Z
 * Callees:
 *     ??$check_pointer@X@winrt@@YAPEAXPEAXAEBUslim_source_location@impl@0@@Z
 *     ??1_lambda_12ef4a55c56a96ec7ad58335194b061f_@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WaitForSingleObject_0
 *     WINRT_IMPL_CreateEventW
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall winrt::impl::wait_for_completed<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::Collections::IVectorView<winrt::WindowsUdk::UI::Shell::Widgets::WidgetInstance>>>(
        __int64 *a1,
        signed int a2)
{
  HANDLE EventW; // rax
  __int64 v4; // rbx
  __int64 v5; // rcx
  signed int v6; // eax
  char *v8; // [rsp+20h] [rbp-30h] BYREF
  __int128 v9; // [rsp+28h] [rbp-28h]
  unsigned int v10; // [rsp+38h] [rbp-18h] BYREF
  __int128 v11; // [rsp+40h] [rbp-10h]
  char *v12; // [rsp+70h] [rbp+20h]
  signed int v13; // [rsp+78h] [rbp+28h] BYREF

  v13 = a2;
  LODWORD(v8) = 0;
  v9 = 0LL;
  EventW = WINRT_IMPL_CreateEventW(0LL, 1, 0, 0LL);
  v4 = winrt::check_pointer<void>((__int64)EventW, (winrt *)&v8);
  v8 = (char *)v4;
  *(_QWORD *)&v9 = 0LL;
  v12 = (char *)operator new(32LL);
  *((_DWORD *)v12 + 2) = 1;
  *((_QWORD *)v12 + 2) = v4;
  *((_DWORD *)v12 + 6) = 0;
  _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
  *(_QWORD *)v12 = ___7__delegate_U__AsyncOperationCompletedHandler_U__IVectorView_UWidgetInstance_Widgets_Shell_UI_WindowsUdk_winrt___Collections_Foundation_Windows_winrt___Foundation_Windows_winrt__Ushared_type__1____wait_for_completed_U__IAsyncOperation_U__IVectorView_UWidgetInstance_Widgets_Shell_UI_WindowsUdk_winrt___Collections_Foundation_Windows_winrt___Foundation_Windows_winrt___impl_4_YA_A_PAEBU__IAsyncOperation_U__IVectorView_UWidgetInstance_Widgets_Shell_UI_WindowsUdk_winrt___Collections_Foundation_Windows_winrt___234_I_Z__impl_winrt__6B_;
  v8 = v12;
  *(_QWORD *)&v9 = v12 + 16;
  v5 = *a1;
  v10 = 0;
  v11 = 0LL;
  v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 48LL))(v5);
  winrt::check_hresult(&v13, v6, &v10);
  WaitForSingleObject_0(*((HANDLE *)v12 + 2), 0xFFFFFFFF);
  LODWORD(v4) = *((_DWORD *)v12 + 6);
  _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)&v8);
  return (unsigned int)v4;
}
