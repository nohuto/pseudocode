/*
 * XREFs of FlpValidateTaskOffloadCapabilityChange @ 0x140127E40
 * Callers:
 *     FlStatus @ 0x1400D7590 (FlStatus.c)
 *     FlpSetVirtualInterfaceEncapsulation @ 0x14019F08C (FlpSetVirtualInterfaceEncapsulation.c)
 * Callees:
 *     <none>
 */

bool __fastcall FlpValidateTaskOffloadCapabilityChange(_BYTE *a1)
{
  return a1[1] && *a1 == 0xA7;
}
