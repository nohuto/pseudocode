/*
 * XREFs of ?GetDisplayMonitorInfoStructForMonitor@DisplayMonitorInfoSyncComponent@@CA?AUDisplayMonitorInfoStruct@Shell@UI@WindowsUdk@winrt@@PEAUHMONITOR__@@@Z
 * Callers:
 *     _lambda_f85bf1589a8db513f3bc2a6ff90c7a09_::operator()
 * Callees:
 *     ??0hstring@winrt@@QEAA@AEBU01@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_BugFix_RailToastAlignment@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?GetDpiForMonitorWrapper@DisplayMonitorInfoSyncComponent@@CAIPEAUHMONITOR__@@@Z
 *     ?GetMonitorDeviceId@DisplayMonitorInfoSyncComponent@@CA?AUhstring@winrt@@PEBG@Z
 *     __security_check_cookie
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DisplayMonitorInfoSyncComponent::GetDisplayMonitorInfoStructForMonitor(__int64 a1, HMONITOR a2)
{
  const char *v4; // r9
  int DpiForMonitorWrapper; // ebx
  char v6; // di
  float left; // xmm4_4
  float top; // xmm3_4
  float v9; // xmm2_4
  float v10; // xmm1_4
  winrt::impl *v12[4]; // [rsp+20h] [rbp-59h] BYREF
  tagMONITORINFO mi; // [rsp+40h] [rbp-39h] BYREF
  WCHAR v14[36]; // [rsp+68h] [rbp-11h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v12[0] = (winrt::impl *)a1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_BugFix_RailToastAlignment>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_BugFix_RailToastAlignment>::GetImpl'::`2'::impl);
  mi.cbSize = 104;
  memset_0(&mi.rcMonitor, 0, 0x64uLL);
  if ( !GetMonitorInfoW(a2, &mi) )
  {
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (void *)0x66,
      (__int64)"shell\\twinui\\remoteapp\\lib\\displaymonitorinfosync.cpp",
      v4);
  }
  DpiForMonitorWrapper = DisplayMonitorInfoSyncComponent::GetDpiForMonitorWrapper((__int64)a2);
  DisplayMonitorInfoSyncComponent::GetMonitorDeviceId((winrt::hstring *)v12, v14);
  v6 = mi.dwFlags & 1;
  *(_QWORD *)a1 = a2;
  winrt::hstring::hstring((winrt::hstring *)(a1 + 8), v12);
  *(double *)(a1 + 16) = (double)DpiForMonitorWrapper / 96.0;
  *(_OWORD *)(a1 + 24) = 0LL;
  *(float *)(a1 + 24) = (float)mi.rcMonitor.left;
  *(float *)(a1 + 28) = (float)mi.rcMonitor.top;
  *(float *)(a1 + 32) = (float)(mi.rcMonitor.right - mi.rcMonitor.left);
  *(float *)(a1 + 36) = (float)(mi.rcMonitor.bottom - mi.rcMonitor.top);
  *(_OWORD *)(a1 + 40) = 0LL;
  left = (float)mi.rcWork.left;
  *(float *)(a1 + 40) = (float)mi.rcWork.left;
  top = (float)mi.rcWork.top;
  *(float *)(a1 + 44) = (float)mi.rcWork.top;
  v9 = (float)(mi.rcWork.right - mi.rcWork.left);
  *(float *)(a1 + 48) = v9;
  v10 = (float)(mi.rcWork.bottom - mi.rcWork.top);
  *(float *)(a1 + 52) = v10;
  *(_OWORD *)(a1 + 56) = 0LL;
  *(float *)(a1 + 56) = left;
  *(float *)(a1 + 60) = top;
  *(float *)(a1 + 64) = v9;
  *(float *)(a1 + 68) = v10;
  *(_OWORD *)(a1 + 72) = 0LL;
  *(float *)(a1 + 72) = left;
  *(float *)(a1 + 76) = top;
  *(float *)(a1 + 80) = v9;
  *(float *)(a1 + 84) = v10;
  *(_BYTE *)(a1 + 88) = v6;
  *(_DWORD *)(a1 + 89) = 0;
  *(_WORD *)(a1 + 93) = 0;
  *(_BYTE *)(a1 + 95) = 0;
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)v12);
  return a1;
}
