/*
 * XREFs of IppStopRouterDiscovery @ 0x14012F560
 * Callers:
 *     Ipv4pUnAddressInterface @ 0x14009A240 (Ipv4pUnAddressInterface.c)
 *     IppCommitSetAllInterfaceParameters @ 0x1400D61F4 (IppCommitSetAllInterfaceParameters.c)
 *     Ipv6pUnAddressInterface @ 0x140131BC0 (Ipv6pUnAddressInterface.c)
 * Callees:
 *     IppScheduleActiveReferenceProcessing @ 0x14009773C (IppScheduleActiveReferenceProcessing.c)
 */

__int64 __fastcall IppStopRouterDiscovery(__int64 a1)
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
