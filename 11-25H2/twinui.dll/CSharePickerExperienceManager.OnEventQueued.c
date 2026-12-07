/*
 * XREFs of ?OnEventQueued@CSharePickerExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$GetValue@USize@Foundation@Windows@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAUSize@63@@Z1@Z
 *     ??$start_and_watch_errors@V?$tip_test@V?$merged_data@U_tip_ShareSheetResizeTest@@U1@@details@tip2@@@tip2@@@tip2@@YA?A_PXZ
 *     ??0?$test_data_control@V?$merged_data@U_tip_ShareSheetResizeTest@@U1@@details@tip2@@@tip2@@IEAA@AEBV?$com_ptr_t@V?$merged_data@U_tip_ShareSheetResizeTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@@Z
 *     ??1?$test_data_control@V?$merged_data@U_tip_ShareSheetResizeTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_ShareSheetResizeTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??_9IPropertyValue@Foundation@Windows@@$BJI@AA
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z
 *     ?GetPropVal@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@PEAPEAUIPropertyValue@Foundation@4@@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?is_running@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?ResizeWindow@CSharePickerExperienceManager@@AEAAJUSize@Foundation@Windows@@@Z
 *     ?ResizeWindowWithScaling@CSharePickerExperienceManager@@AEAAJUSize@Foundation@Windows@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TryDismissShareExperience@CSharePickerExperienceManager@@AEAAJXZ
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall CSharePickerExperienceManager::OnEventQueued(
        HWND *this,
        int (__fastcall ****a2)(ExperienceManagerUtils *, GUID *, __int64 *),
        Microsoft::WRL::Wrappers::Details *a3,
        struct Windows::Foundation::Collections::IPropertySet *a4)
{
  HSTRING_HEADER *v8; // rax
  HSTRING v9; // r8
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v10; // rdx
  int PropVal; // ebx
  __int64 v12; // rdx
  HSTRING_HEADER *v14; // rax
  HSTRING v15; // r8
  HWND LastActivePopup; // rax
  HSTRING_HEADER *v17; // rax
  HSTRING v18; // r8
  HSTRING v19; // rbx
  int v20; // eax
  HSTRING v21; // r8
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v22; // rdx
  HWND v23; // rbx
  const WCHAR *v24; // rax
  const char *v25; // r9
  HSTRING_HEADER *v26; // rax
  HSTRING v27; // r8
  HSTRING Reserved1; // rbx
  int v29; // eax
  HSTRING v30; // r8
  PCWSTR StringRawBuffer; // rax
  HSTRING_HEADER *v32; // rax
  HSTRING v33; // r8
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v34; // rdx
  CSharePickerExperienceManager *v35; // rdi
  HSTRING_HEADER *v36; // rax
  HSTRING v37; // r8
  HSTRING_HEADER *v38; // rax
  HSTRING v39; // r8
  HSTRING_HEADER *v40; // rax
  __int64 v41; // r8
  int v42; // eax
  __int64 v43; // rdx
  HSTRING_HEADER *v44; // rax
  __int64 v45; // r8
  struct Windows::Foundation::IPropertyValue *v46; // [rsp+20h] [rbp-69h] BYREF
  HSTRING string; // [rsp+28h] [rbp-61h] BYREF
  struct Windows::Foundation::IPropertyValue *v48[2]; // [rsp+30h] [rbp-59h] BYREF
  _BYTE v49[56]; // [rsp+40h] [rbp-49h] BYREF
  __int64 v50; // [rsp+78h] [rbp-11h] BYREF
  HSTRING_HEADER v51; // [rsp+80h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v8 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v51, (const WCHAR **)off_180403E40);
  if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(a3, (HSTRING)v8[1].Reserved.Reserved1, v9) )
  {
    v14 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v51, (const WCHAR **)off_180403E30);
    if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                          a3,
                          (HSTRING)v14[1].Reserved.Reserved1,
                          v15) )
    {
      LastActivePopup = GetLastActivePopup(this[5]);
      SetForegroundWindow(LastActivePopup);
      goto LABEL_31;
    }
    v17 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v51, (const WCHAR **)&off_180403E90);
    if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                         a3,
                         (HSTRING)v17[1].Reserved.Reserved1,
                         v18) )
    {
      v26 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v51, (const WCHAR **)off_180403E80);
      if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                           a3,
                           (HSTRING)v26[1].Reserved.Reserved1,
                           v27) )
      {
        goto LABEL_31;
      }
      v48[0] = a4;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)v48);
      WindowsDeleteString(0LL);
      string = 0LL;
      Reserved1 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                             &v51,
                             (const WCHAR **)off_180403E78)[1].Reserved.Reserved1;
      string = 0LL;
      v46 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v46);
      PropVal = Windows::Internal::ShellHelpers::PropertySetHelper::GetPropVal(
                  (Windows::Internal::ShellHelpers::PropertySetHelper *)v48,
                  Reserved1,
                  &v46);
      if ( PropVal >= 0 )
      {
        v29 =  Windows::Foundation::IPropertyValue::`vcall'{152,{flat}}((__int64)v46, (__int64)&string);
        PropVal = v29;
        if ( v29 >= 0 )
        {
          PropVal = 0;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            47LL,
            (__int64)"onecore\\internal\\shell\\inc\\PropertySetHelpers.h",
            (const char *)(unsigned int)v29);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v46);
      if ( PropVal < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          956LL,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
          (const char *)(unsigned int)PropVal);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v48);
        goto LABEL_15;
      }
      if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                           (Microsoft::WRL::Wrappers::Details *)string,
                           0LL,
                           v30) )
      {
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        this[5] = (HWND)(int)_o__wtoi((__int64)StringRawBuffer);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v48);
    }
    else
    {
      string = 0LL;
      v46 = a4;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v46);
      WindowsDeleteString(string);
      string = 0LL;
      v19 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v51, (const WCHAR **)off_180403E88)[1].Reserved.Reserved1;
      string = 0LL;
      v48[0] = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v48);
      PropVal = Windows::Internal::ShellHelpers::PropertySetHelper::GetPropVal(
                  (Windows::Internal::ShellHelpers::PropertySetHelper *)&v46,
                  v19,
                  v48);
      if ( PropVal >= 0 )
      {
        v20 =  Windows::Foundation::IPropertyValue::`vcall'{152,{flat}}((__int64)v48[0], (__int64)&string);
        PropVal = v20;
        if ( v20 >= 0 )
        {
          PropVal = 0;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            47LL,
            (__int64)"onecore\\internal\\shell\\inc\\PropertySetHelpers.h",
            (const char *)(unsigned int)v20);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v48);
      if ( PropVal < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          945LL,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
          (const char *)(unsigned int)PropVal);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v46);
LABEL_15:
        WindowsDeleteString(string);
        return (unsigned int)PropVal;
      }
      if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                           (Microsoft::WRL::Wrappers::Details *)string,
                           0LL,
                           v21) )
      {
        v23 = (HWND)ExperienceManagerUtils::WindowFromViewWrapper(a2[3], v22);
        v24 = WindowsGetStringRawBuffer(string, 0LL);
        if ( !SetWindowTextW(v23, v24) )
        {
          wil::details::in1diag3::_Log_GetLastError(
            retaddr,
            (void *)0x3B5,
            (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
            v25);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v46);
    }
    WindowsDeleteString(string);
    goto LABEL_31;
  }
  PropVal = CSharePickerExperienceManager::TryDismissShareExperience((CSharePickerExperienceManager *)(this - 7), v10);
  if ( PropVal < 0 )
  {
    v12 = 935LL;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v12,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
      (const char *)(unsigned int)PropVal);
    return (unsigned int)PropVal;
  }
LABEL_31:
  v32 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v51, (const WCHAR **)off_180403E38);
  v35 = (CSharePickerExperienceManager *)(this - 7);
  if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                        a3,
                        (HSTRING)v32[1].Reserved.Reserved1,
                        v33) )
  {
    PropVal = CSharePickerExperienceManager::TryDismissShareExperience(v35, v34);
    if ( PropVal < 0 )
    {
      v12 = 965LL;
      goto LABEL_4;
    }
  }
  v36 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v51, (const WCHAR **)off_180403E70);
  if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                        a3,
                        (HSTRING)v36[1].Reserved.Reserved1,
                        v37) )
  {
    tip2::start_and_watch_errors<tip2::tip_test<tip2::details::merged_data<_tip_ShareSheetResizeTest,_tip_ShareSheetResizeTest>>>((struct wil::details::IFailureCallback *)v49);
    if ( tip2::details::shared_data<1,0,0>::is_running(v50 + 8) )
    {
      tip2::test_data_control<tip2::details::merged_data<_tip_ShareSheetResizeTest,_tip_ShareSheetResizeTest>>::test_data_control<tip2::details::merged_data<_tip_ShareSheetResizeTest,_tip_ShareSheetResizeTest>>(
        (__int64 *)&v46,
        &v50);
      *((_BYTE *)v46 + 272) = 1;
      tip2::test_data_control<tip2::details::merged_data<_tip_ShareSheetResizeTest,_tip_ShareSheetResizeTest>>::~test_data_control<tip2::details::merged_data<_tip_ShareSheetResizeTest,_tip_ShareSheetResizeTest>>((volatile signed __int32 **)&v46);
    }
    v48[0] = 0LL;
    v46 = a4;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v46);
    v44 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v51, (const WCHAR **)off_180403E68);
    v42 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<Windows::Foundation::Size>(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)&v46,
            (HSTRING)v44[1].Reserved.Reserved1,
            v45,
            v48);
    PropVal = v42;
    if ( v42 < 0 )
    {
      v43 = 977LL;
      goto LABEL_49;
    }
    v42 = CSharePickerExperienceManager::ResizeWindow((__int64)v35, (__int64)v48[0]);
    PropVal = v42;
    if ( v42 < 0 )
    {
      v43 = 978LL;
      goto LABEL_49;
    }
LABEL_50:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v46);
    tip2::test_watcher<tip2::details::merged_data<_tip_ShareSheetResizeTest,_tip_ShareSheetResizeTest>>::~test_watcher<tip2::details::merged_data<_tip_ShareSheetResizeTest,_tip_ShareSheetResizeTest>>((__int64)v49);
    return 0LL;
  }
  v38 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v51, (const WCHAR **)off_180403E60);
  if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                        a3,
                        (HSTRING)v38[1].Reserved.Reserved1,
                        v39) )
  {
    tip2::start_and_watch_errors<tip2::tip_test<tip2::details::merged_data<_tip_ShareSheetResizeTest,_tip_ShareSheetResizeTest>>>((struct wil::details::IFailureCallback *)v49);
    if ( tip2::details::shared_data<1,0,0>::is_running(v50 + 8) )
    {
      tip2::test_data_control<tip2::details::merged_data<_tip_ShareSheetResizeTest,_tip_ShareSheetResizeTest>>::test_data_control<tip2::details::merged_data<_tip_ShareSheetResizeTest,_tip_ShareSheetResizeTest>>(
        (__int64 *)&v46,
        &v50);
      *((_BYTE *)v46 + 272) = 1;
      tip2::test_data_control<tip2::details::merged_data<_tip_ShareSheetResizeTest,_tip_ShareSheetResizeTest>>::~test_data_control<tip2::details::merged_data<_tip_ShareSheetResizeTest,_tip_ShareSheetResizeTest>>((volatile signed __int32 **)&v46);
    }
    v48[0] = 0LL;
    v46 = a4;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v46);
    v40 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v51, (const WCHAR **)off_180403E68);
    v42 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<Windows::Foundation::Size>(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)&v46,
            (HSTRING)v40[1].Reserved.Reserved1,
            v41,
            v48);
    PropVal = v42;
    if ( v42 < 0 )
    {
      v43 = 989LL;
LABEL_49:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v43,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
        (const char *)(unsigned int)v42);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v46);
      tip2::test_watcher<tip2::details::merged_data<_tip_ShareSheetResizeTest,_tip_ShareSheetResizeTest>>::~test_watcher<tip2::details::merged_data<_tip_ShareSheetResizeTest,_tip_ShareSheetResizeTest>>((__int64)v49);
      return (unsigned int)PropVal;
    }
    v42 = CSharePickerExperienceManager::ResizeWindowWithScaling((__int64)v35, (volatile signed __int32 *)v48[0]);
    PropVal = v42;
    if ( v42 < 0 )
    {
      v43 = 990LL;
      goto LABEL_49;
    }
    goto LABEL_50;
  }
  return 0LL;
}
