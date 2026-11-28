/*
 * XREFs of IppIsInvalidSourceAddressStrict @ 0x140184E24
 * Callers:
 *     IppSetAllMulticastForwardingParameters @ 0x140184F84 (IppSetAllMulticastForwardingParameters.c)
 *     Ipv4pReceiveRoutingHeader @ 0x140193610 (Ipv4pReceiveRoutingHeader.c)
 *     Ipv4pValidateRoutingHeaderForSend @ 0x140194780 (Ipv4pValidateRoutingHeaderForSend.c)
 * Callees:
 *     INET_IS_ADDR_LOOPBACK @ 0x1400D6980 (INET_IS_ADDR_LOOPBACK.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

char __fastcall IppIsInvalidSourceAddressStrict(__int64 a1, __int64 a2)
{
  bool v4; // al
  int v5; // r8d
  char v6; // cl

  (*(void (__fastcall **)(__int64))(a1 + 176))(a2);
  v4 = INET_IS_ADDR_LOOPBACK(*(_WORD *)(a1 + 28), a2);
  v6 = 0;
  if ( v4 || v5 >= 0 && v5 != 1 )
    return 1;
  return v6;
}
