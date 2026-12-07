/*
 * XREFs of ?OnEventQueued@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$DoInvoke@V_lambda_935b208d2dc4ddd225967dd1ee56400c_@@@?$EventSource@U?$ITypedEventHandler@PEAVStartExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$01@WRL@Microsoft@@@WRL@Microsoft@@AEAAJV_lambda_935b208d2dc4ddd225967dd1ee56400c_@@@Z
 *     ??$GetValue@_J@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEA_J@Z1@Z
 *     ??$GetValue@PEAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAPEAU4@@Z1@Z
 *     ??$InvokeAll@PEAVCStartExperienceManager@@$$T@?$EventSource@U?$ITypedEventHandler@PEAVStartExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$01@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAVCStartExperienceManager@@$$T@Z
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@@Z
 *     ??0PropertySetHelper@ShellHelpers@Internal@Windows@@QEAA@PEAUIPropertySet@Collections@Foundation@3@@Z
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ
 *     ??8Wrappers@WRL@Microsoft@@YA_NAEBQEAUHSTRING__@@AEBVHStringReference@012@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_StartRemoveUnnecessaryAllowSuspension@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Cloak@CSingleViewShellExperience@@QEAAJXZ
 *     ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?LaunchCompleted@CSingleViewShellExperience@@QEAAXXZ
 *     ?Provider@SingleViewExperienceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetBackgroundImage@CStartExperienceManager@@AEAAJPEAX@Z
 *     ?SetExistingEvent@@YAXPEBG@Z
 *     ?UnsetBackgroundImage@CStartExperienceManager@@AEAAJXZ
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _tlgKeywordOn
 */

__int64 __fastcall CStartExperienceManager::OnEventQueued(
        CStartExperienceManager *this,
        __int64 (__fastcall ****a2)(__int64 a1, int *a2, __int64 a3),
        HSTRING a3,
        struct Windows::Foundation::Collections::IPropertySet *a4)
{
  HSTRING_HEADER *v7; // rax
  int LastError; // ebx
  __int64 v9; // rdx
  HSTRING_HEADER *v11; // rax
  HSTRING_HEADER *v12; // rax
  HSTRING_HEADER *v13; // rax
  __int64 v14; // r8
  int v15; // eax
  int v16; // edi
  __int64 v17; // rdx
  CStartExperienceManager *v18; // rcx
  __int64 *p_string; // rcx
  HSTRING_HEADER *v20; // rax
  HSTRING_HEADER *v21; // rax
  __int64 v22; // r8
  int v23; // eax
  HSTRING v24; // r8
  __int64 v25; // r9
  __int64 v26; // rdx
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v27; // rdx
  HWND v28; // rbx
  const WCHAR *StringRawBuffer; // rax
  const char *v30; // r9
  HSTRING_HEADER *v31; // rax
  __int64 v32; // rcx
  const struct _tlgProvider_t *v33; // rax
  __int64 v34; // rdi
  __int64 v35; // r9
  __int64 v36; // rdx
  int v37; // eax
  HSTRING_HEADER *v38; // rax
  __int128 string; // [rsp+30h] [rbp-19h] BYREF
  void *v40; // [rsp+40h] [rbp-9h] BYREF
  int v41[2]; // [rsp+48h] [rbp-1h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp+7h] BYREF
  __int64 v43; // [rsp+68h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  *(_QWORD *)&string = a3;
  v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&off_1807C59E0);
  if ( Microsoft::WRL::Wrappers::operator==((HSTRING *)&string, (__int64)v7) )
  {
    LastError = Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::StartExperienceManager *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<2>>::InvokeAll<CStartExperienceManager *,std::nullptr_t>(
                  (RTL_SRWLOCK *)this + 13,
                  (__int64)this - 96);
    if ( LastError < 0 )
    {
      v9 = 673LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v9,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
        (const char *)(unsigned int)LastError);
      return (unsigned int)LastError;
    }
    return 0LL;
  }
  v11 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&off_1807C59E8);
  if ( Microsoft::WRL::Wrappers::operator==((HSTRING *)&string, (__int64)v11) )
  {
    v40 = 0LL;
    *(_QWORD *)v41 = 0LL;
    *(_QWORD *)&string = v41;
    *((_QWORD *)&string + 1) = &v40;
    LastError = Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::StartExperienceManager *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<2>>::DoInvoke<_lambda_935b208d2dc4ddd225967dd1ee56400c_>(
                  (__int64)this + 80,
                  &string);
    if ( LastError < 0 )
    {
      v9 = 677LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  v12 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&off_1807C59F8);
  if ( Microsoft::WRL::Wrappers::operator==((HSTRING *)&string, (__int64)v12) )
  {
    Windows::Internal::ShellHelpers::PropertySetHelper::PropertySetHelper(
      (Windows::Internal::ShellHelpers::PropertySetHelper *)&string,
      a4);
    v40 = 0LL;
    v13 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&off_1807C59F0);
    v15 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<__int64>(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)&string,
            (HSTRING)v13[1].Reserved.Reserved1,
            v14,
            &v40);
    v16 = v15;
    if ( v15 < 0 )
    {
      v17 = 686LL;
LABEL_19:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v17,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
        (const char *)(unsigned int)v15);
      goto LABEL_20;
    }
    v18 = (CStartExperienceManager *)((char *)this - 96);
    if ( v40 )
    {
      *(_QWORD *)v41 = v40;
      v16 = CStartExperienceManager::SetBackgroundImage(v18, v40);
      if ( v16 < 0 )
      {
        wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)v41);
LABEL_20:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
        return (unsigned int)v16;
      }
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)v41);
    }
    else
    {
      v15 = CStartExperienceManager::UnsetBackgroundImage(v18);
      v16 = v15;
      if ( v15 < 0 )
      {
        v17 = 698LL;
        goto LABEL_19;
      }
    }
    p_string = (__int64 *)&string;
    goto LABEL_32;
  }
  v20 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&off_1807C5A08);
  if ( !Microsoft::WRL::Wrappers::operator==((HSTRING *)&string, (__int64)v20) )
  {
    v31 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&off_1807C59C8);
    if ( Microsoft::WRL::Wrappers::operator==((HSTRING *)&string, (__int64)v31) )
    {
      LastError = Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::StartExperienceManager *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<2>>::InvokeAll<CStartExperienceManager *,std::nullptr_t>(
                    (RTL_SRWLOCK *)this + 16,
                    (__int64)this - 96);
      if ( LastError < 0 )
      {
        v9 = 715LL;
        goto LABEL_4;
      }
    }
    else
    {
      v43 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"InitializationComplete",
        0x17u,
        0x16u);
      if ( Microsoft::WRL::Wrappers::operator==((HSTRING *)&string, (__int64)&hstringHeader) )
      {
        CSingleViewShellExperience::LaunchCompleted((CStartExperienceManager *)((char *)this + 224));
        SetExistingEvent(L"ShellStartReadyEvent");
        v33 = SingleViewExperienceLogging::Provider(v32);
        v34 = (__int64)v33;
        if ( *(_DWORD *)v33 > 5u && tlgKeywordOn((__int64)v33, 0x200000000000LL) )
        {
          *(_QWORD *)v41 = WindowsGetStringRawBuffer(*((HSTRING *)this + 30), 0LL);
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
            v34,
            byte_180858B39,
            0LL,
            v35,
            (const WCHAR **)v41);
        }
        if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_StartRemoveUnnecessaryAllowSuspension>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_StartRemoveUnnecessaryAllowSuspension>::GetImpl'::`2'::impl)
          && *((_BYTE *)this + 674) )
        {
          *((_BYTE *)this + 674) = 0;
          LOBYTE(v36) = 1;
          v37 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 25) + 48LL))(
                  *((_QWORD *)this + 25),
                  v36);
          if ( v37 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              734LL,
              (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
              (const char *)(unsigned int)v37);
          }
        }
      }
      else
      {
        v38 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                &hstringHeader,
                (const WCHAR **)&off_1807C59B8);
        if ( Microsoft::WRL::Wrappers::operator==((HSTRING *)&string, (__int64)v38) )
        {
          if ( *((_BYTE *)this + 675) )
          {
            *((_BYTE *)this + 675) = 0;
            LastError = CSingleViewShellExperience::Cloak((HSTRING *)this + 28);
            if ( LastError < 0 )
            {
              v9 = 743LL;
              goto LABEL_4;
            }
          }
        }
      }
    }
    return 0LL;
  }
  Windows::Internal::ShellHelpers::PropertySetHelper::PropertySetHelper(
    (Windows::Internal::ShellHelpers::PropertySetHelper *)&v40,
    a4);
  WindowsDeleteString(0LL);
  *(_QWORD *)&string = 0LL;
  v21 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&off_1807C5A00);
  v23 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<HSTRING__ *>(
          (Windows::Internal::ShellHelpers::PropertySetHelper *)&v40,
          (HSTRING)v21[1].Reserved.Reserved1,
          v22,
          &string);
  LastError = v23;
  if ( v23 < 0 )
  {
    v25 = (unsigned int)v23;
    v26 = 705LL;
LABEL_27:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v26,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
      (const char *)v25);
LABEL_30:
    WindowsDeleteString((HSTRING)string);
    *(_QWORD *)&string = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v40);
    return (unsigned int)LastError;
  }
  if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                       (Microsoft::WRL::Wrappers::Details *)string,
                       0LL,
                       v24) )
  {
    v28 = (HWND)ExperienceManagerUtils::WindowFromViewWrapper(a2[3], v27);
    if ( !v28 )
    {
      LastError = -2147023728;
      v25 = 2147943568LL;
      v26 = 709LL;
      goto LABEL_27;
    }
    StringRawBuffer = WindowsGetStringRawBuffer((HSTRING)string, 0LL);
    if ( !SetWindowTextW(v28, StringRawBuffer) )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x2C6,
                    (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
                    v30);
      goto LABEL_30;
    }
  }
  WindowsDeleteString((HSTRING)string);
  *(_QWORD *)&string = 0LL;
  p_string = (__int64 *)&v40;
LABEL_32:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(p_string);
  return 0LL;
}
