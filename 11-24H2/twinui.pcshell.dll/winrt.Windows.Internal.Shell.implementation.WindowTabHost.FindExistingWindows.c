/*
 * XREFs of ?FindExistingWindows@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 * Callers:
 *     winrt::Windows::Internal::Shell::implementation::WindowTabHost::InitializeDataAsync$_ResumeCoro$1
 * Callees:
 *     ??0?$ObjectArrayAdapterImpl@UIApplicationView@@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@details@@QEAA@PEAUIObjectArray@@@Z
 *     ??9Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapterImpl@UIApplicationView@@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@details@@AEAAXXZ
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WTMPublic@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?SyncAllAppWindows@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@AEAA_KXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TryGetServicesForAppWindow@?$consume_Windows_Internal_UI_Shell_IWindowTabBrokerStatics@UIWindowTabBrokerStatics@Shell@UI@Internal@Windows@winrt@@@impl@winrt@@QEBA@I@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     ?UpdateTabsForWindow@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@QEAAX_K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=9
void __fastcall winrt::Windows::Internal::Shell::implementation::WindowTabHost::FindExistingWindows(
        winrt::Windows::Internal::Shell::implementation::WindowTabHost *this)
{
  __int64 *v2; // rcx
  __int64 v3; // rax
  int v4; // eax
  struct IApplicationView *v5; // rdx
  __int64 (__fastcall ***v6)(CWin32ApplicationView *, struct _GUID *, void **); // rbx
  unsigned int WindowForView; // esi
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // [rsp+20h] [rbp-40h] BYREF
  unsigned int v14; // [rsp+28h] [rbp-38h]
  unsigned int v15; // [rsp+30h] [rbp-30h] BYREF
  ApplicationViewHelpers *v16; // [rsp+38h] [rbp-28h] BYREF
  __int64 *v17; // [rsp+40h] [rbp-20h]
  unsigned int v18; // [rsp+48h] [rbp-18h] BYREF
  __int64 v19; // [rsp+50h] [rbp-10h] BYREF
  __int64 *v20; // [rsp+58h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  __int64 v22; // [rsp+80h] [rbp+20h] BYREF
  void (__fastcall ***v23)(_QWORD, __int64 *, __int64 *); // [rsp+88h] [rbp+28h] BYREF
  ApplicationViewHelpers *v24; // [rsp+90h] [rbp+30h] BYREF

  v22 = 0LL;
  v2 = (__int64 *)*((_QWORD *)this + 21);
  v3 = *v2;
  v22 = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v3 + 24))(v2, &v22);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      566LL,
      (__int64)"pcshell\\twinui\\windowtabhost\\lib\\windowtabhost.cpp",
      (const char *)(unsigned int)v4,
      v13);
  }
  details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>(
    (__int64)&v13,
    v22);
  v15 = 0;
  v16 = 0LL;
  v17 = &v13;
  details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::Iterator::GetCurrentObject(&v15);
  v18 = v14;
  v19 = 0LL;
  v20 = &v13;
  details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::Iterator::GetCurrentObject(&v18);
  while ( v15 != v18 || v17 != v20 )
  {
    v6 = (__int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **))v16;
    v24 = v16;
    if ( v16 )
    {
      (*(void (__fastcall **)(ApplicationViewHelpers *))(*(_QWORD *)v16 + 8LL))(v16);
    }
    WindowForView = (unsigned int)ApplicationViewHelpers::GetWindowForView(v6, v5);
    winrt::impl::consume_Windows_Internal_UI_Shell_IWindowTabBrokerStatics<winrt::Windows::Internal::UI::Shell::IWindowTabBrokerStatics>::TryGetServicesForAppWindow(
      (__int64 **)this + 18,
      &v23,
      WindowForView);
    v24 = 0LL;
    if ( winrt::Windows::Foundation::operator!=(&v23, (void (__fastcall ****)(_QWORD, __int64 *, __int64 *))&v24) )
    {
      winrt::Windows::Internal::Shell::implementation::WindowTabHost::UpdateTabsForWindow(
        this,
        (struct winrt::Windows::System::User *)WindowForView);
    }
    if ( v23 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v23);
    }
    if ( v6 )
    {
      ((void (__fastcall *)(__int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **)))(*v6)[2])(v6);
    }
    ++v15;
    details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::Iterator::GetCurrentObject(&v15);
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v19);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v16);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  AcquireSRWLockExclusive((PSRWLOCK)this + 77);
  v23 = (void (__fastcall ***)(_QWORD, __int64 *, __int64 *))((char *)this + 616);
  LOBYTE(v8) = 3;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_WTMPublic>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WTMPublic>::GetImpl'::`2'::impl,
    1u,
    v8,
    v9);
  winrt::Windows::Internal::Shell::implementation::WindowTabHost::SyncAllAppWindows(this, v10, v11, v12);
  if ( this != (winrt::Windows::Internal::Shell::implementation::WindowTabHost *)-616LL )
  {
    ReleaseSRWLockExclusive((PSRWLOCK)this + 77);
  }
  if ( v22 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
  }
}
