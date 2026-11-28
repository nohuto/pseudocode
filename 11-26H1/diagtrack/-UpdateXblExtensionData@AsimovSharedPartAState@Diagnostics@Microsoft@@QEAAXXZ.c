/*
 * XREFs of ?UpdateXblExtensionData@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ @ 0x180184A28
 * Callers:
 *     ?DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@_NV?$optional@K@std@@@Z @ 0x18017B248 (-DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@_N.c)
 *     ??0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802372F4 (--0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?OnGamerAccountChanged@UserManager@Diagnostics@Microsoft@@AEAAJK@Z @ 0x180250C8C (-OnGamerAccountChanged@UserManager@Diagnostics@Microsoft@@AEAAJK@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180034750 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180037150 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x1800B7EB8 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?IsActiveXblDevice@XblAuthConfig@@SA_NXZ @ 0x180184B28 (-IsActiveXblDevice@XblAuthConfig@@SA_NXZ.c)
 *     ?GetDeviceId@XblAuthConfig@@SAJPEAPEA_W@Z @ 0x180184BB4 (-GetDeviceId@XblAuthConfig@@SAJPEAPEA_W@Z.c)
 *     ?CloseHeapPointer@wilp@@YAXPEAX@Z @ 0x180184DBC (-CloseHeapPointer@wilp@@YAXPEAX@Z.c)
 *     ?GetSandbox@XblAuthConfig@@SAJPEAPEA_W@Z @ 0x1801EA4D0 (-GetSandbox@XblAuthConfig@@SAJPEAPEA_W@Z.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall Microsoft::Diagnostics::AsimovSharedPartAState::UpdateXblExtensionData(
        Microsoft::Diagnostics::AsimovSharedPartAState *this)
{
  struct _Mtx_internal_imp_t *v2; // rdi
  bool IsActiveXblDevice; // al
  int Sandbox; // eax
  int DeviceId; // eax
  void *v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  wchar_t *v8; // [rsp+30h] [rbp+8h] BYREF
  wchar_t *v9; // [rsp+38h] [rbp+10h] BYREF
  char *v10; // [rsp+40h] [rbp+18h]

  v2 = (Microsoft::Diagnostics::AsimovSharedPartAState *)((char *)this + 6688);
  v10 = (char *)this + 6688;
  std::_Mutex_base::lock((Microsoft::Diagnostics::AsimovSharedPartAState *)((char *)this + 6688));
  IsActiveXblDevice = XblAuthConfig::IsActiveXblDevice();
  *((_BYTE *)this + 6768) = IsActiveXblDevice;
  if ( IsActiveXblDevice )
  {
    v9 = 0LL;
    Sandbox = XblAuthConfig::GetSandbox(&v9);
    if ( Sandbox >= 0 )
      std::wstring::assign((char *)this + 6808, v9);
    else
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2B2,
        (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovsharedpartastate.cpp",
        (const char *)(unsigned int)Sandbox);
    v8 = 0LL;
    DeviceId = XblAuthConfig::GetDeviceId(&v8);
    if ( DeviceId < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2BB,
        (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovsharedpartastate.cpp",
        (const char *)(unsigned int)DeviceId);
    else
      std::wstring::assign((char *)this + 6776, v8);
    if ( v8 )
      wilp::CloseHeapPointer((wilp *)v8, v6);
    if ( v9 )
      wilp::CloseHeapPointer((wilp *)v9, v6);
  }
  _Mtx_unlock(v2);
}
