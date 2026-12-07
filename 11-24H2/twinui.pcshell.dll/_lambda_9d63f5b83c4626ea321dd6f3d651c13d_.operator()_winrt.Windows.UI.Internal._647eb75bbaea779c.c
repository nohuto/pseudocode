/*
 * XREFs of _lambda_9d63f5b83c4626ea321dd6f3d651c13d_::operator()_winrt::Windows::UI::Internal::Input::ShellGesturesController_
 * Callers:
 *     winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::UI::Internal::Input::ShellGesturesController_winrt::Windows::UI::Core::PointerEventArgs___lambda_9d63f5b83c4626ea321dd6f3d651c13d___::Invoke
 * Callees:
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??R?$_Func_class@X$$V@std@@QEBAXXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_53455430@@@details@wil@@QEAA_NXZ
 *     ?attach_abi@winrt@@YAXAEAUIUnknown@Foundation@Windows@1@PEAX@Z
 *     ?HitTestResult@?$consume_WindowsUdk_UI_Shell_IWindowDraggingEventArgs@UIWindowDraggingEventArgs@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?IsC2DAllowedOnDeviceByPolicy@AIXPolicyHelper@@YA_NXZ
 *     ?now@steady_clock@chrono@std@@SA?AV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@23@XZ
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     MicrosoftTelemetryAssertTriggeredNoArgs
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_9d63f5b83c4626ea321dd6f3d651c13d_::operator()_winrt::Windows::UI::Internal::Input::ShellGesturesController_(
        TouchGestureProcessor **a1,
        struct IUnknown *a2,
        __int64 *a3)
{
  TouchGestureProcessor **v3; // r14
  void *v4; // r8
  TouchGestureProcessor *v5; // rdi
  struct IUnknown *v6; // rbx
  __int64 v7; // rcx
  signed int v8; // eax
  __int64 v9; // r8
  AIXPolicyHelper *v10; // rcx
  void *v11; // r8
  TouchGestureProcessor *v12; // rdi
  __int64 v13; // rcx
  signed int v14; // eax
  __int64 v15; // r8
  __int64 v16; // rdi
  __int64 v17; // [rsp+20h] [rbp-38h] BYREF
  char v18; // [rsp+28h] [rbp-30h]
  unsigned int v19; // [rsp+30h] [rbp-28h] BYREF
  __int128 v20; // [rsp+38h] [rbp-20h]
  TouchGestureProcessor **v21; // [rsp+60h] [rbp+8h] BYREF
  struct IUnknown *v22; // [rsp+68h] [rbp+10h] BYREF

  v22 = a2;
  v21 = a1;
  v3 = a1;
  winrt::impl::consume_WindowsUdk_UI_Shell_IWindowDraggingEventArgs<winrt::WindowsUdk::UI::Shell::IWindowDraggingEventArgs>::HitTestResult(
    a3,
    &v22);
  v5 = *v3;
  if ( *((_BYTE *)*v3 + 120) )
  {
LABEL_11:
    v6 = v22;
  }
  else
  {
    v17 = 0LL;
    v18 = 0;
    v6 = v22;
    winrt::attach_abi((winrt *)&v17, v22, v4);
    v7 = *((_QWORD *)v5 + 4);
    v19 = 0;
    v20 = 0LL;
    v8 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 208LL))(v7, v17);
    try
    {
      if ( v8 < 0 )
      {
        winrt::throw_hresult(v8, &v19, v9);
      }
      v17 &= -(__int64)(v18 != 0);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v17);
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_53455430>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_53455430>::GetImpl'::`2'::impl)
        && AIXPolicyHelper::IsC2DAllowedOnDeviceByPolicy(v10) )
      {
        v12 = *v3;
        v17 = 0LL;
        v18 = 0;
        winrt::attach_abi((winrt *)&v17, v6, v11);
        v13 = *((_QWORD *)v12 + 5);
        v19 = 0;
        v20 = 0LL;
        v14 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v13 + 328LL))(v13, v17);
        if ( v14 < 0 )
        {
          winrt::throw_hresult(v14, &v19, v15);
        }
        v17 &= -(__int64)(v18 != 0);
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v17);
      }
    }
    catch ( ... )
    {
      TouchGestureProcessor::HandleRecognizerException(*v21);
      v3 = v21;
      goto LABEL_11;
    }
  }
  v16 = (__int64)*v3 + 136;
  if ( *((_QWORD *)*v3 + 19) )
  {
    if ( *((_BYTE *)*v3 + 293) )
    {
      if ( !*((_BYTE *)*v3 + 292) )
      {
        std::chrono::steady_clock::now((__int64 *)&v21);
        if ( (__int64)v21 - *(_QWORD *)v16 >= 101000000 )
        {
          *(_DWORD *)(v16 + 152) = *(_DWORD *)(v16 + 16);
          if ( *(_QWORD *)(v16 + 80) )
          {
            std::_Func_class<void,>::operator()(v16 + 24);
          }
          *(_BYTE *)(v16 + 156) = 1;
        }
      }
    }
  }
  else
  {
    MicrosoftTelemetryAssertTriggeredNoArgs();
  }
  if ( v6 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v22);
  }
}
