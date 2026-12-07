/*
 * XREFs of ?OnShowWindowPolicy@CApplicationManager@@UEAAJPEAUHWND__@@IPEAKPEAUtagRECT@@K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetValue@H@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAH@Z1@Z
 *     ??$try_com_query@UIWin32ApplicationView@@AEAPEAUIApplicationView@@@wil@@YA?AV?$com_ptr_t@UIWin32ApplicationView@@Uerr_exception_policy@wil@@@0@AEAPEAUIApplicationView@@@Z
 *     ??0PropertySetHelper@ShellHelpers@Internal@Windows@@QEAA@PEAUIPropertySet@Collections@Foundation@3@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??4?$com_ptr_t@UISnapSignalData@DataEngine@TaskFlow@Shell@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SnapLauncherAPI@@@details@wil@@QEAA_NXZ
 *     ?_HandleCreation_EnsureApplicationView@CApplicationManager@@AEAAJPEAUIImmersiveApplicationInternal@@PEAUHWND__@@PEAPEAUIApplicationView@@@Z
 *     ?_MonitorFromWindow@CApplicationManager@@AEAAJPEAUHWND__@@PEAPEAUIImmersiveMonitor@@@Z
 *     ?AcquireExclusive@CIAMGlobals@@QEAA?AVCAutoSRWExclusiveLock@@XZ
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SiteUnk@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ
 *     ?TryGetViewPropertySetFromHintsForWin32@Win32ApplicationViewHelpers@@YA?AV?$com_ptr_t@UIPropertySet@Collections@Foundation@Windows@@Uerr_returncode_policy@wil@@@wil@@PEAUIWin32ApplicationView@@_N@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CApplicationManager::OnShowWindowPolicy(
        CApplicationManager *this,
        HWND a2,
        __int64 a3,
        unsigned int *a4,
        struct tagRECT *a5)
{
  __int64 v8; // rcx
  char v9; // bl
  CApplicationManager *v10; // rcx
  int v11; // eax
  unsigned int v12; // ebx
  struct IImmersiveMonitor *v13; // rbx
  __int64 *ViewPropertySetFromHintsForWin32; // rax
  void **v15; // rax
  HRESULT v16; // edi
  int v17; // eax
  struct IImmersiveMonitor **v19; // rcx
  PVOID Ptr; // rdi
  void (__fastcall *v21)(PVOID, HWND, struct IApplicationView **); // rbx
  struct Windows::Foundation::Collections::IPropertySet *v22; // rbx
  __int64 *v23; // rax
  __int64 v24; // r8
  void **v25; // rax
  HRESULT Service; // edi
  unsigned __int64 v27; // r9
  __int64 v28; // rdx
  int v29; // eax
  struct IImmersiveMonitor *v30; // [rsp+50h] [rbp-49h] BYREF
  struct IApplicationView *v31; // [rsp+58h] [rbp-41h] BYREF
  void *v32; // [rsp+60h] [rbp-39h] BYREF
  void *ppvOut; // [rsp+68h] [rbp-31h] BYREF
  CWin32ApplicationView *v34; // [rsp+70h] [rbp-29h] BYREF
  unsigned int v35; // [rsp+78h] [rbp-21h] BYREF
  void *v36; // [rsp+80h] [rbp-19h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+88h] [rbp-11h] BYREF
  HSTRING v38; // [rsp+A0h] [rbp+7h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+4Fh]

  *a4 = 0;
  *a5 = 0LL;
  if ( (unsigned int)IsShellManagedWindow((__int64)a2) )
  {
    return 0LL;
  }
  v35 = 0;
  if ( !(unsigned int)GetWindowBand((__int64)a2, (__int64)&v35) || v35 != 1 )
  {
    return 0LL;
  }
  CIAMGlobals::AcquireExclusive(v8, &v32);
  v30 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
  CApplicationManager::_MonitorFromWindow((CApplicationManager *)((char *)this - 368), a2, &v30);
  v9 = (*(__int64 (__fastcall **)(_QWORD, HWND, _QWORD, __int64, struct IImmersiveMonitor *, int, _DWORD, _QWORD))(**((_QWORD **)this + 21) + 24LL))(
         *((_QWORD *)this + 21),
         a2,
         v35,
         1LL,
         v30,
         1,
         0,
         0LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)&v32);
  if ( v9 )
  {
    v31 = 0LL;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v31);
    v11 = CApplicationManager::_HandleCreation_EnsureApplicationView(v10, 0LL, a2, &v31);
    v12 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        3627LL,
        (__int64)"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp",
        (const char *)(unsigned int)v11);
LABEL_13:
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v31);
      return v12;
    }
    v13 = 0LL;
    v30 = 0LL;
    v34 = v31;
    wil::try_com_query<IWin32ApplicationView,IApplicationView * &>(&v32, &v34);
    if ( v32 )
    {
      ViewPropertySetFromHintsForWin32 = Win32ApplicationViewHelpers::TryGetViewPropertySetFromHintsForWin32(
                                           &v34,
                                           (CWin32ApplicationView *)v32);
      wil::com_ptr_t<Windows::Internal::Shell::TaskFlow::DataEngine::ISnapSignalData,wil::err_exception_policy>::operator=(
        (__int64 *)&v30,
        ViewPropertySetFromHintsForWin32);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v34);
      v13 = v30;
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v32);
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    v15 = CWRLObjectWithGITSite::SiteUnk((RTL_SRWLOCK *)this - 40, &v32);
    v16 = IUnknown_QueryService(
            (IUnknown *)*v15,
            &GUID_ff62716a_0bd0_4105_a6ec_83b09d864267,
            &GUID_1179f45a_7e9a_4bf8_b4a3_fc9b01db08c1,
            &ppvOut);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v32);
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        3639LL,
        (__int64)"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp",
        (const char *)(unsigned int)v16);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v30);
      v12 = v16;
      goto LABEL_13;
    }
    v17 = (*(__int64 (__fastcall **)(void *, struct IApplicationView *, struct IImmersiveMonitor *, _QWORD, unsigned int *, struct tagRECT *))(*(_QWORD *)ppvOut + 32LL))(
            ppvOut,
            v31,
            v13,
            0LL,
            a4,
            a5);
    v12 = v17;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        3640LL,
        (__int64)"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp",
        (const char *)(unsigned int)v17);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v30);
      goto LABEL_13;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    v19 = &v30;
    goto LABEL_28;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_SnapLauncherAPI>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SnapLauncherAPI>::GetImpl'::`2'::impl) )
  {
    v31 = 0LL;
    Ptr = CApplicationManagerUtility::g_pIAMGlobals[14].Ptr;
    v21 = *(void (__fastcall **)(PVOID, HWND, struct IApplicationView **))(*(_QWORD *)Ptr + 48LL);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v31);
    v21(Ptr, a2, &v31);
    v22 = 0LL;
    v34 = 0LL;
    v30 = v31;
    wil::try_com_query<IWin32ApplicationView,IApplicationView * &>(&v32, &v30);
    if ( v32 )
    {
      v23 = Win32ApplicationViewHelpers::TryGetViewPropertySetFromHintsForWin32(&v30, (CWin32ApplicationView *)v32);
      wil::com_ptr_t<Windows::Internal::Shell::TaskFlow::DataEngine::ISnapSignalData,wil::err_exception_policy>::operator=(
        (__int64 *)&v34,
        v23);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v30);
      v22 = v34;
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v32);
    if ( v22 )
    {
      Windows::Internal::ShellHelpers::PropertySetHelper::PropertySetHelper(
        (Windows::Internal::ShellHelpers::PropertySetHelper *)&v32,
        v22);
      LODWORD(ppvOut) = 0;
      v38 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"SnapWindow.Id", 0xEu, 0xDu);
      if ( (int)Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<int>(
                  (Windows::Internal::ShellHelpers::PropertySetHelper *)&v32,
                  v38,
                  v24,
                  &ppvOut) >= 0 )
      {
        v30 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
        v25 = CWRLObjectWithGITSite::SiteUnk((RTL_SRWLOCK *)this - 40, &v36);
        Service = IUnknown_QueryService(
                    (IUnknown *)*v25,
                    &GUID_ff62716a_0bd0_4105_a6ec_83b09d864267,
                    &GUID_1179f45a_7e9a_4bf8_b4a3_fc9b01db08c1,
                    (void **)&v30);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v36);
        if ( Service < 0 )
        {
          v27 = (unsigned int)Service;
          v28 = 3665LL;
LABEL_24:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v28,
            (__int64)"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp",
            (const char *)v27);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v34);
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v31);
          return (unsigned int)Service;
        }
        v29 = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, struct IApplicationView *, struct Windows::Foundation::Collections::IPropertySet *, unsigned int *, struct tagRECT *))(*(_QWORD *)v30 + 48LL))(
                v30,
                v31,
                v22,
                a4,
                a5);
        Service = v29;
        if ( v29 < 0 )
        {
          v27 = (unsigned int)v29;
          v28 = 3666LL;
          goto LABEL_24;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
    }
    v19 = &v34;
LABEL_28:
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)v19);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v31);
  }
  return 0LL;
}
