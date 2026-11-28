/*
 * XREFs of ?GetDisplayMonitorInfoStructForMonitor@DisplayMonitorInfoSyncComponent@@CA?AUDisplayMonitorInfoStruct@Shell@UI@WindowsUdk@winrt@@PEAUHMONITOR__@@@Z @ 0x1802CECE4
 * Callers:
 *     _lambda_9806cd3cf978c4a104bd3546636621b8_::operator() @ 0x1802CEB98 (_lambda_9806cd3cf978c4a104bd3546636621b8_--operator().c)
 * Callees:
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1800F6214 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     memset_0 @ 0x180111CBC (memset_0.c)
 *     ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180133488 (-_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??0hstring@winrt@@QEAA@AEBU01@@Z @ 0x1802030A4 (--0hstring@winrt@@QEAA@AEBU01@@Z.c)
 *     ?GetDpiForMonitorWrapper@DisplayMonitorInfoSyncComponent@@CAIPEAUHMONITOR__@@@Z @ 0x1802CEEB8 (-GetDpiForMonitorWrapper@DisplayMonitorInfoSyncComponent@@CAIPEAUHMONITOR__@@@Z.c)
 *     ?GetMonitorDeviceId@DisplayMonitorInfoSyncComponent@@CA?AUhstring@winrt@@PEBG@Z @ 0x1802CEF00 (-GetMonitorDeviceId@DisplayMonitorInfoSyncComponent@@CA-AUhstring@winrt@@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
HMONITOR *__fastcall DisplayMonitorInfoSyncComponent::GetDisplayMonitorInfoStructForMonitor(HMONITOR *a1, HMONITOR a2)
{
  const char *v4; // r9
  int DpiForMonitorWrapper; // ebx
  char v6; // di
  float left; // xmm4_4
  float top; // xmm3_4
  float v9; // xmm2_4
  float v10; // xmm1_4
  void *v12[4]; // [rsp+20h] [rbp-59h] BYREF
  tagMONITORINFO mi; // [rsp+40h] [rbp-39h] BYREF
  _BYTE v14[72]; // [rsp+68h] [rbp-11h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v12[0] = a1;
  mi.cbSize = 104;
  memset_0(&mi.rcMonitor, 0, 0x64uLL);
  if ( !GetMonitorInfoW(a2, &mi) )
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (void *)0x5D,
      (__int64)"shell\\twinui\\remoteapp\\lib\\displaymonitorinfosync.cpp",
      v4);
  DpiForMonitorWrapper = DisplayMonitorInfoSyncComponent::GetDpiForMonitorWrapper(a2);
  DisplayMonitorInfoSyncComponent::GetMonitorDeviceId(v12, v14);
  v6 = mi.dwFlags & 1;
  *a1 = a2;
  winrt::hstring::hstring((winrt::hstring *)(a1 + 1), (winrt::impl **)v12);
  *((double *)a1 + 2) = (double)DpiForMonitorWrapper / 96.0;
  *(_OWORD *)(a1 + 3) = 0LL;
  *((float *)a1 + 6) = (float)mi.rcMonitor.left;
  *((float *)a1 + 7) = (float)mi.rcMonitor.top;
  *((float *)a1 + 8) = (float)(mi.rcMonitor.right - mi.rcMonitor.left);
  *((float *)a1 + 9) = (float)(mi.rcMonitor.bottom - mi.rcMonitor.top);
  *(_OWORD *)(a1 + 5) = 0LL;
  left = (float)mi.rcWork.left;
  *((float *)a1 + 10) = (float)mi.rcWork.left;
  top = (float)mi.rcWork.top;
  *((float *)a1 + 11) = (float)mi.rcWork.top;
  v9 = (float)(mi.rcWork.right - mi.rcWork.left);
  *((float *)a1 + 12) = v9;
  v10 = (float)(mi.rcWork.bottom - mi.rcWork.top);
  *((float *)a1 + 13) = v10;
  *(_OWORD *)(a1 + 7) = 0LL;
  *((float *)a1 + 14) = left;
  *((float *)a1 + 15) = top;
  *((float *)a1 + 16) = v9;
  *((float *)a1 + 17) = v10;
  *(_OWORD *)(a1 + 9) = 0LL;
  *((float *)a1 + 18) = left;
  *((float *)a1 + 19) = top;
  *((float *)a1 + 20) = v9;
  *((float *)a1 + 21) = v10;
  *(_OWORD *)(a1 + 11) = 0LL;
  *((float *)a1 + 22) = left;
  *((float *)a1 + 23) = top;
  *((float *)a1 + 24) = v9;
  *((float *)a1 + 25) = v10;
  *((_BYTE *)a1 + 104) = v6;
  *(_DWORD *)((char *)a1 + 105) = 0;
  *(_WORD *)((char *)a1 + 109) = 0;
  *((_BYTE *)a1 + 111) = 0;
  winrt::handle_type<winrt::impl::hstring_traits>::close(v12);
  return a1;
}
