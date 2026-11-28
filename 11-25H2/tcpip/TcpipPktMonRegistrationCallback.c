/*
 * XREFs of TcpipPktMonRegistrationCallback @ 0x140143B40
 * Callers:
 *     <none>
 * Callees:
 *     IppPktMonRegisterProtocol @ 0x140177EC0 (IppPktMonRegisterProtocol.c)
 *     FlPktMonRegisterProvider @ 0x14019A3E0 (FlPktMonRegisterProvider.c)
 */

__int64 TcpipPktMonRegistrationCallback()
{
  FlPktMonRegisterProvider(&Fl48pProviderState);
  FlPktMonRegisterProvider(&Fl68pProviderState);
  FlPktMonRegisterProvider(&Fl4tpProviderState);
  FlPktMonRegisterProvider(&Fl6tpProviderState);
  IppPktMonRegisterProtocol(&Ipv4Global);
  return IppPktMonRegisterProtocol(&Ipv6Global);
}
