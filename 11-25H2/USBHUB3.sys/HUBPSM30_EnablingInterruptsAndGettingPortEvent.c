/*
 * XREFs of HUBPSM30_EnablingInterruptsAndGettingPortEvent
 * Callers:
 *     <none>
 * Callees:
 *     HUBHTX_Get30PortChangeEvent
 *     HUBMUX_ReEnableInterruptTransfer
 */

__int64 __fastcall HUBPSM30_EnablingInterruptsAndGettingPortEvent(__int64 a1)
{
  volatile signed __int32 *v1; // rbx
  __int64 v2; // rdx

  v1 = *(volatile signed __int32 **)(a1 + 960);
  HUBMUX_ReEnableInterruptTransfer(v1);
  return HUBHTX_Get30PortChangeEvent((__int64)v1, v2);
}
