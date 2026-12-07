/*
 * XREFs of ?CreateAppViewOperationToUpdateView@VoiceAssistantPositioner@@AEAAJPEAUIApplicationView@@PEAPEAUIApplicationViewOperation@@@Z
 * Callers:
 *     ?UpdateManagedView@VoiceAssistantPositioner@@AEAAJXZ
 * Callees:
 *     ??$Make@VApplicationViewOperation@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VApplicationViewOperation@@@12@XZ
 *     ??$MakeAndInitialize@VCCommonApplicationViewPosition@@UIApplicationViewPosition@@AEAUtagRECT@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@@012@AEAUtagRECT@@@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ComputeVoiceAssistantWindowRect@VoiceAssistantPositioner@@AEAA?AUtagRECT@@W4EDGEUI_TRAYSTUCKPLACE@@HHU2@1111H@Z
 *     ?Current@TaskbarLayout@Shell@UI@WindowsUdk@winrt@@SA@XZ
 *     ?get@?$static_lazy@VVoiceAssistantPositionerTelemetry@@@details@wil@@QEAAPEAVVoiceAssistantPositionerTelemetry@@P6AXXZ@Z
 *     ?GetDisplayMonitorInfoForMonitor@?$consume_WindowsUdk_UI_Shell_IDisplayMonitorInfoCollection@UIDisplayMonitorInfoCollection@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@_K@Z
 *     ?GetMonitorInformation@VoiceAssistantPositioner@@AEAAJPEAUHMONITOR__@@PEAW4EDGEUI_TRAYSTUCKPLACE@@PEAUtagRECT@@22@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VApplicationViewOperation@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsEnabled@VoiceAssistantPositionerTelemetry@@SA_NE_K@Z
 *     ?Mirror_IsThreadRTL@@YAHXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ScaleByPerMonitorDPI@ExperienceManagerUtils@@YAHHPEAUHMONITOR__@@@Z
 *     ?VAPositioner_CreateAppViewOperationToUpdateView_@VoiceAssistantPositionerTelemetry@@QEBAXPEAUIApplicationView@@_NUtagRECT@@HHUtagSIZE@@@Z
 *     ?View@?$consume_WindowsUdk_UI_Shell_IViewVisibilityChangedEventArgs@UIViewVisibilityChangedEventArgs@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall VoiceAssistantPositioner::CreateAppViewOperationToUpdateView(
        VoiceAssistantPositioner *this,
        struct IApplicationView *a2,
        struct IApplicationViewOperation **a3)
{
  VoiceAssistantPositioner *v4; // r14
  __int64 *v5; // rax
  __int64 v6; // rbx
  unsigned int v7; // edi
  __int64 v8; // r9
  __int64 v9; // rdx
  int v10; // eax
  __int64 (__fastcall *v11)(char *, struct IApplicationView *, int *, __int64 *); // rdi
  int MonitorInformation; // eax
  __int64 v13; // rdx
  HMONITOR v14; // r12
  int IsThreadRTL; // eax
  LONG left; // ecx
  const char *v17; // r9
  int v18; // eax
  HMONITOR v19; // r8
  LONG v20; // edi
  LONG v21; // esi
  LONG v22; // r14d
  LONG v23; // r15d
  LONG v24; // r12d
  HMONITOR v25; // r8
  HMONITOR v26; // r8
  int v27; // r14d
  int v28; // eax
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rcx
  struct tagSIZE v32; // rax
  __int64 v34; // [rsp+60h] [rbp-138h] BYREF
  __int64 v35; // [rsp+68h] [rbp-130h] BYREF
  int v36; // [rsp+70h] [rbp-128h] BYREF
  int v37[2]; // [rsp+78h] [rbp-120h] BYREF
  int v38[2]; // [rsp+80h] [rbp-118h] BYREF
  __int64 *v39; // [rsp+88h] [rbp-110h] BYREF
  VoiceAssistantPositionerTelemetry *v40; // [rsp+90h] [rbp-108h]
  struct tagRECT v41; // [rsp+A0h] [rbp-F8h] BYREF
  int v42; // [rsp+B0h] [rbp-E8h] BYREF
  int v43; // [rsp+B4h] [rbp-E4h] BYREF
  _DWORD v44[2]; // [rsp+B8h] [rbp-E0h] BYREF
  RECT v45; // [rsp+C0h] [rbp-D8h] BYREF
  struct tagRECT v46; // [rsp+D0h] [rbp-C8h] BYREF
  struct IApplicationViewOperation **v47; // [rsp+E0h] [rbp-B8h]
  struct IApplicationView *v48; // [rsp+E8h] [rbp-B0h]
  __int64 v49; // [rsp+F0h] [rbp-A8h] BYREF
  struct tagRECT v50; // [rsp+100h] [rbp-98h] BYREF
  VoiceAssistantPositionerTelemetry *v51; // [rsp+110h] [rbp-88h]
  RECT v52; // [rsp+120h] [rbp-78h] BYREF
  RECT rc; // [rsp+130h] [rbp-68h] BYREF
  __int128 v54; // [rsp+140h] [rbp-58h] BYREF
  tagRECT v55; // [rsp+150h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  v47 = a3;
  v48 = a2;
  v4 = this;
  v40 = this;
  v51 = this;
  *(_QWORD *)&v52.left = a2;
  *(_QWORD *)&v45.left = a3;
  v5 = Microsoft::WRL::Details::Make<ApplicationViewOperation,>((__int64 *)v38);
  v49 = *v5;
  v6 = v49;
  *v5 = 0LL;
  Microsoft::WRL::ComPtr<ApplicationViewOperation>::InternalRelease((__int64 *)v38);
  if ( !v6 )
  {
    v7 = -2147024882;
    v8 = 2147942414LL;
    v9 = 689LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\voiceassistantpositioner.cpp",
      (const char *)v8);
    goto LABEL_43;
  }
  v10 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v6 + 112LL))(v6, 255LL, 288LL);
  v7 = v10;
  if ( v10 < 0 )
  {
    v8 = (unsigned int)v10;
    v9 = 692LL;
    goto LABEL_5;
  }
  v42 = 0;
  v34 = 0LL;
  v11 = *(__int64 (__fastcall **)(char *, struct IApplicationView *, int *, __int64 *))(*((_QWORD *)v4 + 13) + 40LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
  MonitorInformation = v11((char *)v4 + 104, a2, &v42, &v34);
  v7 = MonitorInformation;
  if ( MonitorInformation < 0 )
  {
    v13 = 695LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v13,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\voiceassistantpositioner.cpp",
      (const char *)(unsigned int)MonitorInformation);
LABEL_9:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
    goto LABEL_43;
  }
  MonitorInformation = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 176LL))(v6, v34);
  v7 = MonitorInformation;
  if ( MonitorInformation < 0 )
  {
    v13 = 696LL;
    goto LABEL_8;
  }
  MonitorInformation = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 128LL))(v6, 0LL);
  v7 = MonitorInformation;
  if ( MonitorInformation < 0 )
  {
    v13 = 698LL;
    goto LABEL_8;
  }
  rc = 0LL;
  v14 = MonitorFromRect(&rc, 1u);
  *(_QWORD *)v38 = v14;
  v36 = 0;
  v41 = 0LL;
  v46 = 0LL;
  v50 = 0LL;
  MonitorInformation = VoiceAssistantPositioner::GetMonitorInformation(
                         v4,
                         v14,
                         (enum EDGEUI_TRAYSTUCKPLACE *)&v36,
                         &v41,
                         &v46,
                         &v50);
  v7 = MonitorInformation;
  if ( MonitorInformation < 0 )
  {
    v13 = 709LL;
    goto LABEL_8;
  }
  rc.top = v41.bottom / 2;
  rc.bottom = v41.bottom / 2;
  rc.left = v41.right / 2;
  rc.right = v41.right / 2;
  try
  {
    winrt::WindowsUdk::UI::Shell::TaskbarLayout::Current((__int64 (__fastcall ***)(__int64, __int64 *, __int64 *))&v39);
    winrt::impl::consume_WindowsUdk_UI_Shell_IDisplayMonitorInfoCollection<winrt::WindowsUdk::UI::Shell::IDisplayMonitorInfoCollection>::GetDisplayMonitorInfoForMonitor(
      &v39,
      v37,
      (__int64)v14);
    if ( *(_QWORD *)v37
      && !(unsigned int)winrt::impl::consume_WindowsUdk_UI_Shell_IViewVisibilityChangedEventArgs<winrt::WindowsUdk::UI::Shell::IViewVisibilityChangedEventArgs>::View((__int64 *)v37) )
    {
      IsThreadRTL = Mirror_IsThreadRTL();
      left = v41.left;
      if ( IsThreadRTL )
      {
        left = v41.right;
      }
      rc.left = left;
      rc.right = left;
      rc.top = v41.top;
      rc.bottom = v41.top;
    }
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)v37);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v39);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x2E4,
      (unsigned int)"pcshell\\twinui\\shellpositioners\\lib\\voiceassistantpositioner.cpp",
      v17);
    v6 = v49;
    v4 = v51;
    v40 = v51;
    v48 = *(struct IApplicationView **)&v52.left;
    v47 = *(struct IApplicationViewOperation ***)&v45.left;
    v14 = *(HMONITOR *)v38;
  }
  v54 = 0LL;
  v43 = 0;
  v18 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, int *))(**((_QWORD **)v4 + 25) + 40LL))(
          *((_QWORD *)v4 + 25),
          &v54,
          &v43);
  if ( v18 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      746LL,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\voiceassistantpositioner.cpp",
      (const char *)(unsigned int)v18);
  }
  v20 = v54;
  v21 = DWORD1(v54);
  v22 = DWORD2(v54);
  v23 = HIDWORD(v54);
  v24 = ExperienceManagerUtils::ScaleByPerMonitorDPI((ExperienceManagerUtils *)0x28, (ExperienceManagerUtils *)v14, v19);
  LODWORD(v39) = ExperienceManagerUtils::ScaleByPerMonitorDPI(
                   (ExperienceManagerUtils *)*((unsigned int *)v40 + 96),
                   *(ExperienceManagerUtils **)v38,
                   v25);
  v37[0] = ExperienceManagerUtils::ScaleByPerMonitorDPI(
             (ExperienceManagerUtils *)*((unsigned int *)v40 + 97),
             *(ExperienceManagerUtils **)v38,
             v26);
  v45.left = v20;
  v45.top = v21;
  v45.right = v22;
  v45.bottom = v23;
  v52 = rc;
  v27 = (int)v39;
  VoiceAssistantPositioner::ComputeVoiceAssistantWindowRect(
    (__int64)&v41,
    &v55,
    v36,
    (int)v39,
    v37[0],
    (__int64)&v41,
    &v46,
    (__m128i *)&v50,
    (__m128i *)&v52,
    &v45,
    v24);
  v35 = 0LL;
  v28 = Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewPosition,IApplicationViewPosition,tagRECT &>(
          &v35,
          &v55);
  v7 = v28;
  if ( v28 < 0 )
  {
    v29 = 756LL;
LABEL_27:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v29,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\voiceassistantpositioner.cpp",
      (const char *)(unsigned int)v28);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
    goto LABEL_9;
  }
  v28 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 80LL))(v6, v35);
  v7 = v28;
  if ( v28 < 0 )
  {
    v29 = 757LL;
    goto LABEL_27;
  }
  v28 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 160LL))(v6, 13LL);
  v7 = v28;
  if ( v28 < 0 )
  {
    v29 = 760LL;
    goto LABEL_27;
  }
  v44[0] = 1;
  v44[1] = 1;
  v28 = (*(__int64 (__fastcall **)(__int64, _DWORD *, _QWORD))(*(_QWORD *)v6 + 224LL))(v6, v44, 0LL);
  v7 = v28;
  if ( v28 < 0 )
  {
    v29 = 764LL;
    goto LABEL_27;
  }
  v28 = (*(__int64 (__fastcall **)(__int64, _DWORD *, _QWORD))(*(_QWORD *)v6 + 208LL))(v6, v44, 0LL);
  v7 = v28;
  if ( v28 < 0 )
  {
    v29 = 765LL;
    goto LABEL_27;
  }
  v28 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 96LL))(v6, 1LL);
  v7 = v28;
  if ( v28 < 0 )
  {
    v29 = 770LL;
    goto LABEL_27;
  }
  if ( v6 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
  }
  *v47 = (struct IApplicationViewOperation *)v6;
  if ( VoiceAssistantPositionerTelemetry::IsEnabled(v30) )
  {
    wil::details::static_lazy<VoiceAssistantPositionerTelemetry>::get(
      v31,
      (void (__cdecl *)())_lambda_b2cc13a1030bf75285c22b578959c011_::_lambda_invoker_cdecl_);
    v32 = (struct tagSIZE)*((_QWORD *)v40 + 48);
    v46 = v55;
    VoiceAssistantPositionerTelemetry::VAPositioner_CreateAppViewOperationToUpdateView_(
      v40,
      v48,
      1,
      &v46,
      v27,
      v37[0],
      v32);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
  v7 = 0;
LABEL_43:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v49);
  return v7;
}
