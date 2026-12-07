/*
 * XREFs of ?ControlGainedForActivation@CDesktopPositioner@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0$0BA@@StringReference@Internal@Windows@@QEAA@AEAY0BA@$$CBG@Z
 *     ??$?0$0BE@@StringReference@Internal@Windows@@QEAA@AEAY0BE@$$CBG@Z
 *     ??$?0$0BF@@StringReference@Internal@Windows@@QEAA@AEAY0BF@$$CBG@Z
 *     ??$?0$0BG@@StringReference@Internal@Windows@@QEAA@AEAY0BG@$$CBG@Z
 *     ??$?0$0BH@@StringReference@Internal@Windows@@QEAA@AEAY0BH@$$CBG@Z
 *     ??$com_copy@UIPropertySet@Collections@Foundation@Windows@@AEAPEAUIUnknown@@@wil@@YA?AV?$com_ptr_t@UIPropertySet@Collections@Foundation@Windows@@Uerr_exception_policy@wil@@@0@AEAPEAUIUnknown@@@Z
 *     ??$GetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAE@Z1@Z
 *     ??$GetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAI@Z1@Z
 *     ??0PropertySetHelper@ShellHelpers@Internal@Windows@@QEAA@PEAUIPropertySet@Collections@Foundation@3@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MaximizeWindow@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SnapLauncherAPI@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_VwUpdates@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CreateAppViewOperationWithTitleBarAndChromeConfigured@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEAPEAUIApplicationViewOperation@@@Z
 *     ?GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PEAW4ActivationPropertyFlags@1@PEAUViewSizePreferences@1@@Z
 *     ?GetInsertAfterWindowFromForegroundWindow@CDesktopPositioner@@AEAAPEAUHWND__@@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?PositionViewForPositionerHandoff@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEAUIApplicationViewOperation@@W4SHELL_POSITIONER_TYPE@@PEAUIAppLayout@@PEAUIUnknown@@@Z
 *     ?PositionViewWithOptions@CDesktopPositioner@@AEAAJPEAUIApplicationView@@UtagRECT@@W4TRY_POSITION_VIEW_FLAGS@@PEAUIImmersiveMonitor@@HW4BoundsPreference@WindowManagement@UI@Windows@@H@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ShouldMaximizeViewByDefault@CDesktopPositioner@@AEAA_NPEAUIApplicationView@@@Z
 *     ?ShouldMaximizeWindow@CDesktopPositioner@@AEAA_NPEAUIApplicationView@@@Z
 *     ?TryGetSnapId@CDesktopPositioner@@AEAAHPEAUIApplicationView@@PEAUIUnknown@@@Z
 *     ?TryGetSnapRectForAppView@CDesktopPositioner@@AEAA_NPEAUIApplicationView@@PEAUIUnknown@@PEAURect@Foundation@Windows@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IsPeoplePane
 *     wcscmp_0
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CDesktopPositioner::ControlGainedForActivation(
        __int64 **a1,
        struct IApplicationView *a2,
        int a3,
        __int64 (__fastcall ***a4)(struct IApplicationView *, GUID *, ViewSizePreferenceHelpers **))
{
  int DetailsForActivation; // ebx
  __int64 v9; // rdx
  int v11; // eax
  int v12; // eax
  struct Windows::Foundation::Collections::IPropertySet **v13; // rax
  int v14; // eax
  __int64 v15; // rdx
  int v16; // r12d
  CDesktopPositioner *v17; // rcx
  __int64 v18; // r8
  const char *v19; // r9
  char ShouldMaximizeViewByDefault; // al
  char IsEnabled; // al
  CDesktopPositioner *v22; // rcx
  const unsigned __int16 *v23; // rdx
  unsigned int SnapId; // r9d
  void (__fastcall *v25)(struct IApplicationViewOperation *, HSTRING *); // r8
  int (__fastcall *v26)(struct IApplicationView *, wchar_t **); // rbx
  __int64 *v27; // rcx
  __int64 v28; // rax
  int v29; // eax
  int v30; // eax
  int v31; // eax
  int v32; // eax
  __int64 v33; // rdx
  __int64 *v34; // rax
  __int64 v35; // r8
  const unsigned __int16 *v36; // rdx
  __int64 *v37; // rax
  __int64 v38; // r8
  __int64 *v39; // rax
  __int64 v40; // r8
  const unsigned __int16 *v41; // rdx
  __int64 *v42; // rax
  __int64 v43; // r8
  __int64 *v44; // rax
  __int64 v45; // r8
  __int64 *v46; // rax
  __int64 v47; // r8
  void (__fastcall *v48)(struct IApplicationView *, HWND); // rbx
  HWND InsertAfterWindowFromForegroundWindow; // rax
  __int64 *v50; // [rsp+20h] [rbp-A9h]
  _BYTE v51[8]; // [rsp+40h] [rbp-89h] BYREF
  __int64 (__fastcall ***v52)(_QWORD, GUID *, __int64 *); // [rsp+48h] [rbp-81h] BYREF
  struct IApplicationViewOperation *v53; // [rsp+50h] [rbp-79h] BYREF
  int v54; // [rsp+58h] [rbp-71h] BYREF
  _BYTE v55[12]; // [rsp+5Ch] [rbp-6Dh] BYREF
  HSTRING v56; // [rsp+68h] [rbp-61h] BYREF
  int v57; // [rsp+70h] [rbp-59h] BYREF
  wchar_t *String1; // [rsp+78h] [rbp-51h] BYREF
  __int64 v59; // [rsp+80h] [rbp-49h]
  __int64 v60; // [rsp+88h] [rbp-41h]
  __int64 v61; // [rsp+90h] [rbp-39h] BYREF
  __int128 v62; // [rsp+98h] [rbp-31h] BYREF
  HSTRING string[4]; // [rsp+B0h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+5Fh]

  *(_QWORD *)&v62 = a4;
  *(_DWORD *)v55 = 0;
  DetailsForActivation = PositionerPropertySetHelpers::GetDetailsForActivation(
                           (PositionerPropertySetHelpers *)a1,
                           a4,
                           (struct IUnknown *)v55,
                           0LL);
  if ( DetailsForActivation < 0 )
  {
    v9 = 682LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
      (const char *)(unsigned int)DetailsForActivation);
    return (unsigned int)DetailsForActivation;
  }
  if ( (v55[0] & 5) == 0 && !IsPeoplePane((__int64 *)a2) )
  {
    v54 = 0;
    DetailsForActivation = (*(__int64 (__fastcall **)(struct IApplicationView *, int *))(*(_QWORD *)a2 + 216LL))(
                             a2,
                             &v54);
    if ( DetailsForActivation < 0 )
    {
      v9 = 691LL;
      goto LABEL_3;
    }
    v11 = (*(__int64 (__fastcall **)(struct IApplicationView *, __int64))(*(_QWORD *)a2 + 224LL))(a2, 1LL);
    if ( v11 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        694LL,
        (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
        (const char *)(unsigned int)v11);
    }
    v53 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v53);
    v12 = CDesktopPositioner::CreateAppViewOperationWithTitleBarAndChromeConfigured(
            (CDesktopPositioner *)(a1 - 18),
            a2,
            &v53);
    DetailsForActivation = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        698LL,
        (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
        (const char *)(unsigned int)v12);
LABEL_68:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v53);
      return (unsigned int)DetailsForActivation;
    }
    v13 = (struct Windows::Foundation::Collections::IPropertySet **)wil::com_copy<Windows::Foundation::Collections::IPropertySet,IUnknown * &>(
                                                                      &v61,
                                                                      (__int64 (__fastcall ****)(_QWORD, GUID *, _QWORD *))&v62);
    Windows::Internal::ShellHelpers::PropertySetHelper::PropertySetHelper(
      (Windows::Internal::ShellHelpers::PropertySetHelper *)&v52,
      *v13);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v61);
    if ( a3 )
    {
      v14 = CDesktopPositioner::PositionViewForPositionerHandoff(
              (__int64)(a1 - 18),
              (__int64)a2,
              (__int64)v53,
              a3,
              0,
              (char)a4);
      DetailsForActivation = v14;
      if ( v14 < 0 )
      {
        v15 = 705LL;
LABEL_16:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v15,
          (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
          (const char *)(unsigned int)v14);
LABEL_17:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v52);
        goto LABEL_68;
      }
    }
    v16 = v55[0] & 0x10;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_MaximizeWindow>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_MaximizeWindow>::GetImpl'::`2'::impl) )
    {
      if ( v54 )
      {
        goto LABEL_27;
      }
      if ( CDesktopPositioner::ShouldMaximizeWindow(
             (CDesktopPositioner *)(a1 - 18),
             (__int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **))a2,
             v18,
             v19) )
      {
LABEL_26:
        (*(void (__fastcall **)(struct IApplicationViewOperation *, __int64))(*(_QWORD *)v53 + 48LL))(v53, 3LL);
LABEL_70:
        if ( (v55[0] & 2) != 0 || (*(int (__fastcall **)(struct IApplicationView *))(*(_QWORD *)a2 + 56LL))(a2) < 0 )
        {
          if ( !v54 )
          {
            v48 = *(void (__fastcall **)(struct IApplicationView *, HWND))(*(_QWORD *)a2 + 120LL);
            InsertAfterWindowFromForegroundWindow = CDesktopPositioner::GetInsertAfterWindowFromForegroundWindow(v17);
            v48(a2, InsertAfterWindowFromForegroundWindow);
            (*(void (__fastcall **)(struct IApplicationViewOperation *, __int64))(*(_QWORD *)v53 + 96LL))(v53, 1LL);
          }
          (*(void (__fastcall **)(struct IApplicationView *))(*(_QWORD *)a2 + 352LL))(a2);
        }
        v14 = (*(__int64 (__fastcall **)(struct IApplicationView *, struct IApplicationViewOperation *))(*(_QWORD *)a2 + 320LL))(
                a2,
                v53);
        DetailsForActivation = v14;
        if ( v14 < 0 )
        {
          v15 = 834LL;
          goto LABEL_16;
        }
LABEL_67:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v52);
        DetailsForActivation = 0;
        goto LABEL_68;
      }
      if ( v16 )
      {
LABEL_27:
        if ( !v52 )
        {
          goto LABEL_70;
        }
        IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_SnapLauncherAPI>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SnapLauncherAPI>::GetImpl'::`2'::impl);
        v22 = (CDesktopPositioner *)(a1 - 18);
        if ( IsEnabled )
        {
          v62 = 0LL;
          if ( CDesktopPositioner::TryGetSnapRectForAppView(
                 v22,
                 (__int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **))a2,
                 (struct IUnknown *)a4,
                 (struct Windows::Foundation::Rect *)&v62) )
          {
LABEL_33:
            v25 = *(void (__fastcall **)(struct IApplicationViewOperation *, HSTRING *))(*(_QWORD *)v53 + 56LL);
            LODWORD(string[0]) = (int)*(float *)&v62;
            HIDWORD(string[0]) = (int)*((float *)&v62 + 1);
            LODWORD(string[1]) = (int)(float)(*((float *)&v62 + 2) + *(float *)&v62);
            HIDWORD(string[1]) = (int)(float)(*((float *)&v62 + 3) + *((float *)&v62 + 1));
            v25(v53, string);
            (*(void (__fastcall **)(struct IApplicationViewOperation *, __int64))(*(_QWORD *)v53 + 48LL))(v53, 4LL);
            (*(void (__fastcall **)(struct IApplicationViewOperation *, __int64))(*(_QWORD *)v53 + 64LL))(v53, 2LL);
            goto LABEL_34;
          }
        }
        else
        {
          SnapId = CDesktopPositioner::TryGetSnapId(
                     v22,
                     (__int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **))a2,
                     (struct IUnknown *)a4);
          if ( SnapId != -1 )
          {
            v62 = 0LL;
            if ( (*(int (__fastcall **)(__int64 *, _QWORD, __int128 *))(*a1[26] + 80))(a1[26], SnapId, &v62) >= 0 )
            {
              goto LABEL_33;
            }
          }
        }
        v51[0] = 0;
        v34 = (__int64 *)Windows::Internal::StringReference::StringReference(
                           string,
                           (const unsigned __int16 (*)[16])v23);
        if ( (int)Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned char>(&v52, *v34, v35, v51) >= 0
          && v51[0] )
        {
          *(_DWORD *)&v55[4] = 0;
          v56 = 0LL;
          *(_DWORD *)&v55[8] = 0;
          v57 = 0;
          v37 = (__int64 *)Windows::Internal::StringReference::StringReference(
                             string,
                             (const unsigned __int16 (*)[21])v36);
          v14 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned int>(&v52, *v37, v38, &v55[4]);
          DetailsForActivation = v14;
          if ( v14 < 0 )
          {
            v15 = 760LL;
            goto LABEL_16;
          }
          v39 = (__int64 *)Windows::Internal::StringReference::StringReference(string, L"TryPositionView.Right");
          v14 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned int>(&v52, *v39, v40, &v56);
          DetailsForActivation = v14;
          if ( v14 < 0 )
          {
            v15 = 761LL;
            goto LABEL_16;
          }
          v42 = (__int64 *)Windows::Internal::StringReference::StringReference(
                             string,
                             (const unsigned __int16 (*)[20])v41);
          v14 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned int>(&v52, *v42, v43, &v55[8]);
          DetailsForActivation = v14;
          if ( v14 < 0 )
          {
            v15 = 762LL;
            goto LABEL_16;
          }
          v44 = (__int64 *)Windows::Internal::StringReference::StringReference(string, L"TryPositionView.Bottom");
          v14 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned int>(
                  &v52,
                  *v44,
                  v45,
                  (_DWORD *)&v56 + 1);
          DetailsForActivation = v14;
          if ( v14 < 0 )
          {
            v15 = 763LL;
            goto LABEL_16;
          }
          v46 = (__int64 *)Windows::Internal::StringReference::StringReference(string, L"TryPositionView.Flags");
          v14 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned int>(&v52, *v46, v47, &v57);
          DetailsForActivation = v14;
          if ( v14 < 0 )
          {
            v15 = 764LL;
            goto LABEL_16;
          }
          string[0] = *(HSTRING *)&v55[4];
          string[1] = v56;
          v14 = CDesktopPositioner::PositionViewWithOptions((__int64)(a1 - 18), a2, (__int128 *)string, v57, v50);
          DetailsForActivation = v14;
          if ( v14 < 0 )
          {
            v15 = 768LL;
            goto LABEL_16;
          }
        }
LABEL_34:
        String1 = 0LL;
        v59 = 0LL;
        v60 = 0LL;
        if ( a1[25] )
        {
          wil::details::FeatureImpl<__WilFeatureTraits_Feature_VwUpdates>::__private_IsEnabledPreCheck(
            (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_VwUpdates>::GetImpl'::`2'::impl,
            3u);
          v26 = *(int (__fastcall **)(struct IApplicationView *, wchar_t **))(*(_QWORD *)a2 + 136LL);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&String1);
          v59 = -1LL;
          v60 = -1LL;
          if ( v26(a2, &String1) >= 0
            && !wcscmp_0(
                  String1,
                  L"windows.immersivecontrolpanel_cw5n1h2txyewy!microsoft.windows.immersivecontrolpanel") )
          {
            *(_QWORD *)&v62 = 0LL;
            v27 = a1[25];
            v28 = *v27;
            *(_QWORD *)&v62 = 0LL;
            v29 = (*(__int64 (__fastcall **)(__int64 *, __int128 *))(v28 + 48))(v27, &v62);
            if ( v29 < 0 )
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                780LL,
                (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
                (const char *)(unsigned int)v29);
            }
            if ( (_QWORD)v62 )
            {
              v30 = (*(__int64 (__fastcall **)(__int64 *, struct IApplicationView *))(*a1[25] + 32))(a1[25], a2);
              if ( v30 < 0 )
              {
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  784LL,
                  (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
                  (const char *)(unsigned int)v30);
              }
            }
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v62);
          }
        }
        if ( !v16 )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&String1);
          goto LABEL_70;
        }
        if ( !v54 )
        {
          v31 = (*(__int64 (__fastcall **)(struct IApplicationView *, __int64))(*(_QWORD *)a2 + 96LL))(a2, 1LL);
          if ( v31 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              795LL,
              (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
              (const char *)(unsigned int)v31);
          }
          v32 = (*(__int64 (__fastcall **)(struct IApplicationViewOperation *, __int64))(*(_QWORD *)v53 + 48LL))(
                  v53,
                  1LL);
          DetailsForActivation = v32;
          if ( v32 < 0 )
          {
            v33 = 797LL;
LABEL_49:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              v33,
              (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
              (const char *)(unsigned int)v32);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&String1);
            goto LABEL_17;
          }
          v32 = (*(__int64 (__fastcall **)(struct IApplicationView *, struct IApplicationViewOperation *))(*(_QWORD *)a2 + 320LL))(
                  a2,
                  v53);
          DetailsForActivation = v32;
          if ( v32 < 0 )
          {
            v33 = 798LL;
            goto LABEL_49;
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&String1);
        goto LABEL_67;
      }
      ShouldMaximizeViewByDefault = CDesktopPositioner::ShouldMaximizeViewByDefault(
                                      (CDesktopPositioner *)(a1 - 18),
                                      (__int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **))a2);
    }
    else
    {
      if ( v54 )
      {
        goto LABEL_27;
      }
      ShouldMaximizeViewByDefault = CDesktopPositioner::ShouldMaximizeWindow(
                                      (CDesktopPositioner *)(a1 - 18),
                                      (__int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **))a2,
                                      v18,
                                      v19);
    }
    if ( ShouldMaximizeViewByDefault )
    {
      goto LABEL_26;
    }
    goto LABEL_27;
  }
  return 0LL;
}
