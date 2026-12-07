/*
 * XREFs of ?IsExecutionStateErrorState@DXGDEVICE@@QEBAEXZ
 * Callers:
 *     ?ApplyTopologyOnAdapter@CCD_TOPOLOGY@@AEAAJPEAVDXGPROCESS@@IKPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?FinalizeTopologyOnAdapter@CCD_TOPOLOGY@@AEAAJPEAVDXGPROCESS@@K@Z
 * Callees:
 *     ?GetDeviceExecutionState@DXGDEVICE@@QEBAJPEAW4_D3DKMT_DEVICEEXECUTION_STATE@@@Z
 *     DxgkLogInternalTriageEvent
 */

bool __fastcall DXGDEVICE::IsExecutionStateErrorState(DXGDEVICE *this)
{
  _D3DKMT_DEVICEEXECUTION_STATE v3; // [rsp+68h] [rbp+10h] BYREF

  v3 = 0;
  if ( (int)DXGDEVICE::GetDeviceExecutionState(this, &v3) >= 0 )
  {
    return v3 != D3DKMT_DEVICEEXECUTION_ACTIVE;
  }
  WdLogSingleEntry1(2LL, (__int64)this);
  WdLogGlobalForLineNumber = 10569;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"GetDeviceExecutionState failed for device 0x%I64x, unable to determine if the device is in device removed state",
    (__int64)this,
    0LL,
    0LL,
    0LL,
    0LL);
  return 1;
}
