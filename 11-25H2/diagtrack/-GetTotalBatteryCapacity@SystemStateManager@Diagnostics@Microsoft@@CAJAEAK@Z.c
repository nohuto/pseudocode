/*
 * XREFs of ?GetTotalBatteryCapacity@SystemStateManager@Diagnostics@Microsoft@@CAJAEAK@Z @ 0x1802008E4
 * Callers:
 *     ?OnAcPowerStateChanged@SystemStateManager@Diagnostics@Microsoft@@AEAAXAEBU_SEB_EVENT_HEADER@@@Z @ 0x18009B540 (-OnAcPowerStateChanged@SystemStateManager@Diagnostics@Microsoft@@AEAAXAEBU_SEB_EVENT_HEADER@@@Z.c)
 *     ?BeginTrackingSystemState@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801FF6A4 (-BeginTrackingSystemState@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18004290C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18018F8E8 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SystemStateManager::GetTotalBatteryCapacity(unsigned int *a1)
{
  NTSTATUS v2; // eax
  __int64 v4; // r9
  __int64 v5; // rdx
  _OWORD OutputBuffer[2]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  memset(OutputBuffer, 0, sizeof(OutputBuffer));
  v2 = NtPowerInformation(SystemBatteryState, 0LL, 0, OutputBuffer, 0x20u);
  if ( v2 < 0 )
    return wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)0x4E7,
             (int)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
             (const char *)(unsigned int)v2);
  if ( !BYTE1(OutputBuffer[0]) )
  {
    v4 = 1167LL;
    v5 = 1259LL;
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)v5,
             (int)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
             (const char *)v4);
  }
  if ( DWORD2(OutputBuffer[0]) < 0xE74 )
  {
    v4 = 316LL;
    v5 = 1268LL;
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)v5,
             (int)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
             (const char *)v4);
  }
  *a1 = DWORD2(OutputBuffer[0]);
  return 0LL;
}
