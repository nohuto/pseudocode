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
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // r8
  __int64 v3; // r9
  NTSTATUS updated; // eax
  __int64 v5; // rdi
  PCSID ExplicitScope; // [rsp+20h] [rbp-38h]
  __int64 v8; // [rsp+28h] [rbp-30h]
  SID v9; // [rsp+60h] [rbp+8h] BYREF

  *(_DWORD *)&v9.Revision = PsGetCurrentProcessSessionId(v1, v0, v2, v3, ExplicitScope, v8);
  updated = ZwUpdateWnfStateData(&WNF_DX_SDR_WHITE_LEVEL_CHANGED, 0LL, 0, 0LL, &v9, 0, 0);
  v5 = updated;
  if ( updated < 0 )
  {
    WdLogSingleEntry1(2LL, updated);
    WdLogGlobalForLineNumber = 4988;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to trigger WNF_DX_SDR_WHITE_LEVEL_CHANGED WNF, Status = 0x%I64x",
      v5,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  return (unsigned int)v5;
}
