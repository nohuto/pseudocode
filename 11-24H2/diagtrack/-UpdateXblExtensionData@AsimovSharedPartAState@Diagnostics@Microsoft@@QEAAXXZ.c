/*
 * XREFs of ?UpdateXblExtensionData@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ @ 0x180144A10
 * Callers:
 *     ?DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@_NV?$optional@K@std@@@Z @ 0x18013C3A8 (-DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@_N.c)
 *     ??0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801D8214 (--0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?OnGamerAccountChanged@UserManager@Diagnostics@Microsoft@@AEAAJK@Z @ 0x1801FD0AC (-OnGamerAccountChanged@UserManager@Diagnostics@Microsoft@@AEAAJK@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C29C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18008C694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?IsWindowsVersionOrGreater@@YA_NGGG@Z @ 0x180144B5C (-IsWindowsVersionOrGreater@@YA_NGGG@Z.c)
 *     ?ReadLastActiveUserTime@XblAuthConfig@@CAJPEAT_LARGE_INTEGER@@@Z @ 0x180144C30 (-ReadLastActiveUserTime@XblAuthConfig@@CAJPEAT_LARGE_INTEGER@@@Z.c)
 *     ?GetDeviceId@XblAuthConfig@@SAJPEAPEA_W@Z @ 0x1801872A8 (-GetDeviceId@XblAuthConfig@@SAJPEAPEA_W@Z.c)
 *     ?GetSandbox@XblAuthConfig@@SAJPEAPEA_W@Z @ 0x180187308 (-GetSandbox@XblAuthConfig@@SAJPEAPEA_W@Z.c)
 *     ?CloseHeapPointer@wilp@@YAXPEAX@Z @ 0x1801C8490 (-CloseHeapPointer@wilp@@YAXPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall Microsoft::Diagnostics::AsimovSharedPartAState::UpdateXblExtensionData(
        Microsoft::Diagnostics::AsimovSharedPartAState *this)
{
  struct _Mtx_internal_imp_t *v2; // rdi
  unsigned __int16 v3; // dx
  unsigned __int16 v4; // cx
  unsigned __int16 v5; // r8
  bool v6; // al
  int Sandbox; // eax
  __int64 v8; // r8
  int DeviceId; // eax
  __int64 v10; // r8
  void *v11; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+18h]
  _FILETIME SystemTimeAsFileTime; // [rsp+40h] [rbp+20h] BYREF
  wchar_t *v14; // [rsp+48h] [rbp+28h] BYREF
  __int64 pvData; // [rsp+50h] [rbp+30h] BYREF
  char *v16; // [rsp+58h] [rbp+38h]

  v2 = (Microsoft::Diagnostics::AsimovSharedPartAState *)((char *)this + 6400);
  v16 = (char *)this + 6400;
  std::_Mutex_base::lock((Microsoft::Diagnostics::AsimovSharedPartAState *)((char *)this + 6400));
  v6 = 0;
  if ( IsWindowsVersionOrGreater(v4, v3, v5) )
  {
    if ( (unsigned int)XblaIsConsole()
      || (pvData = 0LL, (int)XblAuthConfig::ReadLastActiveUserTime(&pvData) >= 0)
      && (SystemTimeAsFileTime = 0LL,
          GetSystemTimeAsFileTime(&SystemTimeAsFileTime),
          v14 = (wchar_t *)SystemTimeAsFileTime,
          pvData > *(_QWORD *)&SystemTimeAsFileTime - 25920000000000LL) )
    {
      v6 = 1;
    }
  }
  *((_BYTE *)this + 6432) = v6;
  if ( v6 )
  {
    v14 = 0LL;
    Sandbox = XblAuthConfig::GetSandbox(&v14);
    if ( Sandbox >= 0 )
      std::wstring::assign((_QWORD *)this + 809, (__int64)v14, v8);
    else
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2AF,
        (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovsharedpartastate.cpp",
        (const char *)(unsigned int)Sandbox);
    SystemTimeAsFileTime = 0LL;
    DeviceId = XblAuthConfig::GetDeviceId((wchar_t **)&SystemTimeAsFileTime);
    if ( DeviceId >= 0 )
      std::wstring::assign((_QWORD *)this + 805, *(_QWORD *)&SystemTimeAsFileTime, v10);
    else
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2B8,
        (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovsharedpartastate.cpp",
        (const char *)(unsigned int)DeviceId);
    if ( SystemTimeAsFileTime )
      wilp::CloseHeapPointer(*(wilp **)&SystemTimeAsFileTime, v11);
    if ( v14 )
      wilp::CloseHeapPointer((wilp *)v14, v11);
  }
  _Mtx_unlock(v2);
}
