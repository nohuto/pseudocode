/*
 * XREFs of _lambda_58915bd80b34b5a9dcf18c2ab98f5668_::operator()_winrt::Windows::Foundation::IInspectable_const_&_winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs_const_&_
 * Callers:
 *     winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::Foundation::IInspectable_winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs___lambda_58915bd80b34b5a9dcf18c2ab98f5668___::Invoke
 * Callees:
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ??8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ
 *     ?get@?$static_lazy@VDesktopWallpaperTelemetry@@@details@wil@@QEAAPEAVDesktopWallpaperTelemetry@@P6AXXZ@Z
 *     ?GetForCurrentView@?$consume_Windows_UI_Composition_ICompositionCapabilitiesStatics@UICompositionCapabilitiesStatics@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
void __fastcall lambda_58915bd80b34b5a9dcf18c2ab98f5668_::operator()_winrt::Windows::Foundation::IInspectable_const___winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs_const___(
        __int64 *a1)
{
  _QWORD *v2; // rax
  char v3; // di
  const char *v4; // r9
  void (__fastcall ***v5)(_QWORD, void *, __int64 *); // rcx
  __int64 v6; // rdx
  __int64 v7; // rdi
  __int64 v8; // rcx
  signed int v9; // eax
  __int64 v10; // r8
  __int64 v11; // [rsp+20h] [rbp-98h] BYREF
  unsigned int v12; // [rsp+28h] [rbp-90h] BYREF
  __int128 v13; // [rsp+30h] [rbp-88h]
  __int64 v14[2]; // [rsp+40h] [rbp-78h] BYREF
  int v15; // [rsp+50h] [rbp-68h] BYREF
  const char *v16; // [rsp+58h] [rbp-60h]
  __int64 v17; // [rsp+60h] [rbp-58h]
  char v18; // [rsp+68h] [rbp-50h]
  _QWORD v19[3]; // [rsp+70h] [rbp-48h] BYREF
  int v20; // [rsp+88h] [rbp-30h]
  int *v21; // [rsp+90h] [rbp-28h]
  char v22; // [rsp+98h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v18 = 0;
  v15 = 0;
  v16 = "AnimationCompleted";
  v17 = 0LL;
  v19[0] = 0LL;
  v19[1] = wil::details::static_lazy<DesktopWallpaperTelemetry>::get(
             (__int64)a1,
             (void (__cdecl *)())_lambda_13d42f8e58d57d50e07999b61ffa64f4_::_lambda_invoker_cdecl_);
  v19[2] = 0LL;
  v20 = 0;
  v21 = &v15;
  v22 = 0;
  wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)v19);
  try
  {
    v2 = winrt::impl::consume_Windows_UI_Composition_ICompositionCapabilitiesStatics<winrt::Windows::UI::Composition::ICompositionCapabilitiesStatics>::GetForCurrentView(
           a1,
           v14);
    v3 = winrt::Windows::Foundation::operator==((void (__fastcall ****)(_QWORD, __int64 *, __int64 *))v2, a1 + 1);
    if ( v14[0] )
    {
      winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(v14);
    }
    if ( v3 )
    {
      v5 = (void (__fastcall ***)(_QWORD, void *, __int64 *))a1[2];
      if ( v5 )
      {
        v14[0] = 0LL;
        (**v5)(v5, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionBrush>, v14);
        v6 = v14[0];
        v7 = v14[0];
      }
      else
      {
        v6 = 0LL;
        v7 = 0LL;
      }
      v11 = v6;
      v8 = *a1;
      v12 = 0;
      v13 = 0LL;
      v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 56LL))(v8);
      if ( v9 < 0 )
      {
        winrt::throw_hresult(v9, &v12, v10);
      }
      if ( v7 )
      {
        winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v11);
      }
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x1A3,
      (__int64)"shell\\shell32\\unicpp\\wallpaper2.cpp",
      v4);
  }
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v19);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)&v15);
}
