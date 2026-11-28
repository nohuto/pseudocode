/*
 * XREFs of ??$wait_for_completed@U?$IAsyncOperation@U?$IVectorView@UWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@@Collections@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@YA?A_PAEBU?$IAsyncOperation@U?$IVectorView@UWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@@Collections@Foundation@Windows@winrt@@@Foundation@Windows@1@I@Z @ 0x1801AA340
 * Callers:
 *     ??$wait_get@U?$IAsyncOperation@U?$IVectorView@UWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@@Collections@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@YA?A_PAEBU?$IAsyncOperation@U?$IVectorView@UWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@@Collections@Foundation@Windows@winrt@@@Foundation@Windows@1@@Z @ 0x1801AA5C8 (--$wait_get@U-$IAsyncOperation@U-$IVectorView@UWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@.c)
 * Callees:
 *     ??1WidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@QEAA@XZ @ 0x18004E748 (--1WidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@QEAA@XZ.c)
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x180059EE0 (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18005E58C (--2@YAPEAX_K@Z.c)
 *     WaitForSingleObject_0 @ 0x18005EAA9 (WaitForSingleObject_0.c)
 *     WINRT_IMPL_CreateEventW @ 0x18005EC66 (WINRT_IMPL_CreateEventW.c)
 *     ??$check_pointer@X@winrt@@YAPEAXPEAXAEBUslim_source_location@impl@0@@Z @ 0x18017015C (--$check_pointer@X@winrt@@YAPEAXPEAXAEBUslim_source_location@impl@0@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall winrt::impl::wait_for_completed<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::Collections::IVectorView<winrt::WindowsUdk::UI::Shell::Widgets::WidgetInstance>>>(
        __int64 *a1)
{
  HANDLE EventW; // rax
  __int64 v3; // rbx
  _DWORD *v4; // rax
  char *v5; // rdi
  __int64 v6; // rcx
  int v7; // eax
  __int64 v9; // [rsp+20h] [rbp-30h] BYREF
  __int128 v10; // [rsp+28h] [rbp-28h]
  _QWORD v11[3]; // [rsp+38h] [rbp-18h] BYREF
  int v12; // [rsp+70h] [rbp+20h] BYREF
  _DWORD *v13; // [rsp+80h] [rbp+30h]

  LODWORD(v9) = 0;
  v10 = 0LL;
  EventW = WINRT_IMPL_CreateEventW(0LL, 1, 0, 0LL);
  v3 = winrt::check_pointer<void>((__int64)EventW, (winrt *)&v9);
  v9 = v3;
  *(_QWORD *)&v10 = 0LL;
  v4 = operator new(0x20uLL);
  v13 = v4;
  v4[2] = 1;
  v5 = (char *)(v4 + 4);
  *((_QWORD *)v4 + 2) = v3;
  v4[6] = 0;
  _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
  *(_QWORD *)v4 = ___7__delegate_U__AsyncOperationCompletedHandler_U__IVectorView_UWidgetInstance_Widgets_Shell_UI_WindowsUdk_winrt___Collections_Foundation_Windows_winrt___Foundation_Windows_winrt__Ushared_type__1____wait_for_completed_U__IAsyncOperation_U__IVectorView_UWidgetInstance_Widgets_Shell_UI_WindowsUdk_winrt___Collections_Foundation_Windows_winrt___Foundation_Windows_winrt___impl_4_YA_A_PAEBU__IAsyncOperation_U__IVectorView_UWidgetInstance_Widgets_Shell_UI_WindowsUdk_winrt___Collections_Foundation_Windows_winrt___234_I_Z__impl_winrt__6B_;
  v11[0] = v4;
  v11[1] = v4 + 4;
  v6 = *a1;
  LODWORD(v9) = 0;
  v10 = 0LL;
  v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 48LL))(v6);
  winrt::check_hresult(&v12, v7, (__int64)&v9);
  WaitForSingleObject_0(*(HANDLE *)v5, 0xFFFFFFFF);
  LODWORD(v3) = *((_DWORD *)v5 + 2);
  winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)v11);
  return (unsigned int)v3;
}
