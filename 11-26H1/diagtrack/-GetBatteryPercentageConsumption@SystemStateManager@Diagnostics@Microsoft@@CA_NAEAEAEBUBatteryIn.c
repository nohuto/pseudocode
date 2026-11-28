/*
 * XREFs of ?GetBatteryPercentageConsumption@SystemStateManager@Diagnostics@Microsoft@@CA_NAEAEAEBUBatteryInfo@123@@Z @ 0x18015CF54
 * Callers:
 *     ?CalculateBatteryQuotaExceeded@SystemStateManager@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1802539B8 (-CalculateBatteryQuotaExceeded@SystemStateManager@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?OnAcPowerStateChanged@SystemStateManager@Diagnostics@Microsoft@@AEAAXAEBU_EA_EVENT_HEADER@@@Z @ 0x180254144 (-OnAcPowerStateChanged@SystemStateManager@Diagnostics@Microsoft@@AEAAXAEBU_EA_EVENT_HEADER@@@Z.c)
 * Callees:
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x18015D2F8 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     ?GetEnergyConsumption@SystemStateManager@Diagnostics@Microsoft@@CA_KAEBU_SRU_STATS_RECORD@@@Z @ 0x18015D34C (-GetEnergyConsumption@SystemStateManager@Diagnostics@Microsoft@@CA_KAEBU_SRU_STATS_RECORD@@@Z.c)
 *     ??1?$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@Performance@@QEAA@XZ @ 0x1801A8C00 (--1-$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@Performance@@QEAA@XZ.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801DBBCC (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z @ 0x1801E87A0 (-Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
bool __fastcall Microsoft::Diagnostics::SystemStateManager::GetBatteryPercentageConsumption(
        unsigned __int8 *a1,
        const struct Microsoft::Diagnostics::SystemStateManager::BatteryInfo *a2)
{
  HMODULE LibraryW; // rax
  HMODULE v4; // rbx
  FARPROC ProcAddress; // rsi
  const char *v6; // r9
  void (*v7)(void); // rdi
  const char *v8; // r9
  const char *v9; // r9
  unsigned int v10; // esi
  unsigned int v12[2]; // [rsp+40h] [rbp-49h] BYREF
  DWORD Parameter; // [rsp+50h] [rbp-39h] BYREF
  char v14; // [rsp+54h] [rbp-35h]
  HRESULT v15; // [rsp+58h] [rbp-31h]
  HANDLE phNewTimer; // [rsp+60h] [rbp-29h] BYREF
  FILETIME FileTime; // [rsp+68h] [rbp-21h] BYREF
  const struct Microsoft::Diagnostics::SystemStateManager::BatteryInfo *v18; // [rsp+70h] [rbp-19h]
  unsigned __int8 *v19; // [rsp+78h] [rbp-11h]
  HMODULE v20; // [rsp+80h] [rbp-9h] BYREF
  _SYSTEMTIME v21; // [rsp+88h] [rbp-1h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+98h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v18 = a2;
  v19 = a1;
  *a1 = 0;
  LibraryW = LoadLibraryW(L"srumapi.dll");
  v4 = LibraryW;
  v20 = LibraryW;
  if ( LibraryW )
  {
    ProcAddress = GetProcAddress(LibraryW, "SruQueryStats");
    if ( !ProcAddress )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x577,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
        v6);
    v7 = (void (*)(void))GetProcAddress(v4, "SruFreeRecordSet");
    if ( !v7 )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x579,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
        v8);
    FileTime = (FILETIME)*((_QWORD *)a2 + 1);
    SystemTime = 0LL;
    if ( !FileTimeToSystemTime(&FileTime, &SystemTime) )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x57D,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
        v9);
    v21 = 0LL;
    GetSystemTime(&v21);
    *(_QWORD *)v12 = 0LL;
    Parameter = GetCurrentThreadId();
    v14 = 0;
    v15 = -2147467259;
    phNewTimer = 0LL;
    CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)&Parameter);
    v15 = CoEnableCallCancellation(0LL);
    if ( v15 >= 0 )
      CreateTimerQueueTimer(&phNewTimer, 0LL, CBaseRPCTimeout::s_Callback, &Parameter, 0x1388u, 0x3E8u, 0);
    v10 = ((__int64 (__fastcall *)(__int64, _SYSTEMTIME *, _SYSTEMTIME *))ProcAddress)(7LL, &SystemTime, &v21);
    CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)&Parameter);
    if ( v10 )
    {
      wil::details::in1diag3::Log_Win32(
        retaddr,
        (void *)0x59E,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
        (const char *)v10,
        (unsigned int)v12);
      if ( *(_QWORD *)v12 )
        v7();
      FreeLibrary(v4);
    }
    else
    {
      wil::details::in1diag3::Log_Win32(
        retaddr,
        (void *)0x5A4,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
        (const char *)0xE8,
        (unsigned int)v12);
      if ( *(_QWORD *)v12 )
        v7();
      Performance::DelayLoad::CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>::~CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>(&v20);
    }
  }
  return 0;
}
