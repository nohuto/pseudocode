/*
 * XREFs of ?InitializeViewInfoIfNeeded@TouchKeyboardExperienceManager@@AEAAJPEAUKBViewInfo@@@Z
 * Callers:
 *     ?InitializeViewInfosIfNeeded@TouchKeyboardExperienceManager@@UEAAJXZ
 *     _lambda_ce6b9c345a3d36a68aa82068d567a37e_::operator()
 * Callees:
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TKEMQueuedTaskShutdownRace@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?CreateAppFrameWrapper@TouchKeyboardExperienceManager@@AEAA?AV?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@XZ
 *     ?CreateAppFrameWrapper@TouchKeyboardExperienceManager@@AEAAJPEAPEAUIApplicationFrameWrapper@@@Z
 *     ?Default@KnownOnScreenInputUriSchemes@OnScreenInput@ApplicationModel@WindowsUdk@winrt@@SA@XZ
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InitializeChromeOptionsAndGetTitleBar@TouchKeyboardExperienceManager@@AEAA?AV?$ComPtr@UIApplicationFrameTitleBar@@@WRL@Microsoft@@PEAUIApplicationFrameWrapper@@@Z
 *     ?InitializeIds@KBViewInfo@@QEAAXXZ
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsAppDefaultView@KBViewInfo@@QEAA_NXZ
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetPrimaryViewId@TouchKeyboardExperienceManager@@AEAAXI@Z
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall TouchKeyboardExperienceManager::InitializeViewInfoIfNeeded(
        TouchKeyboardExperienceManager *this,
        struct KBViewInfo *a2)
{
  __int64 (__fastcall ***v4)(__int64, __int64 *, __int64 *); // rax
  const WCHAR *v5; // rbx
  const WCHAR *StringRawBuffer; // rax
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v7; // rdx
  HWND v8; // rax
  unsigned int v9; // ebx
  int v11; // eax
  __int64 v12; // rcx
  __int64 *AppFrameWrapper; // rax
  struct IApplicationFrameWrapper *v14; // rcx
  unsigned int v15; // eax
  int v16; // eax
  int v17; // eax
  __int64 (__fastcall **v18)(__int64, __int64 *, __int64 *); // rbx
  struct IApplicationFrameWrapper *v19; // rbx
  __int64 (__fastcall *v20)(struct IApplicationFrameWrapper *, __int64 *); // rdi
  int v21; // eax
  __int64 v22; // rdx
  HRESULT v23; // eax
  int bIgnoreCase; // [rsp+20h] [rbp-40h]
  const char *v25; // [rsp+28h] [rbp-38h]
  __int64 (__fastcall **v26)(__int64, __int64 *, __int64 *); // [rsp+30h] [rbp-30h] BYREF
  __int64 (__fastcall **v27)(__int64, __int64 *, __int64 *); // [rsp+38h] [rbp-28h] BYREF
  struct IApplicationFrameWrapper *v28; // [rsp+40h] [rbp-20h] BYREF
  HWND hwnd; // [rsp+48h] [rbp-18h] BYREF
  __int64 v30[2]; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  int pvAttribute; // [rsp+88h] [rbp+28h] BYREF
  struct IApplicationFrameWrapper *v33; // [rsp+90h] [rbp+30h] BYREF
  __int64 v34; // [rsp+98h] [rbp+38h] BYREF

  if ( !*((_BYTE *)a2 + 32) )
  {
    KBViewInfo::InitializeIds((UwpWindowWrapperBase **)a2);
    v4 = winrt::WindowsUdk::ApplicationModel::OnScreenInput::KnownOnScreenInputUriSchemes::Default(&v27);
    v5 = winrt::hstring::c_str((winrt::hstring *)v4);
    StringRawBuffer = WindowsGetStringRawBuffer(*((HSTRING *)a2 + 14), 0LL);
    LODWORD(v5) = CompareStringOrdinal(StringRawBuffer, -1, v5, -1, 1);
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v27);
    if ( (_DWORD)v5 == 2 )
    {
      TouchKeyboardExperienceManager::SetPrimaryViewId(this, *((_DWORD *)a2 + 26));
    }
    if ( !*((_BYTE *)a2 + 33) && *((_QWORD *)a2 + 14) )
    {
      if ( !KBViewInfo::IsAppDefaultView(a2) )
      {
        v8 = (HWND)ExperienceManagerUtils::WindowFromViewWrapper(
                     *(__int64 (__fastcall ****)(__int64, int *, __int64))a2,
                     v7);
        if ( v8 && !SetPropW(v8, L"UIA_WindowPatternEnabled", HANDLE_FLAG_INHERIT) )
        {
          v9 = -2147467259;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            5428LL,
            (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
            (const char *)0x80004005LL);
          return v9;
        }
        v33 = 0LL;
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TKEMQueuedTaskShutdownRace>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TKEMQueuedTaskShutdownRace>::GetImpl'::`2'::impl) )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
          v11 = TouchKeyboardExperienceManager::CreateAppFrameWrapper(this, &v33);
          v9 = v11;
          if ( v11 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              5434LL,
              (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
              (const char *)(unsigned int)v11);
LABEL_26:
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
            return v9;
          }
        }
        else
        {
          AppFrameWrapper = (__int64 *)TouchKeyboardExperienceManager::CreateAppFrameWrapper((__int64)this, (HWND)v30);
          v14 = 0LL;
          if ( &v28 != (struct IApplicationFrameWrapper **)AppFrameWrapper )
          {
            v14 = (struct IApplicationFrameWrapper *)*AppFrameWrapper;
            *AppFrameWrapper = 0LL;
          }
          v28 = v33;
          v33 = v14;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v30);
        }
        TouchKeyboardExperienceManager::InitializeChromeOptionsAndGetTitleBar(v12, (__int64 *)&v26, (__int64)v33);
        v15 = (*(__int64 (__fastcall **)(struct IApplicationFrameWrapper *, __int64))(*(_QWORD *)v33 + 48LL))(v33, 3LL);
        *((_BYTE *)a2 + 35) = (int)wil::details::in1diag3::Log_IfFailedMsg(
                                     retaddr,
                                     5444LL,
                                     (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
                                     (const char *)v15,
                                     (unsigned __int64)"SetWindowBand() failed",
                                     v25) >= 0;
        v16 = (*(__int64 (__fastcall **)(struct IApplicationFrameWrapper *, _QWORD))(*(_QWORD *)v33 + 104LL))(
                v33,
                *(_QWORD *)a2);
        if ( v16 < 0 )
        {
          wil::details::in1diag3::FailFast_Hr(
            retaddr,
            5445LL,
            (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
            (const char *)(unsigned int)v16,
            bIgnoreCase);
        }
        v17 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)a2 + 520LL))(*(_QWORD *)a2, 1LL);
        if ( v17 < 0 )
        {
          wil::details::in1diag3::FailFast_Hr(
            retaddr,
            5448LL,
            (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
            (const char *)(unsigned int)v17,
            bIgnoreCase);
        }
        v18 = v26;
        if ( *((__int64 (__fastcall ***)(__int64, __int64 *, __int64 *))a2 + 2) != v26 )
        {
          v27 = v26;
          Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v27);
          v27 = (__int64 (__fastcall **)(__int64, __int64 *, __int64 *))*((_QWORD *)a2 + 2);
          *((_QWORD *)a2 + 2) = v18;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
        }
        Microsoft::WRL::ComPtr<IApplicationView>::operator=((__int64 *)a2 + 1, &v33);
        v34 = 0LL;
        v19 = v33;
        v20 = *(__int64 (__fastcall **)(struct IApplicationFrameWrapper *, __int64 *))(*(_QWORD *)v33 + 32LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
        v21 = v20(v19, &v34);
        v9 = v21;
        if ( v21 < 0 )
        {
          v22 = 5455LL;
LABEL_25:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v22,
            (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
            (const char *)(unsigned int)v21);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
          goto LABEL_26;
        }
        hwnd = 0LL;
        v21 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v34 + 24LL))(v34, &hwnd);
        v9 = v21;
        if ( v21 < 0 )
        {
          v22 = 5457LL;
          goto LABEL_25;
        }
        pvAttribute = 1;
        v23 = DwmSetWindowAttribute(hwnd, 0x404u, &pvAttribute, 4u);
        if ( v23 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            5459LL,
            (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
            (const char *)(unsigned int)v23);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
      }
      *((_BYTE *)a2 + 33) = 1;
    }
  }
  return 0LL;
}
