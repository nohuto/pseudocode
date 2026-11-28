/*
 * XREFs of UdpStartInetModule @ 0x1401573F0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0d_EtwWriteTransfer @ 0x1401269D0 (McTemplateK0d_EtwWriteTransfer.c)
 *     InetDereferenceTransport @ 0x140140328 (InetDereferenceTransport.c)
 *     InetCreateCompartmentSet @ 0x1401B443C (InetCreateCompartmentSet.c)
 *     InetWakeCreatePortPool @ 0x1401B4D6C (InetWakeCreatePortPool.c)
 *     InetInitializeTransport @ 0x1401B4FCC (InetInitializeTransport.c)
 */

__int64 UdpStartInetModule()
{
  int v0; // eax
  int CompartmentSet; // ebx

  v0 = InetInitializeTransport(
         (int)&NPI_MS_UDP_MODULEID,
         17,
         (int)UdpInitializeAf,
         (int)UdpCleanupAf,
         0LL,
         (__int64)RawInitializeClient,
         (__int64)RawNlClientAddInterface,
         &UdpInetTransport);
  CompartmentSet = v0;
  if ( v0 >= 0 )
  {
    UdpWakePortPool = (PVOID)InetWakeCreatePortPool(17LL);
    if ( UdpWakePortPool )
    {
      CompartmentSet = InetCreateCompartmentSet(&UdpCompartmentSet, UdpCreateCompartment, UdpDeleteCompartment);
      if ( CompartmentSet >= 0 )
      {
        UdpStartedModules |= 1uLL;
      }
      else
      {
        InetDereferenceTransport(&UdpInetTransport);
        ExFreePoolWithTag(UdpWakePortPool, 0);
      }
    }
    else
    {
      CompartmentSet = -1073741801;
      InetDereferenceTransport(&UdpInetTransport);
    }
  }
  else if ( (byte_1402338AB & 1) != 0 )
  {
    McTemplateK0d_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &UDP_START_INET_MODULE_FAILURE,
      &MICROSOFT_TCPIP_PROVIDER,
      v0);
  }
  return (unsigned int)CompartmentSet;
}
