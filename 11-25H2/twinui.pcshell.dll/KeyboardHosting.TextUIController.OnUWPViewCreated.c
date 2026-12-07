/*
 * XREFs of ?OnUWPViewCreated@TextUIController@KeyboardHosting@@QEAAJPEAUTextUIViewInfo@2@@Z
 * Callers:
 *     ?InitializeViewInfosIfNeeded@TextUIController@KeyboardHosting@@QEAAJXZ
 *     ?OnViewCreated@TouchKeyboardExperienceManager2@@EEAAJPEAUTextUIViewInfo@KeyboardHosting@@@Z
 * Callees:
 *     ??4?$com_ptr_t@UIApplicationFrameWrapper@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@PEAUIApplicationFrameWrapper@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsAppDefaultView@TextUIViewInfo@KeyboardHosting@@QEAA_NXZ
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     KeyboardHosting::_anonymous_namespace_::InitializeChromeOptionsAndGetTitleBar
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall KeyboardHosting::TextUIController::OnUWPViewCreated(
        KeyboardHosting::TextUIController *this,
        struct KeyboardHosting::TextUIViewInfo *a2)
{
  const char *v4; // r9
  __int64 result; // rax
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v6; // rdx
  HWND v7; // rax
  __int64 v8; // rdi
  __int64 (__fastcall *v9)(__int64, __int64 *); // rbx
  int v10; // eax
  unsigned int v11; // ebx
  unsigned int v12; // eax
  int v13; // eax
  int v14; // eax
  __int64 v15; // rbx
  __int64 v16; // rcx
  __int64 v17; // rbx
  __int64 (__fastcall *v18)(__int64, __int64 *); // rdi
  int v19; // eax
  unsigned int v20; // ebx
  int v21; // eax
  unsigned int v22; // ebx
  HRESULT v23; // eax
  int v24; // [rsp+20h] [rbp-48h]
  const char *v25; // [rsp+28h] [rbp-40h]
  __int64 v26; // [rsp+30h] [rbp-38h] BYREF
  __int64 v27; // [rsp+38h] [rbp-30h] BYREF
  __int64 v28; // [rsp+40h] [rbp-28h] BYREF
  HWND hwnd[4]; // [rsp+48h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  __int16 v31; // [rsp+80h] [rbp+18h]
  int pvAttribute; // [rsp+88h] [rbp+20h] BYREF

  try
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::GetImpl'::`2'::impl);
    if ( a2 )
    {
      if ( *((_QWORD *)this + 16) )
      {
        if ( *((_BYTE *)a2 + 91) )
        {
          result = 0LL;
        }
        else if ( *((_QWORD *)a2 + 7) )
        {
          if ( *((_QWORD *)a2 + 8) )
          {
            result = 0LL;
          }
          else if ( KeyboardHosting::TextUIViewInfo::IsAppDefaultView(a2) )
          {
            result = 0LL;
          }
          else
          {
            v7 = (HWND)ExperienceManagerUtils::WindowFromViewWrapper(
                         *((__int64 (__fastcall ****)(__int64, int *, __int64))a2 + 7),
                         v6);
            if ( !v7 || SetPropW(v7, L"UIA_WindowPatternEnabled", HANDLE_FLAG_INHERIT) )
            {
              v26 = 0LL;
              v8 = *((_QWORD *)this + 16);
              v9 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 8LL);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
              v10 = v9(v8, &v26);
              v11 = v10;
              if ( v10 >= 0 )
              {
                if ( v26 )
                {
                  KeyboardHosting::_anonymous_namespace_::InitializeChromeOptionsAndGetTitleBar(&v28, v26);
                  v12 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v26 + 48LL))(v26, 3LL);
                  LOBYTE(v31) = (int)wil::details::in1diag3::Log_IfFailedMsg(
                                       retaddr,
                                       399LL,
                                       (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
                                       (const char *)v12,
                                       (unsigned __int64)"SetWindowBand() failed",
                                       v25) >= 0;
                  HIBYTE(v31) = 1;
                  *(_WORD *)((char *)a2 + 89) = v31;
                  v13 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v26 + 104LL))(v26, *((_QWORD *)a2 + 7));
                  if ( v13 < 0 )
                  {
                    wil::details::in1diag3::FailFast_Hr(
                      retaddr,
                      400LL,
                      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
                      (const char *)(unsigned int)v13,
                      v24);
                  }
                  v14 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)a2 + 7) + 520LL))(
                          *((_QWORD *)a2 + 7),
                          1LL);
                  if ( v14 < 0 )
                  {
                    wil::details::in1diag3::FailFast_Hr(
                      retaddr,
                      403LL,
                      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
                      (const char *)(unsigned int)v14,
                      v24);
                  }
                  v15 = *((_QWORD *)a2 + 9);
                  v16 = v28;
                  *((_QWORD *)a2 + 9) = v28;
                  if ( v16 )
                  {
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 8LL))(v16);
                  }
                  if ( v15 )
                  {
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
                  }
                  wil::com_ptr_t<IApplicationFrameWrapper,wil::err_exception_policy>::operator=((__int64 *)a2 + 8, v26);
                  v27 = 0LL;
                  v17 = v26;
                  v18 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v26 + 32LL);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
                  v19 = v18(v17, &v27);
                  v20 = v19;
                  if ( v19 >= 0 )
                  {
                    hwnd[0] = 0LL;
                    v21 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v27 + 24LL))(v27, hwnd);
                    v22 = v21;
                    if ( v21 >= 0 )
                    {
                      pvAttribute = 1;
                      v23 = DwmSetWindowAttribute(hwnd[0], 0x404u, &pvAttribute, 4u);
                      if ( v23 < 0 )
                      {
                        wil::details::in1diag3::_Log_Hr(
                          retaddr,
                          414LL,
                          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
                          (const char *)(unsigned int)v23);
                      }
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
                      result = 0LL;
                    }
                    else
                    {
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        412LL,
                        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
                        (const char *)(unsigned int)v21);
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
                      result = v22;
                    }
                  }
                  else
                  {
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      410LL,
                      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
                      (const char *)(unsigned int)v19);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
                    result = v20;
                  }
                }
                else
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    392LL,
                    (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
                    (const char *)0x8000FFFFLL);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
                  result = 2147549183LL;
                }
              }
              else
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  391LL,
                  (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
                  (const char *)(unsigned int)v10);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
                result = v11;
              }
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                387LL,
                (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
                (const char *)0x80004005LL);
              result = 2147500037LL;
            }
          }
        }
        else
        {
          result = 0LL;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          354LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
          (const char *)0x8007139FLL);
        result = 2147947423LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        353LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
        (const char *)0x80004003LL);
      result = 2147500035LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1A2,
                           (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
                           v4);
  }
  return result;
}
