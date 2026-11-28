/*
 * XREFs of ?OnEventQueued@CSharePickerExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x1801FC170
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800261AC (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18002F990 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?GetPropVal@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@PEAPEAUIPropertyValue@Foundation@4@@Z @ 0x180032490 (-GetPropVal@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@PEAPEAUIPropert.c)
 *     ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z @ 0x180080234 (-CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1800B5908 (-WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801DE3E0 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??_9IPropertyValue@Foundation@Windows@@$BJI@AA @ 0x1801ED250 (--_9IPropertyValue@Foundation@Windows@@$BJI@AA.c)
 *     ??$GetValue@USize@Foundation@Windows@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAUSize@63@@Z1@Z @ 0x1801F7B1C (--$GetValue@USize@Foundation@Windows@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEA.c)
 *     ??$start_and_watch_errors@V?$tip_test@V?$merged_data@U_tip_ShareSheetResizeTest@@U1@@details@tip2@@@tip2@@@tip2@@YA?A_PXZ @ 0x1801F8A74 (--$start_and_watch_errors@V-$tip_test@V-$merged_data@U_tip_ShareSheetResizeTest@@U1@@details@tip.c)
 *     ??0?$test_data_control@V?$merged_data@U_tip_ShareSheetResizeTest@@U1@@details@tip2@@@tip2@@IEAA@AEBV?$com_ptr_t@V?$merged_data@U_tip_ShareSheetResizeTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@@Z @ 0x1801F90AC (--0-$test_data_control@V-$merged_data@U_tip_ShareSheetResizeTest@@U1@@details@tip2@@@tip2@@IEAA@.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_ShareSheetResizeTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x1801F9760 (--1-$test_data_control@V-$merged_data@U_tip_ShareSheetResizeTest@@U1@@details@tip2@@@tip2@@QEAA@.c)
 *     ??1?$test_watcher@V?$merged_data@U_tip_ShareSheetResizeTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x1801F97D0 (--1-$test_watcher@V-$merged_data@U_tip_ShareSheetResizeTest@@U1@@details@tip2@@@tip2@@QEAA@XZ.c)
 *     ?ResizeWindow@CSharePickerExperienceManager@@AEAAJUSize@Foundation@Windows@@@Z @ 0x1801FE394 (-ResizeWindow@CSharePickerExperienceManager@@AEAAJUSize@Foundation@Windows@@@Z.c)
 *     ?ResizeWindowWithScaling@CSharePickerExperienceManager@@AEAAJUSize@Foundation@Windows@@@Z @ 0x1801FE6AC (-ResizeWindowWithScaling@CSharePickerExperienceManager@@AEAAJUSize@Foundation@Windows@@@Z.c)
 *     ?TryDismissShareExperience@CSharePickerExperienceManager@@AEAAJXZ @ 0x18020082C (-TryDismissShareExperience@CSharePickerExperienceManager@@AEAAJXZ.c)
 *     ?is_running@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ @ 0x180201A0C (-is_running@-$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ.c)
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
  unsigned int v10; // r8d
  int PropVal; // ebx
  unsigned int v12; // r8d
  __int64 v13; // rdx
  HSTRING_HEADER *v15; // rax
  HSTRING v16; // r8
  unsigned int v17; // r8d
  HWND LastActivePopup; // rax
  HSTRING_HEADER *v19; // rax
  HSTRING v20; // r8
  unsigned int v21; // r8d
  unsigned int v22; // r8d
  HSTRING v23; // rbx
  int v24; // eax
  HSTRING v25; // r8
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v26; // rdx
  HWND v27; // rbx
  const WCHAR *v28; // rax
  const char *v29; // r9
  HSTRING_HEADER *v30; // rax
  HSTRING v31; // r8
  unsigned int v32; // r8d
  HSTRING Reserved1; // rbx
  int v34; // eax
  HSTRING v35; // r8
  PCWSTR StringRawBuffer; // rax
  HSTRING_HEADER *v37; // rax
  HSTRING v38; // r8
  unsigned int v39; // r8d
  CSharePickerExperienceManager *v40; // rdi
  HSTRING_HEADER *v41; // rax
  HSTRING v42; // r8
  unsigned int v43; // r8d
  HSTRING_HEADER *v44; // rax
  HSTRING v45; // r8
  unsigned int v46; // r8d
  HSTRING_HEADER *v47; // rax
  __int64 v48; // r8
  int v49; // eax
  __int64 v50; // rdx
  unsigned int v51; // r8d
  HSTRING_HEADER *v52; // rax
  __int64 v53; // r8
  struct Windows::Foundation::IPropertyValue *v54; // [rsp+20h] [rbp-69h] BYREF
  HSTRING string; // [rsp+28h] [rbp-61h]
  struct Windows::Foundation::IPropertyValue *v56[2]; // [rsp+30h] [rbp-59h] BYREF
  _BYTE v57[56]; // [rsp+40h] [rbp-49h] BYREF
  __int64 v58; // [rsp+78h] [rbp-11h] BYREF
  HSTRING_HEADER v59; // [rsp+80h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v8 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
         &v59,
         (const WCHAR **)off_180403E18,
         (unsigned int)a3);
  if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(a3, (HSTRING)v8[1].Reserved.Reserved1, v9) )
  {
    v15 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v59, (const WCHAR **)off_180403E08, v10);
    if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                          a3,
                          (HSTRING)v15[1].Reserved.Reserved1,
                          v16) )
    {
      LastActivePopup = GetLastActivePopup(this[5]);
      SetForegroundWindow(LastActivePopup);
      goto LABEL_31;
    }
    v19 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v59, (const WCHAR **)off_180403E00, v17);
    if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                         a3,
                         (HSTRING)v19[1].Reserved.Reserved1,
                         v20) )
    {
      v30 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v59, (const WCHAR **)off_180403E58, v21);
      if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                           a3,
                           (HSTRING)v30[1].Reserved.Reserved1,
                           v31) )
        goto LABEL_31;
      v56[0] = a4;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)v56);
      WindowsDeleteString(0LL);
      string = 0LL;
      Reserved1 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                             &v59,
                             (const WCHAR **)off_180403E50,
                             v32)[1].Reserved.Reserved1;
      string = 0LL;
      v54 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v54);
      PropVal = Windows::Internal::ShellHelpers::PropertySetHelper::GetPropVal(
                  (Windows::Internal::ShellHelpers::PropertySetHelper *)v56,
                  Reserved1,
                  &v54);
      if ( PropVal >= 0 )
      {
        v34 =  Windows::Foundation::IPropertyValue::`vcall'{152,{flat}}((__int64)v54);
        PropVal = v34;
        if ( v34 >= 0 )
          PropVal = 0;
        else
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x2F,
            (__int64)"onecore\\internal\\shell\\inc\\PropertySetHelpers.h",
            (const char *)(unsigned int)v34);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v54);
      if ( PropVal < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x3BF,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
          (const char *)(unsigned int)PropVal);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v56);
        goto LABEL_15;
      }
      if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                           (Microsoft::WRL::Wrappers::Details *)string,
                           0LL,
                           v35) )
      {
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        this[5] = (HWND)(int)_o__wtoi(StringRawBuffer);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v56);
    }
    else
    {
      string = 0LL;
      v54 = a4;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v54);
      WindowsDeleteString(string);
      string = 0LL;
      v23 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                       &v59,
                       (const WCHAR **)&off_180403E60,
                       v22)[1].Reserved.Reserved1;
      string = 0LL;
      v56[0] = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v56);
      PropVal = Windows::Internal::ShellHelpers::PropertySetHelper::GetPropVal(
                  (Windows::Internal::ShellHelpers::PropertySetHelper *)&v54,
                  v23,
                  v56);
      if ( PropVal >= 0 )
      {
        v24 =  Windows::Foundation::IPropertyValue::`vcall'{152,{flat}}((__int64)v56[0]);
        PropVal = v24;
        if ( v24 >= 0 )
          PropVal = 0;
        else
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x2F,
            (__int64)"onecore\\internal\\shell\\inc\\PropertySetHelpers.h",
            (const char *)(unsigned int)v24);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v56);
      if ( PropVal < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x3B4,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
          (const char *)(unsigned int)PropVal);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v54);
LABEL_15:
        WindowsDeleteString(string);
        return (unsigned int)PropVal;
      }
      if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                           (Microsoft::WRL::Wrappers::Details *)string,
                           0LL,
                           v25) )
      {
        v27 = (HWND)ExperienceManagerUtils::WindowFromViewWrapper(a2[3], v26);
        v28 = WindowsGetStringRawBuffer(string, 0LL);
        if ( !SetWindowTextW(v27, v28) )
          wil::details::in1diag3::_Log_GetLastError(
            retaddr,
            (void *)0x3B8,
            (int)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
            v29);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v54);
    }
    WindowsDeleteString(string);
    goto LABEL_31;
  }
  PropVal = CSharePickerExperienceManager::TryDismissShareExperience((CSharePickerExperienceManager *)(this - 7));
  if ( PropVal < 0 )
  {
    v13 = 938LL;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
      (const char *)(unsigned int)PropVal);
    return (unsigned int)PropVal;
  }
LABEL_31:
  v37 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v59, (const WCHAR **)off_180403E10, v12);
  v40 = (CSharePickerExperienceManager *)(this - 7);
  if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                        a3,
                        (HSTRING)v37[1].Reserved.Reserved1,
                        v38) )
  {
    PropVal = CSharePickerExperienceManager::TryDismissShareExperience(v40);
    if ( PropVal < 0 )
    {
      v13 = 968LL;
      goto LABEL_4;
    }
  }
  v41 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v59, (const WCHAR **)off_180403E48, v39);
  if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                        a3,
                        (HSTRING)v41[1].Reserved.Reserved1,
                        v42) )
  {
    tip2::start_and_watch_errors<tip2::tip_test<tip2::details::merged_data<_tip_ShareSheetResizeTest,_tip_ShareSheetResizeTest>>>((struct wil::details::IFailureCallback *)v57);
    if ( (unsigned __int8)tip2::details::shared_data<1,0,0>::is_running(v58 + 8) )
    {
      tip2::test_data_control<tip2::details::merged_data<_tip_ShareSheetResizeTest,_tip_ShareSheetResizeTest>>::test_data_control<tip2::details::merged_data<_tip_ShareSheetResizeTest,_tip_ShareSheetResizeTest>>(
        (__int64 *)&v54,
        &v58);
      *((_BYTE *)v54 + 272) = 1;
      tip2::test_data_control<tip2::details::merged_data<_tip_ShareSheetResizeTest,_tip_ShareSheetResizeTest>>::~test_data_control<tip2::details::merged_data<_tip_ShareSheetResizeTest,_tip_ShareSheetResizeTest>>((void **)&v54);
    }
    v56[0] = 0LL;
    v54 = a4;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v54);
    v52 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v59, (const WCHAR **)off_180403E40, v51);
    v49 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<Windows::Foundation::Size>(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)&v54,
            (HSTRING)v52[1].Reserved.Reserved1,
            v53,
            v56);
    PropVal = v49;
    if ( v49 < 0 )
    {
      v50 = 980LL;
      goto LABEL_49;
    }
    v49 = CSharePickerExperienceManager::ResizeWindow(v40, v56[0]);
    PropVal = v49;
    if ( v49 < 0 )
    {
      v50 = 981LL;
      goto LABEL_49;
    }
LABEL_50:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v54);
    tip2::test_watcher<tip2::details::merged_data<_tip_ShareSheetResizeTest,_tip_ShareSheetResizeTest>>::~test_watcher<tip2::details::merged_data<_tip_ShareSheetResizeTest,_tip_ShareSheetResizeTest>>((__int64)v57);
    return 0LL;
  }
  v44 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v59, (const WCHAR **)off_180403E38, v43);
  if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                        a3,
                        (HSTRING)v44[1].Reserved.Reserved1,
                        v45) )
  {
    tip2::start_and_watch_errors<tip2::tip_test<tip2::details::merged_data<_tip_ShareSheetResizeTest,_tip_ShareSheetResizeTest>>>((struct wil::details::IFailureCallback *)v57);
    if ( (unsigned __int8)tip2::details::shared_data<1,0,0>::is_running(v58 + 8) )
    {
      tip2::test_data_control<tip2::details::merged_data<_tip_ShareSheetResizeTest,_tip_ShareSheetResizeTest>>::test_data_control<tip2::details::merged_data<_tip_ShareSheetResizeTest,_tip_ShareSheetResizeTest>>(
        (__int64 *)&v54,
        &v58);
      *((_BYTE *)v54 + 272) = 1;
      tip2::test_data_control<tip2::details::merged_data<_tip_ShareSheetResizeTest,_tip_ShareSheetResizeTest>>::~test_data_control<tip2::details::merged_data<_tip_ShareSheetResizeTest,_tip_ShareSheetResizeTest>>((void **)&v54);
    }
    v56[0] = 0LL;
    v54 = a4;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v54);
    v47 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v59, (const WCHAR **)off_180403E40, v46);
    v49 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<Windows::Foundation::Size>(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)&v54,
            (HSTRING)v47[1].Reserved.Reserved1,
            v48,
            v56);
    PropVal = v49;
    if ( v49 < 0 )
    {
      v50 = 992LL;
LABEL_49:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v50,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
        (const char *)(unsigned int)v49);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v54);
      tip2::test_watcher<tip2::details::merged_data<_tip_ShareSheetResizeTest,_tip_ShareSheetResizeTest>>::~test_watcher<tip2::details::merged_data<_tip_ShareSheetResizeTest,_tip_ShareSheetResizeTest>>((__int64)v57);
      return (unsigned int)PropVal;
    }
    v49 = CSharePickerExperienceManager::ResizeWindowWithScaling(v40, v56[0]);
    PropVal = v49;
    if ( v49 < 0 )
    {
      v50 = 993LL;
      goto LABEL_49;
    }
    goto LABEL_50;
  }
  return 0LL;
}
