/*
 * XREFs of ACPIDevicePowerProcessPhase2SystemSubPhase2
 * Callers:
 *     <none>
 * Callees:
 *     ACPIDeviceCompleteGenericPhase
 *     LinkNodeRestoreHardwareState
 *     WPP_RECORDER_SF_qd
 */

__int64 __fastcall ACPIDevicePowerProcessPhase2SystemSubPhase2(__int64 a1)
{
  int v2; // edi
  __int64 v3; // rcx
  __int64 result; // rax
  int v5; // [rsp+30h] [rbp-18h]

  v2 = 0;
  v3 = 5LL;
  *(_DWORD *)(a1 + 212) = 5;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v5 = 5;
    WPP_RECORDER_SF_qd(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xAu,
      0x40u,
      (LPGUID)&WPP_2c64a3eb75823feba16c7995e2df05b8_Traceguids,
      a1,
      v5);
  }
  if ( *(_DWORD *)(a1 + 104) != 1 || (v2 = LinkNodeRestoreHardwareState(v3, a1), result = 259LL, v2 != 259) )
  {
    ACPIDeviceCompleteGenericPhase(0LL, v2, 0LL, a1);
    return 0LL;
  }
  return result;
}
