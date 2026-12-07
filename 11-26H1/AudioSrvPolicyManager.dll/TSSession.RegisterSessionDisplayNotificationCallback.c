/*
 * XREFs of ?RegisterSessionDisplayNotificationCallback@TSSession@@QEAAXXZ
 * Callers:
 *     ?TsSessionIdLogon@@YAJK@Z
 * Callees:
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z
 */

void __fastcall TSSession::RegisterSessionDisplayNotificationCallback(TSSession *this)
{
  __int64 v2; // rdx
  unsigned int v3; // eax
  __int64 v4; // rdx
  unsigned int v5; // eax
  _QWORD v6[2]; // [rsp+30h] [rbp-28h] BYREF
  _QWORD v7[3]; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( *(_DWORD *)this != RtlGetCurrentServiceSessionId() && !*((_QWORD *)this + 128) && !*((_QWORD *)this + 129) )
  {
    v2 = *(unsigned int *)this;
    v6[0] = TsSessionIdDisplayNotificationCallback;
    v6[1] = *(unsigned int *)this;
    v3 = PowerSettingRegisterNotificationEx(
           (__int64)&GUID_SESSION_DISPLAY_STATUS,
           v2,
           2LL,
           (__int64)v6,
           (__int64)this + 1024);
    if ( v3 )
    {
      wil::details::in1diag3::_Log_Win32(
        retaddr,
        216LL,
        (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\ts.cpp",
        (const char *)v3);
    }
    v4 = *(unsigned int *)this;
    v7[0] = TsSessionConsoleLockedNotificationCallback;
    v7[1] = v4;
    v5 = PowerSettingRegisterNotificationEx((__int64)&GUID_CONSOLE_LOCKED, v4, 2LL, (__int64)v7, (__int64)this + 1032);
    if ( v5 )
    {
      wil::details::in1diag3::_Log_Win32(
        retaddr,
        229LL,
        (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\ts.cpp",
        (const char *)v5);
    }
  }
}
