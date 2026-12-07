/*
 * XREFs of ?SuspendPowerTransitions@@YAXXZ
 * Callers:
 *     ?ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z
 *     ?WMsgPSPHandler@@YAHKPEAUtagPOWERSTATEPARAMS@@PEAU_RPC_ASYNC_STATE@@PEAJ@Z
 * Callees:
 *     __security_check_cookie
 *     WPP_SF_
 */

void SuspendPowerTransitions(void)
{
  __int64 InputBuffer; // [rsp+30h] [rbp-28h] BYREF
  int v1; // [rsp+38h] [rbp-20h]

  v1 = 1;
  InputBuffer = 45LL;
  NtPowerInformation(PowerInformationInternal, &InputBuffer, 0xCu, 0LL, 0);
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x91u, (__int64)&WPP_932ba2c18fdb30d97cb25d59969001c0_Traceguids);
  }
}
