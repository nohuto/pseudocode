/*
 * XREFs of ?GetScreenCoordinatesForItem@XamlSnapAssistViewHost@@UEAA?AURect@Foundation@Windows@winrt@@AEBUISwitchItem@Multitasking@ComposableShell@Internal@45@@Z
 * Callers:
 *     ?GetScreenCoordinatesForItem@XamlSnapAssistViewHost@@WBA@EAA?AURect@Foundation@Windows@winrt@@AEBUISwitchItem@Multitasking@ComposableShell@Internal@45@@Z
 * Callees:
 *     ??$to_cx@UISwitchItem@Multitasking@ComposableShell@Internal@Windows@@@@YAPE$AAUISwitchItem@Multitasking@ComposableShell@Internal@Windows@@AEBUIUnknown@Foundation@4winrt@@@Z
 *     ?__abi_winrt_cast_to@@YAPE$AAVObject@Platform@@_NPE$AAV12@AEBU_GUID@@@Z
 *     ?__abi_winrt_ptr_ctor@@YAPEAXQE$ADVObject@Platform@@@Z
 *     ?__abi_winrt_ptr_dtor@@YAXQE$ADVObject@Platform@@@Z
 *     ?GetItemLocationForAnimation@__ISnapAssistPublicNonVirtuals@Switcher@Experiences@ComposableShell@WindowsInternal@@UE$AAA?AVRect@Foundation@Windows@@PE$AAUISwitchItem@Multitasking@4Internal@8@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_GuidedSnapAssistContinuity@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Window@?$consume_Windows_Internal_Shell_XamlExplorerHost_IXamlExplorerHostWindow@UIXamlExplorerHostWindow@XamlExplorerHost@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall XamlSnapAssistViewHost::GetScreenCoordinatesForItem(
        __int64 a1,
        __int64 a2,
        __int64 (__fastcall ****a3)(_QWORD, __int64, __int64 *),
        __int64 a4)
{
  __int64 v5; // rbx
  CWin32ApplicationView *v7; // rdi
  CWin32ApplicationView *v8; // rsi
  CWin32ApplicationView *v9; // rdi
  HWND v10; // rax
  float y; // xmm1_4
  int v12; // edx
  int v13; // eax
  const char *v14; // r9
  float v16; // [rsp+20h] [rbp-68h] BYREF
  float v17; // [rsp+24h] [rbp-64h]
  float v18; // [rsp+28h] [rbp-60h]
  float v19; // [rsp+2Ch] [rbp-5Ch]
  __int64 v20; // [rsp+30h] [rbp-58h]
  CWin32ApplicationView *v21; // [rsp+38h] [rbp-50h]
  CWin32ApplicationView *v22; // [rsp+40h] [rbp-48h]
  tagPOINT Points; // [rsp+48h] [rbp-40h] BYREF
  unsigned int v24; // [rsp+50h] [rbp-38h]
  int v25; // [rsp+54h] [rbp-34h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v5 = a2;
  v20 = a2;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_GuidedSnapAssistContinuity>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_GuidedSnapAssistContinuity>::GetImpl'::`2'::impl,
    1u,
    0,
    a4);
  *(_OWORD *)v5 = 0LL;
  try
  {
    v7 = (CWin32ApplicationView *)__abi_winrt_cast_to(
                                    0,
                                    *(__int64 (__fastcall ****)(_QWORD, __int64, __int64 *))(a1 + 152),
                                    (__int64)&_uuidof__AVSnapAssist_Switcher_Experiences_ComposableShell_WindowsInternal__);
    v8 = (CWin32ApplicationView *)__abi_winrt_ptr_ctor((__int64)v7);
    v21 = v8;
    __abi_winrt_ptr_dtor(v7);
    v9 = (CWin32ApplicationView *)to_cx<Windows::Internal::ComposableShell::Multitasking::ISwitchItem>(a3);
    v22 = v9;
    WindowsInternal::ComposableShell::Experiences::Switcher::__ISnapAssistPublicNonVirtuals::GetItemLocationForAnimation(
      (__int64)v8,
      (__int64)&v16,
      (__int64)v9);
    __abi_winrt_ptr_dtor(v9);
    Points.x = (int)v16;
    Points.y = (int)v17;
    v24 = (int)(float)(v16 + v18);
    v25 = (int)(float)(v17 + v19);
    v10 = (HWND)winrt::impl::consume_Windows_Internal_Shell_XamlExplorerHost_IXamlExplorerHostWindow<winrt::Windows::Internal::Shell::XamlExplorerHost::IXamlExplorerHostWindow>::Window(
                  (__int64 *)(a1 + 160),
                  v24);
    MapWindowPoints(v10, 0LL, &Points, 2u);
    y = (float)Points.y;
    v12 = v24 - Points.x;
    v13 = v25 - Points.y;
    *(float *)v5 = (float)Points.x;
    *(float *)(v5 + 4) = y;
    *(float *)(v5 + 8) = (float)v12;
    *(float *)(v5 + 12) = (float)v13;
    __abi_winrt_ptr_dtor(v8);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x1B7,
      (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\xamlsnapassistviewhost.cpp",
      v14);
    return v20;
  }
  return v5;
}
