/*
 * XREFs of IppStopRouterDiscovery
 * Callers:
 *     IppCommitSetAllInterfaceParameters
 *     Ipv4pUnAddressInterface
 *     Ipv6pUnAddressInterface
 * Callees:
 *     IppScheduleActiveReferenceProcessing
 */

_DWORD *__fastcall IppStopRouterDiscovery(__int64 a1)
{
  __int64 *i; // rax

  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 48) + 28LL) & 2) != 0 )
  {
    *(_DWORD *)(a1 + 476) = 0;
    *(_DWORD *)(a1 + 472) = 0;
  }
  else
  {
    for ( i = *(__int64 **)(a1 + 456); i != (__int64 *)(a1 + 456); i = (__int64 *)*i )
    {
      *((_DWORD *)i + 5) = 0;
      *((_DWORD *)i + 4) = 0;
    }
  }
  return IppScheduleActiveReferenceProcessing(a1, 0LL, 1, 1, 2);
}
