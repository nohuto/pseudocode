/*
 * XREFs of IppDeleteFromReassemblySet @ 0x1400F8EE4
 * Callers:
 *     IppGroupFragmentsForIpsnpi @ 0x1400EF340 (IppGroupFragmentsForIpsnpi.c)
 *     IppReassemblyFindLocation @ 0x1400F8DAC (IppReassemblyFindLocation.c)
 *     Ipv4pReceiveFragment @ 0x1400FB498 (Ipv4pReceiveFragment.c)
 *     IppCheckReassemblyQuota @ 0x140100DA4 (IppCheckReassemblyQuota.c)
 *     Ipv6pReceiveFragment @ 0x140107328 (Ipv6pReceiveFragment.c)
 *     IppGroupFragments @ 0x14013B4E8 (IppGroupFragments.c)
 *     Ipv4pReassembleDatagram @ 0x14019419C (Ipv4pReassembleDatagram.c)
 *     Ipv6pReassembleDatagram @ 0x14019889C (Ipv6pReassembleDatagram.c)
 * Callees:
 *     IppRemoveFromReassemblySet @ 0x1400473A4 (IppRemoveFromReassemblySet.c)
 *     IppDeleteReassembly @ 0x140064E78 (IppDeleteReassembly.c)
 *     IppDeleteFragmentGroup @ 0x1400F8F14 (IppDeleteFragmentGroup.c)
 */

void __fastcall IppDeleteFromReassemblySet(KSPIN_LOCK *a1, __int64 a2, KIRQL a3)
{
  IppRemoveFromReassemblySet(a1, a2, a3);
  if ( *(_DWORD *)(a2 + 64) == 1 )
    IppDeleteReassembly((_QWORD *)a2);
  else
    IppDeleteFragmentGroup((PVOID)a2);
}
