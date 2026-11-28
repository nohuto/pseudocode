/*
 * XREFs of FlpValidateTaskOffloadCapabilityChange @ 0x1401280E0
 * Callers:
 *     FlStatus @ 0x1400D44B0 (FlStatus.c)
 *     FlpSetVirtualInterfaceEncapsulation @ 0x14019EEDC (FlpSetVirtualInterfaceEncapsulation.c)
 * Callees:
 *     <none>
 */

bool __fastcall FlpValidateTaskOffloadCapabilityChange(_BYTE *a1)
{
  return a1[1] && *a1 == 0xA7;
}
