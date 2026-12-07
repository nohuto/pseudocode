/*
 * XREFs of ?Update@SnapWindowProvider@SnapLauncher@@UEAAJPEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$SetValue@H@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJHPEAPEAUIInspectable@@@ZH@Z
 *     ??$Site@UIServiceProvider@@@SnapWindowProvider@SnapLauncher@@AEAA?AU?$com_ptr@UIServiceProvider@@@winrt@@XZ
 *     ??1?$com_ptr_t@UIAppStateManagerCorrelatedTermination@AppLimits@FamilySafety@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SnapLauncherAPI@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SnapLauncher::SnapWindowProvider::Update(
        SnapLauncher::SnapWindowProvider *this,
        struct IUnknown *a2)
{
  HRESULT (__cdecl *QueryInterface)(IUnknown *, const IID *const, void **); // rbx
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  unsigned int v8; // ebx
  __int64 (__fastcall ***v9)(_QWORD, GUID *, __int64 *); // r8
  __int64 v10; // rax
  __int64 v12; // [rsp+30h] [rbp-40h] BYREF
  __int64 v13; // [rsp+38h] [rbp-38h] BYREF
  void *v14; // [rsp+40h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-28h] BYREF
  HSTRING v16; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SnapLauncherAPI>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SnapLauncherAPI>::GetImpl'::`2'::impl);
  v12 = 0LL;
  QueryInterface = a2->lpVtbl->QueryInterface;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  v5 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))QueryInterface)(
         a2,
         &GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c,
         &v12);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 47LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snaplauncher.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_12;
  }
  v8 = *((_DWORD *)this + 8);
  v16 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"SnapWindow.Id", 0xEu, 0xDu);
  v5 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<int>(
         (Windows::Internal::ShellHelpers::PropertySetHelper *)&v12,
         v16,
         v9,
         v8);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 48LL;
    goto LABEL_5;
  }
  SnapLauncher::SnapWindowProvider::Site<IServiceProvider>(
    (SnapLauncher::SnapWindowProvider *)((char *)this - 16),
    &v14);
  if ( v14 )
  {
    v10 = *(_QWORD *)v14;
    v13 = 0LL;
    if ( (*(int (__fastcall **)(void *, __int64 *, GUID *, __int64 *))(v10 + 24))(
           v14,
           &qword_180824E08,
           &GUID_e1380b20_f578_40aa_bb7d_a22bd11b0836,
           &v13) >= 0 )
    {
      (*(void (__fastcall **)(__int64, struct IUnknown *))(*(_QWORD *)v13 + 24LL))(v13, a2);
    }
    wil::com_ptr_t<Windows::Internal::FamilySafety::AppLimits::IAppStateManagerCorrelatedTermination,wil::err_exception_policy>::~com_ptr_t<Windows::Internal::FamilySafety::AppLimits::IAppStateManagerCorrelatedTermination,wil::err_exception_policy>(&v13);
    if ( v14 )
    {
      winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)&v14);
    }
  }
  v6 = 0;
LABEL_12:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  return v6;
}
