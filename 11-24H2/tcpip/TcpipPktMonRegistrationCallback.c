/*
 * XREFs of TcpipPktMonRegistrationCallback @ 0x1401439B0
 * Callers:
 *     <none>
 * Callees:
 *     IppPktMonRegisterProtocol @ 0x1401780D0 (IppPktMonRegisterProtocol.c)
 *     FlPktMonRegisterProvider @ 0x14019A590 (FlPktMonRegisterProvider.c)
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
