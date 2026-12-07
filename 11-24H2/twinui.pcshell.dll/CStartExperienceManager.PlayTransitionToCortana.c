/*
 * XREFs of ?PlayTransitionToCortana@CStartExperienceManager@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$ActivateInstance@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$SetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJEPEAPEAUIInspectable@@@ZE@Z
 *     ??$SetValue@N@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJNPEAPEAUIInspectable@@@ZN@Z
 *     ??$SetValue@USize@Foundation@Windows@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJUSize@63@PEAPEAUIInspectable@@@Z1@Z
 *     ??0PropertySetHelper@ShellHelpers@Internal@Windows@@QEAA@PEAUIPropertySet@Collections@Foundation@3@@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?GetDefaultCortanaWidthWithoutGutter@@YAHPEBUtagRECT@@H@Z
 *     ?GetDWORD@CortanaFeatureConfiguration@@YAJW4FeatureId@1@PEAK@Z
 *     ?GetMonitorInformation@CStartExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@PEAUtagRECT@@PEAW4EDGEUI_TRAYSTUCKPLACE@@PEA_NPEAPEAUHMONITOR__@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsWideQFDeltaEnabled@CortanaFlightingHelpers@@YAEXZ
 *     ?Reactivate@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@1@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CStartExperienceManager::PlayTransitionToCortana(
        __int64 (__fastcall ****this)(__int64 a1, int *a2, __int64 a3),
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2)
{
  struct CSingleViewShellExperience *v3; // rdx
  int MonitorInformation; // ebx
  int v5; // eax
  __int64 v6; // r9
  __int64 v7; // rdx
  __m128 v8; // xmm8
  int v9; // ecx
  __m128 v10; // xmm6
  CortanaFlightingHelpers *v11; // rcx
  int DpiForMonitor; // eax
  HSTRING_HEADER *v13; // rax
  __int64 (__fastcall ***v14)(_QWORD, GUID *, __int64 *); // r8
  HSTRING_HEADER *v15; // rax
  __int64 (__fastcall ***v16)(_QWORD, GUID *, __int64 *); // r8
  bool v17; // zf
  char v18; // bl
  HSTRING_HEADER *v19; // rax
  __int64 v20; // r8
  struct Windows::Foundation::Collections::IPropertySet *v21; // rbx
  HSTRING_HEADER *v22; // rax
  struct Windows::Foundation::Collections::IPropertySet *v23; // r9
  bool v25[4]; // [rsp+38h] [rbp-79h] BYREF
  int v26; // [rsp+3Ch] [rbp-75h] BYREF
  struct Windows::Foundation::Collections::IPropertySet *v27; // [rsp+40h] [rbp-71h] BYREF
  int v28; // [rsp+48h] [rbp-69h] BYREF
  int v29; // [rsp+4Ch] [rbp-65h] BYREF
  HMONITOR hMonitor; // [rsp+50h] [rbp-61h] BYREF
  HWND hWnd[2]; // [rsp+58h] [rbp-59h] BYREF
  char v32; // [rsp+68h] [rbp-49h]
  HSTRING_HEADER hstringHeader; // [rsp+70h] [rbp-41h] BYREF
  __int64 v34; // [rsp+88h] [rbp-29h]
  tagMONITORINFO mi; // [rsp+90h] [rbp-21h] BYREF
  HSTRING_HEADER v36; // [rsp+B8h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+5Fh]

  hWnd[0] = (HWND)ExperienceManagerUtils::WindowFromViewWrapper(this[38], a2);
  EnableWindow(hWnd[0], 0);
  hWnd[1] = (HWND)hWnd;
  v32 = 1;
  *(_OWORD *)&hstringHeader.Reserved.Reserved1 = 0LL;
  v25[0] = 0;
  v28 = 0;
  hMonitor = 0LL;
  MonitorInformation = CStartExperienceManager::GetMonitorInformation(
                         (CStartExperienceManager *)(this - 5),
                         v3,
                         (struct tagRECT *)&hstringHeader,
                         (enum EDGEUI_TRAYSTUCKPLACE *)&v28,
                         v25,
                         &hMonitor);
  if ( MonitorInformation < 0 )
  {
    goto LABEL_27;
  }
  v27 = 0LL;
  v34 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Foundation.Collections.ValueSet",
    0x28u,
    0x27u);
  v5 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>>(
         v34,
         (__int64 *)&v27);
  MonitorInformation = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1468LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
      (const char *)(unsigned int)v5);
LABEL_26:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
LABEL_27:
    EnableWindow(hWnd[0], 1);
    return (unsigned int)MonitorInformation;
  }
  Windows::Internal::ShellHelpers::PropertySetHelper::PropertySetHelper(
    (Windows::Internal::ShellHelpers::PropertySetHelper *)&hstringHeader,
    v27);
  mi.cbSize = 40;
  memset(&mi.rcMonitor, 0, 36);
  if ( !GetMonitorInfoW(hMonitor, &mi) )
  {
    MonitorInformation = -2147418113;
    v6 = 2147549183LL;
    v7 = 1476LL;
LABEL_25:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
      (const char *)v6);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&hstringHeader);
    goto LABEL_26;
  }
  v8 = (__m128)*((unsigned int *)this + 177);
  v9 = 344;
  if ( mi.rcMonitor.right - mi.rcMonitor.left < 1196 )
  {
    v9 = 320;
  }
  v10 = (__m128)COERCE_UNSIGNED_INT((float)v9);
  v10.m128_f32[0] = v10.m128_f32[0] + 48.0;
  v26 = 0;
  CortanaFeatureConfiguration::GetDWORD((CortanaFeatureConfiguration *)0x37, &v26);
  if ( v26 || CortanaFlightingHelpers::IsWideQFDeltaEnabled(v11) )
  {
    v26 = 0;
    v29 = 0;
    DpiForMonitor = GetDpiForMonitor((__int64)hMonitor, 0LL, (__int64)&v26, (__int64)&v29);
    MonitorInformation = DpiForMonitor;
    if ( DpiForMonitor < 0 )
    {
      v7 = 1485LL;
LABEL_24:
      v6 = (unsigned int)DpiForMonitor;
      goto LABEL_25;
    }
    v10 = (__m128)COERCE_UNSIGNED_INT((float)(int)GetDefaultCortanaWidthWithoutGutter(&mi.rcMonitor, v26));
    v10.m128_f32[0] = v10.m128_f32[0] + 48.0;
  }
  v13 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v36, (const WCHAR **)&off_1807C59C0);
  DpiForMonitor = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<Windows::Foundation::Size>(
                    (Windows::Internal::ShellHelpers::PropertySetHelper *)&hstringHeader,
                    (HSTRING)v13[1].Reserved.Reserved1,
                    v14,
                    _mm_unpacklo_ps(v10, v8).m128_i64[0]);
  MonitorInformation = DpiForMonitor;
  if ( DpiForMonitor < 0 )
  {
    v7 = 1494LL;
    goto LABEL_24;
  }
  v15 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v36, (const WCHAR **)&off_1807C59D0);
  DpiForMonitor = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<double>(
                    (Windows::Internal::ShellHelpers::PropertySetHelper *)&hstringHeader,
                    (HSTRING)v15[1].Reserved.Reserved1,
                    v16);
  MonitorInformation = DpiForMonitor;
  if ( DpiForMonitor < 0 )
  {
    v7 = 1497LL;
    goto LABEL_24;
  }
  if ( v25[0] )
  {
    v17 = v28 == 0;
  }
  else
  {
    v17 = v28 == 2;
  }
  v18 = !v17;
  v19 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v36, (const WCHAR **)&off_1807C59A0);
  DpiForMonitor = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<unsigned char>(
                    &hstringHeader,
                    (__int64)v19[1].Reserved.Reserved1,
                    v20,
                    v18);
  MonitorInformation = DpiForMonitor;
  if ( DpiForMonitor < 0 )
  {
    v7 = 1519LL;
    goto LABEL_24;
  }
  v21 = v27;
  v22 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v36, (const WCHAR **)&off_1807C59D8);
  DpiForMonitor = CSingleViewShellExperience::Reactivate(
                    (CSingleViewShellExperience *)(this + 35),
                    (HSTRING)v22[1].Reserved.Reserved1,
                    v21,
                    v23);
  MonitorInformation = DpiForMonitor;
  if ( DpiForMonitor < 0 )
  {
    v7 = 1524LL;
    goto LABEL_24;
  }
  *((_BYTE *)this + 728) = 1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&hstringHeader);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
  return 0LL;
}
