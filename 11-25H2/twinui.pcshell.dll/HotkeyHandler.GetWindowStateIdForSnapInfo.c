/*
 * XREFs of ?GetWindowStateIdForSnapInfo@HotkeyHandler@@AEAAIPEAUHWND__@@UIntendedHotKeySnapInfo@1@@Z
 * Callers:
 *     ?HandleSnapHotKeyNarratorAnnouncements@HotkeyHandler@@UEAAXPEAUHWND__@@W4ARRANGEMENT_COMPLETED_RESULT@@@Z
 * Callees:
 *     ??1IntendedHotKeySnapInfo@HotkeyHandler@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetWindowStateIdForAction@HotkeyHandler@@AEAAIW4SnapAction@1@UtagRECT@@PEAUIImmersiveMonitor@@_N@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SnapHotkeyNarratorAnnouncement@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall HotkeyHandler::GetWindowStateIdForSnapInfo(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v7; // r14d
  __int64 v8; // rdi
  __int64 (__fastcall *v9)(__int64, __int64, __int64 *); // rbx
  int v10; // eax
  __int64 v11; // rbx
  unsigned int WindowStateIdForAction; // ebx
  int v13; // eax
  __int64 v15; // rcx
  __int64 v16; // [rsp+30h] [rbp-50h] BYREF
  __int64 v17; // [rsp+38h] [rbp-48h] BYREF
  RECT v18; // [rsp+40h] [rbp-40h] BYREF
  __int64 v19; // [rsp+50h] [rbp-30h]
  RECT rc1; // [rsp+60h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  v19 = a3;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SnapHotkeyNarratorAnnouncement>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SnapHotkeyNarratorAnnouncement>::GetImpl'::`2'::impl,
    1u,
    0,
    a4);
  v7 = *(_DWORD *)(a3 + 24);
  if ( !v7 )
  {
    goto LABEL_11;
  }
  v16 = 0LL;
  v8 = *(_QWORD *)(a1 + 56);
  v9 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v8 + 48LL);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v16);
  v10 = v9(v8, a2, &v16);
  if ( v10 >= 0 )
  {
    v11 = *(_QWORD *)a3;
    v17 = v11;
    if ( v11 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
    }
    if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v11 + 24LL))(v11) )
    {
      rc1 = 0LL;
      v13 = (*(__int64 (__fastcall **)(__int64, RECT *))(*(_QWORD *)v16 + 128LL))(v16, &rc1);
      if ( v13 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1189LL,
          (__int64)"pcshell\\twinui\\snapcomponent\\lib\\hotkeyhandler.cpp",
          (const char *)(unsigned int)v13);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
        goto LABEL_10;
      }
      if ( EqualRect(&rc1, (const RECT *)(a3 + 32)) )
      {
        WindowStateIdForAction = 15028;
      }
      else
      {
        v18 = rc1;
        WindowStateIdForAction = HotkeyHandler::GetWindowStateIdForAction(
                                   v15,
                                   v7,
                                   &v18.left,
                                   *(SnapRectHelpers **)(a3 + 48),
                                   *(_DWORD *)(a3 + 28) != 0);
      }
    }
    else
    {
      WindowStateIdForAction = 15024;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v16);
    goto LABEL_12;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    1178LL,
    (__int64)"pcshell\\twinui\\snapcomponent\\lib\\hotkeyhandler.cpp",
    (const char *)(unsigned int)v10);
LABEL_10:
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v16);
LABEL_11:
  WindowStateIdForAction = 15031;
LABEL_12:
  HotkeyHandler::IntendedHotKeySnapInfo::~IntendedHotKeySnapInfo((HotkeyHandler::IntendedHotKeySnapInfo *)a3);
  return WindowStateIdForAction;
}
