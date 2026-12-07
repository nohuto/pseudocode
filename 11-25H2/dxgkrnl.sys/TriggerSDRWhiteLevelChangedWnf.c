/*
 * XREFs of TriggerSDRWhiteLevelChangedWnf
 * Callers:
 *     ?_DispatchInternalIOCtrl@DXGMONITOR@@QEAAJKKPEAXK0PEA_KK@Z
 *     ?MonitorSetSDRWhiteLevelOverride@@YAJPEAXIK@Z
 *     DxgkDisplayConfigDeviceInfoForAdapter
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

__int64 TriggerSDRWhiteLevelChangedWnf()
{
  NTSTATUS updated; // eax
  __int64 v1; // rdi
  SID ExplicitScope; // [rsp+60h] [rbp+8h] BYREF

  *(_DWORD *)&ExplicitScope.Revision = PsGetCurrentProcessSessionId();
  updated = ZwUpdateWnfStateData(&WNF_DX_SDR_WHITE_LEVEL_CHANGED, 0LL, 0, 0LL, &ExplicitScope, 0, 0);
  v1 = updated;
  if ( updated < 0 )
  {
    WdLogSingleEntry1(2LL, updated);
    WdLogGlobalForLineNumber = 4988;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to trigger WNF_DX_SDR_WHITE_LEVEL_CHANGED WNF, Status = 0x%I64x",
      v1,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  return (unsigned int)v1;
}
