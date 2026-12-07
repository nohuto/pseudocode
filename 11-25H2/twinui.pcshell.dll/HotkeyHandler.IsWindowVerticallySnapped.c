/*
 * XREFs of ?IsWindowVerticallySnapped@HotkeyHandler@@AEBA_NPEAUHWND__@@@Z
 * Callers:
 *     ?HandleHotkey@HotkeyHandler@@UEAAJIIW4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ComputeSnapErrorThresholdForMonitor@SnapRectHelpers@@YAHPEAUIImmersiveMonitor@@@Z
 *     ?GetSnapRegionAnchorLocations@SnapLayoutHelpers@@YA?AW4SnapRegionAnchorLocations@1@AEBUCRect@Geometry@@0H@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SnapHotkeyNarratorAnnouncement@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
bool __fastcall HotkeyHandler::IsWindowVerticallySnapped(HotkeyHandler *this, HWND a2, __int64 a3, __int64 a4)
{
  bool v6; // r14
  __int64 v7; // rdi
  int (__fastcall *v8)(__int64, HWND, __int64 *); // rbx
  int v9; // eax
  HMONITOR v10; // rsi
  __int64 v11; // rdi
  int (__fastcall *v12)(__int64, HMONITOR, SnapRectHelpers **); // rbx
  int v13; // eax
  struct IImmersiveMonitor *v14; // rdx
  int v16; // eax
  SnapRectHelpers *v17; // [rsp+20h] [rbp-40h] BYREF
  __int64 v18; // [rsp+28h] [rbp-38h] BYREF
  RECT rc; // [rsp+30h] [rbp-30h] BYREF
  __int128 v20; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SnapHotkeyNarratorAnnouncement>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SnapHotkeyNarratorAnnouncement>::GetImpl'::`2'::impl,
    1u,
    0,
    a4);
  v6 = 0;
  v18 = 0LL;
  v7 = *((_QWORD *)this + 7);
  v8 = *(int (__fastcall **)(__int64, HWND, __int64 *))(*(_QWORD *)v7 + 48LL);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v18);
  if ( v8(v7, a2, &v18) >= 0 )
  {
    rc = 0LL;
    v9 = (*(__int64 (__fastcall **)(__int64, RECT *))(*(_QWORD *)v18 + 128LL))(v18, &rc);
    if ( v9 >= 0 )
    {
      v10 = MonitorFromRect(&rc, 0);
      v17 = 0LL;
      if ( v10 )
      {
        v11 = *((_QWORD *)this + 6);
        v12 = *(int (__fastcall **)(__int64, HMONITOR, SnapRectHelpers **))(*(_QWORD *)v11 + 48LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
        if ( v12(v11, v10, &v17) >= 0 )
        {
          v20 = 0LL;
          v13 = (*(__int64 (__fastcall **)(SnapRectHelpers *, __int128 *))(*(_QWORD *)v17 + 88LL))(v17, &v20);
          if ( v13 >= 0 )
          {
            v16 = SnapRectHelpers::ComputeSnapErrorThresholdForMonitor(v17, v14);
            v6 = (unsigned int)SnapLayoutHelpers::GetSnapRegionAnchorLocations(&rc, &v20, v16) == 5;
          }
          else
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              1341LL,
              (__int64)"pcshell\\twinui\\snapcomponent\\lib\\hotkeyhandler.cpp",
              (const char *)(unsigned int)v13);
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1334LL,
        (__int64)"pcshell\\twinui\\snapcomponent\\lib\\hotkeyhandler.cpp",
        (const char *)(unsigned int)v9);
    }
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v18);
  return v6;
}
