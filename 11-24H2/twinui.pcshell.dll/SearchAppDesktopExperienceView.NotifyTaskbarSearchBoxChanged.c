/*
 * XREFs of ?NotifyTaskbarSearchBoxChanged@SearchAppDesktopExperienceView@@AEAAJXZ
 * Callers:
 *     ?OnPearlRectChanged@SearchAppDesktopExperienceView@@UEAAJXZ
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$ActivateInstance@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$SetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJEPEAPEAUIInspectable@@@ZE@Z
 *     ??$SetValue@H@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJHPEAPEAUIInspectable@@@ZH@Z
 *     ??0PropertySetHelper@ShellHelpers@Internal@Windows@@QEAA@PEAUIPropertySet@Collections@Foundation@3@@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?GetSearchBoxHeight@SearchAppDesktopExperienceView@@AEAAHPEAUHMONITOR__@@@Z
 *     ?GetStuckPlace@SearchAppDesktopExperienceView@@AEAAJPEAUHMONITOR__@@PEAW4EDGEUI_TRAYSTUCKPLACE@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsTraySearchBoxVisible@SearchAppDesktopExperienceView@@AEAAJPEAUHMONITOR__@@PEA_N@Z
 *     ?NotifyView@SearchAppDesktopExperienceView@@AEAAJPEBGPEAUIPropertySet@Collections@Foundation@Windows@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UnscaleByPerMonitorDPI@ExperienceManagerUtils@@YAHHPEAUHMONITOR__@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SearchAppDesktopExperienceView::NotifyTaskbarSearchBoxChanged(SearchAppDesktopExperienceView *this)
{
  float v2; // xmm0_4
  float v3; // xmm1_4
  ExperienceManagerUtils *v4; // rax
  HMONITOR v5; // r8
  ExperienceManagerUtils *v6; // rsi
  unsigned int SearchBoxHeight; // eax
  HMONITOR v8; // r8
  unsigned int v9; // r14d
  int StuckPlace; // ebx
  __int64 v11; // rdx
  HMONITOR v13; // rax
  int v14; // eax
  HSTRING_HEADER *v15; // rax
  __int64 (__fastcall ***v16)(_QWORD, GUID *, __int64 *); // r8
  int v17; // eax
  __int64 v18; // rdx
  unsigned int v19; // ebx
  HSTRING_HEADER *v20; // rax
  __int64 (__fastcall ***v21)(_QWORD, GUID *, __int64 *); // r8
  HSTRING_HEADER *v22; // rax
  __int64 v23; // r8
  HSTRING_HEADER *v24; // rax
  __int64 v25; // r8
  bool v26; // [rsp+20h] [rbp-60h] BYREF
  bool v27; // [rsp+21h] [rbp-5Fh] BYREF
  POINT pt; // [rsp+28h] [rbp-58h] BYREF
  unsigned int v29; // [rsp+30h] [rbp-50h] BYREF
  struct Windows::Foundation::Collections::IPropertySet *v30; // [rsp+38h] [rbp-48h] BYREF
  RECT rc; // [rsp+40h] [rbp-40h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-30h] BYREF
  __int64 v33; // [rsp+68h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v2 = *((float *)this + 45);
  rc.left = (int)v2;
  v3 = *((float *)this + 46);
  rc.top = (int)v3;
  rc.right = (int)(float)(v2 + *((float *)this + 47));
  rc.bottom = (int)(float)(v3 + *((float *)this + 48));
  v4 = (ExperienceManagerUtils *)MonitorFromRect(&rc, 0);
  v6 = v4;
  if ( v4 )
  {
    SearchBoxHeight = SearchAppDesktopExperienceView::GetSearchBoxHeight(this, v4, v5);
    v9 = ExperienceManagerUtils::UnscaleByPerMonitorDPI((ExperienceManagerUtils *)SearchBoxHeight, v6, v8);
    v29 = 0;
    StuckPlace = SearchAppDesktopExperienceView::GetStuckPlace(this, (HMONITOR)v6, (enum EDGEUI_TRAYSTUCKPLACE *)&v29);
    if ( StuckPlace < 0 )
    {
      v11 = 2120LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v11,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\searchappdesktopexperienceview.cpp",
        (const char *)(unsigned int)StuckPlace);
      return (unsigned int)StuckPlace;
    }
    v26 = 0;
    StuckPlace = SearchAppDesktopExperienceView::IsTraySearchBoxVisible(this, (HMONITOR)v6, &v26);
    if ( StuckPlace < 0 )
    {
      v11 = 2124LL;
      goto LABEL_4;
    }
    pt = 0LL;
    v13 = MonitorFromPoint(0LL, 1u);
    v27 = 0;
    StuckPlace = SearchAppDesktopExperienceView::IsTraySearchBoxVisible(this, v13, &v27);
    if ( StuckPlace < 0 )
    {
      v11 = 2130LL;
      goto LABEL_4;
    }
    v30 = 0LL;
    v33 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Foundation.Collections.ValueSet",
      0x28u,
      0x27u);
    v14 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>>(
            v33,
            (__int64 *)&v30);
    StuckPlace = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2133LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\searchappdesktopexperienceview.cpp",
        (const char *)(unsigned int)v14);
LABEL_23:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
      return (unsigned int)StuckPlace;
    }
    Windows::Internal::ShellHelpers::PropertySetHelper::PropertySetHelper(
      (Windows::Internal::ShellHelpers::PropertySetHelper *)&pt,
      v30);
    v15 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&off_1807C5B70);
    v17 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<int>(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)&pt,
            (HSTRING)v15[1].Reserved.Reserved1,
            v16,
            v9);
    StuckPlace = v17;
    if ( v17 < 0 )
    {
      v18 = 2136LL;
LABEL_22:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v18,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\searchappdesktopexperienceview.cpp",
        (const char *)(unsigned int)v17);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pt);
      goto LABEL_23;
    }
    v19 = v29;
    v20 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&off_1807C5B58);
    v17 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<int>(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)&pt,
            (HSTRING)v20[1].Reserved.Reserved1,
            v21,
            v19);
    StuckPlace = v17;
    if ( v17 < 0 )
    {
      v18 = 2138LL;
      goto LABEL_22;
    }
    v22 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&off_1807C5B60);
    v17 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<unsigned char>(
            &pt,
            (__int64)v22[1].Reserved.Reserved1,
            v23,
            v26);
    StuckPlace = v17;
    if ( v17 < 0 )
    {
      v18 = 2140LL;
      goto LABEL_22;
    }
    v24 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&off_1807C5B78);
    v17 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<unsigned char>(
            &pt,
            (__int64)v24[1].Reserved.Reserved1,
            v25,
            v27);
    StuckPlace = v17;
    if ( v17 < 0 )
    {
      v18 = 2142LL;
      goto LABEL_22;
    }
    v17 = SearchAppDesktopExperienceView::NotifyView(this, L"NotifyTaskbarSearchBoxChange", v30);
    StuckPlace = v17;
    if ( v17 < 0 )
    {
      v18 = 2144LL;
      goto LABEL_22;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pt);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
  }
  return 0LL;
}
