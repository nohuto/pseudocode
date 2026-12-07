/*
 * XREFs of HUBUCX_CheckIfHubIsDisconnected
 * Callers:
 *     HUBPDO_EvtDeviceSurpriseRemoval
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall HUBUCX_CheckIfHubIsDisconnected(__int64 a1)
{
  return (*(__int64 (__fastcall **)(_QWORD))(a1 + 552))(*(_QWORD *)(a1 + 248));
}
