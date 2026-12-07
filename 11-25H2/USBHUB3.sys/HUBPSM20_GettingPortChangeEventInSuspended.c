/*
 * XREFs of HUBPSM20_GettingPortChangeEventInSuspended
 * Callers:
 *     <none>
 * Callees:
 *     HUBHTX_Get20PortChangeEvent
 */

__int64 __fastcall HUBPSM20_GettingPortChangeEventInSuspended(__int64 a1)
{
  return HUBHTX_Get20PortChangeEvent(*(_QWORD *)(a1 + 960));
}
