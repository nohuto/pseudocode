/*
 * XREFs of ?GetBatteryPercentageConsumption@SystemStateManager@Diagnostics@Microsoft@@CA_NAEAEAEBUBatteryInfo@123@@Z @ 0x18009D7A8
 * Callers:
 *     ?OnAcPowerStateChanged@SystemStateManager@Diagnostics@Microsoft@@AEAAXAEBU_SEB_EVENT_HEADER@@@Z @ 0x18009B540 (-OnAcPowerStateChanged@SystemStateManager@Diagnostics@Microsoft@@AEAAXAEBU_SEB_EVENT_HEADER@@@Z.c)
 *     ?CalculateBatteryQuotaExceeded@SystemStateManager@Diagnostics@Microsoft@@AEBA_NXZ @ 0x180200D38 (-CalculateBatteryQuotaExceeded@SystemStateManager@Diagnostics@Microsoft@@AEBA_NXZ.c)
 * Callees:
 *     ?GetEnergyConsumption@SystemStateManager@Diagnostics@Microsoft@@CA_KAEBU_SRU_STATS_RECORD@@@Z @ 0x180150E30 (-GetEnergyConsumption@SystemStateManager@Diagnostics@Microsoft@@CA_KAEBU_SRU_STATS_RECORD@@@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180175730 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z @ 0x18017B6BC (-Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z.c)
 *     ??1?$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@Performance@@QEAA@XZ @ 0x1801902E4 (--1-$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@Performance@@QEAA@XZ.c)
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x180193FFC (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x18019408C (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
bool __fastcall Microsoft::Diagnostics::SystemStateManager::GetBatteryPercentageConsumption(
        unsigned __int8 *a1,
        const struct Microsoft::Diagnostics::SystemStateManager::BatteryInfo *a2)
{
  HMODULE LibraryW; // rax
  HMODULE v4; // rbx
  FARPROC ProcAddress; // rdi
  const char *v6; // r9
  void (*v7)(void); // rsi
  const char *v8; // r9
  const char *v9; // r9
  unsigned int v10; // edx
  unsigned int v11; // edi
  unsigned int v13[2]; // [rsp+30h] [rbp-49h] BYREF
  HMODULE v14; // [rsp+38h] [rbp-41h] BYREF
  FILETIME FileTime; // [rsp+40h] [rbp-39h] BYREF
  const struct Microsoft::Diagnostics::SystemStateManager::BatteryInfo *v16; // [rsp+48h] [rbp-31h]
  unsigned __int8 *v17; // [rsp+50h] [rbp-29h]
  _BYTE v18[24]; // [rsp+58h] [rbp-21h] BYREF
  _SYSTEMTIME v19; // [rsp+70h] [rbp-9h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+80h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v16 = a2;
  v17 = a1;
  *a1 = 0;
  LibraryW = LoadLibraryW(L"srumapi.dll");
  v4 = LibraryW;
  v14 = LibraryW;
  if ( !LibraryW )
  {
LABEL_16:
    Performance::DelayLoad::CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>::~CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>(&v14);
    return 0;
  }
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
  v19 = 0LL;
  GetSystemTime(&v19);
  *(_QWORD *)v13 = 0LL;
  CRPCTimeout::CRPCTimeout((CRPCTimeout *)v18, v10);
  v11 = ((__int64 (__fastcall *)(__int64, _SYSTEMTIME *, _SYSTEMTIME *, __int64))ProcAddress)(
          7LL,
          &SystemTime,
          &v19,
          2LL);
  CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)v18);
  if ( !v11 )
  {
    wil::details::in1diag3::Log_Win32(
      retaddr,
      (void *)0x5A4,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
      (const char *)0xE8,
      (unsigned int)v13);
    if ( *(_QWORD *)v13 )
      v7();
    goto LABEL_16;
  }
  wil::details::in1diag3::Log_Win32(
    retaddr,
    (void *)0x59E,
    (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
    (const char *)v11,
    (unsigned int)v13);
  if ( *(_QWORD *)v13 )
    v7();
  FreeLibrary(v4);
  return 0;
}
