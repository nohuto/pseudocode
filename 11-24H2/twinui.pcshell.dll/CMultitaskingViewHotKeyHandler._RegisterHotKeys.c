/*
 * XREFs of ?_RegisterHotKeys@CMultitaskingViewHotKeyHandler@@AEAAJXZ
 * Callers:
 *     ??$MakeAndInitialize@VCMultitaskingViewHotKeyHandler@@V1@AEAPEAUIImmersiveMonitorManager@@AEAPEAUIMultitaskingViewTaskScheduler@@AEAPEAUIApplicationViewCollection@@AEAPEAUIPrivilegedHotkeyOperations@@@Details@WRL@Microsoft@@YAJPEAPEAVCMultitaskingViewHotKeyHandler@@AEAPEAUIImmersiveMonitorManager@@AEAPEAUIMultitaskingViewTaskScheduler@@AEAPEAUIApplicationViewCollection@@AEAPEAUIPrivilegedHotkeyOperations@@@Z
 * Callees:
 *     ?_ShouldShowMTVAltTab@CMultitaskingViewHotKeyHandler@@AEAA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CMultitaskingViewHotKeyHandler::_RegisterHotKeys(CMultitaskingViewHotKeyHandler *this)
{
  __int64 v2; // rcx
  int v3; // eax
  unsigned int v4; // ebx
  _DWORD v6[24]; // [rsp+30h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  if ( !CMultitaskingViewHotKeyHandler::_ShouldShowMTVAltTab(this) )
  {
    return 0LL;
  }
  v2 = *((_QWORD *)this + 7);
  v6[0] = 0;
  v6[4] = 0;
  v6[8] = 0;
  v6[12] = 0;
  v6[16] = 0;
  v6[20] = 0;
  v6[3] = 9;
  v6[7] = 9;
  v6[11] = 9;
  v6[15] = 9;
  v6[19] = 9;
  v6[23] = 9;
  v6[1] = 40;
  v6[2] = 65;
  v6[5] = 41;
  v6[6] = 69;
  v6[9] = 42;
  v6[10] = 73;
  v6[13] = 43;
  v6[14] = 77;
  v6[17] = 44;
  v6[18] = 67;
  v6[21] = 45;
  v6[22] = 71;
  v3 = (*(__int64 (__fastcall **)(__int64, __int64, _DWORD *, unsigned __int64, char *))(*(_QWORD *)v2 + 24LL))(
         v2,
         6LL,
         v6,
         ((unsigned __int64)this + 8) & -(__int64)(this != 0LL),
         (char *)this + 64);
  v4 = v3;
  if ( v3 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    128LL,
    (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewhotkeyhandler.cpp",
    (const char *)(unsigned int)v3);
  return v4;
}
