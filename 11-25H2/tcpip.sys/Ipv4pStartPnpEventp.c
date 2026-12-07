/*
 * XREFs of Ipv4pStartPnpEventp
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS Ipv4pStartPnpEventp()
{
  NTSTATUS result; // eax

  result = NmrRegisterProvider(&Ipv4PnpEventProviderNotify, 0LL, &Ipv4PnpEventProviderHandle);
  if ( result >= 0 )
  {
    _InterlockedIncrement(&IpngpReferenceCount);
    _InterlockedAdd(&dword_14021F734, 0x8000u);
  }
  return result;
}
