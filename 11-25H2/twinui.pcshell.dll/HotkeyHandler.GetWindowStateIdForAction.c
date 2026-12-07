/*
 * XREFs of ?GetWindowStateIdForAction@HotkeyHandler@@AEAAIW4SnapAction@1@UtagRECT@@PEAUIImmersiveMonitor@@_N@Z
 * Callers:
 *     ?GetWindowStateIdForSnapInfo@HotkeyHandler@@AEAAIPEAUHWND__@@UIntendedHotKeySnapInfo@1@@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?DetermineSnapRegionFromMonitorWorkArea@SnapLayoutHelpers@@YA?AW4SnapRegion@@AEBUCRect@Geometry@@PEAUIImmersiveMonitor@@@Z
 *     ?GetResourceForRegion@SnapAccessibilityHelpers@@YAIW4SnapRegion@@M_N@Z
 *     ?IsValidRegionForAction@HotkeyHandler@@AEAA_NW4SnapAction@1@W4SnapRegion@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SnapHotkeyNarratorAnnouncement@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall HotkeyHandler::GetWindowStateIdForAction(__int64 a1, int a2, int *a3, SnapRectHelpers *a4, char a5)
{
  __int64 v8; // rax
  int v9; // eax
  int v11; // eax
  int v12; // r8d
  int v13; // r9d
  float v14; // xmm6_4
  int v15; // ebx
  __int64 v16; // rcx
  __int64 v17; // r9
  __int64 v18; // r9
  _DWORD v19[3]; // [rsp+20h] [rbp-48h] BYREF
  int v20; // [rsp+2Ch] [rbp-3Ch]
  __int128 v21; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SnapHotkeyNarratorAnnouncement>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SnapHotkeyNarratorAnnouncement>::GetImpl'::`2'::impl,
    1u,
    0,
    (__int64)a4);
  v8 = *(_QWORD *)a4;
  v21 = 0LL;
  v9 = (*(__int64 (__fastcall **)(SnapRectHelpers *, __int128 *))(v8 + 88))(a4, &v21);
  if ( v9 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1157LL,
      (__int64)"pcshell\\twinui\\snapcomponent\\lib\\hotkeyhandler.cpp",
      (const char *)(unsigned int)v9);
    return 15031LL;
  }
  v11 = a3[1];
  v12 = a3[2];
  v13 = *a3;
  v20 = a3[3];
  v19[1] = v11;
  v19[2] = v12;
  v19[0] = v13;
  v14 = (float)((v12 - v13) * (v20 - v11)) / (float)((DWORD2(v21) - v21) * (HIDWORD(v21) - DWORD1(v21)));
  v15 = SnapLayoutHelpers::DetermineSnapRegionFromMonitorWorkArea(v19, a4);
  if ( !HotkeyHandler::IsValidRegionForAction(v16, a2, v15, v17) )
  {
    return 15031LL;
  }
  return SnapAccessibilityHelpers::GetResourceForRegion(v15, v14, a5, v18);
}
