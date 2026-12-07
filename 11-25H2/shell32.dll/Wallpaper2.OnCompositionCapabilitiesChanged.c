/*
 * XREFs of ?OnCompositionCapabilitiesChanged@Wallpaper2@@AEAAXAEBUCompositionCapabilities@Composition@UI@Windows@winrt@@AEBUIInspectable@Foundation@56@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$get_weak@VWallpaper2@@@?$root_implements@VWallpaper2@@UIInspectable@Foundation@Windows@winrt@@@impl@winrt@@IEAA?AU?$weak_ref@VWallpaper2@@@2@XZ
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICreateObject@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ
 *     ?WatchCurrentThread@DesktopWallpaperTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_4b4b9d54ad8ba1e1d1f8c9a704a3b547_::__lambda_4b4b9d54ad8ba1e1d1f8c9a704a3b547_
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_42468ce1b218d9201a0590b95eca2457_____lambda_42468ce1b218d9201a0590b95eca2457___
 */

// Hidden C++ exception states: #wind=2
void __fastcall Wallpaper2::OnCompositionCapabilitiesChanged(
        Wallpaper2 *this,
        const struct winrt::Windows::UI::Composition::CompositionCapabilities *a2,
        const struct IInspectable *a3)
{
  __int64 v4; // rax
  unsigned int v5; // edi
  __int64 *v6; // rax
  volatile int *v7; // rdx
  __int64 v8; // rbx
  __int64 v9; // rcx
  int v10; // edi
  int v11; // [rsp+20h] [rbp-39h]
  __int64 v12; // [rsp+30h] [rbp-29h] BYREF
  __int64 v13; // [rsp+38h] [rbp-21h] BYREF
  __int64 v14[2]; // [rsp+40h] [rbp-19h] BYREF
  _BYTE v15[80]; // [rsp+50h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  DesktopWallpaperTelemetry::WatchCurrentThread((__int64)v15, (__int64)"OnCompositionCapabilitiesChanged");
  winrt::impl::root_implements<Wallpaper2,winrt::Windows::Foundation::IInspectable>::get_weak<Wallpaper2>(
    (volatile signed __int64 *)this,
    &v12);
  v4 = v12;
  v12 = 0LL;
  v14[0] = v4;
  v5 = **((_DWORD **)this + 3);
  v6 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_42468ce1b218d9201a0590b95eca2457_____lambda_42468ce1b218d9201a0590b95eca2457___(
         &v13,
         v14);
  v8 = *v6;
  *v6 = 0LL;
  v9 = v13;
  if ( v13 )
  {
    v13 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ICreateObject>::Release(v9, v7);
  }
  v10 = SHTaskPoolQueueTask(0LL, 2LL, v5, 0LL, v8, 0LL);
  if ( v8 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  lambda_4b4b9d54ad8ba1e1d1f8c9a704a3b547_::__lambda_4b4b9d54ad8ba1e1d1f8c9a704a3b547_(v14);
  if ( v12 )
  {
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v12);
  }
  if ( v10 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      871LL,
      (__int64)"shell\\shell32\\unicpp\\wallpaper2.cpp",
      (const char *)(unsigned int)v10,
      v11);
  }
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v15);
}
