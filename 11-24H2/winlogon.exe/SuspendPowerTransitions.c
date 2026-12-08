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
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0
    && WPP_GLOBAL_Control->Level >= 5u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0x91u, (__int64)&WPP_8db7074c3a363144fa3225136116bd81_Traceguids);
  }
}
