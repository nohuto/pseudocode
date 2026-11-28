/*
 * XREFs of IppDeleteFromReassemblySet @ 0x1400F9184
 * Callers:
 *     IppGroupFragmentsForIpsnpi @ 0x1400EF240 (IppGroupFragmentsForIpsnpi.c)
 *     IppReassemblyFindLocation @ 0x1400F904C (IppReassemblyFindLocation.c)
 *     Ipv4pReceiveFragment @ 0x1400FB738 (Ipv4pReceiveFragment.c)
 *     IppCheckReassemblyQuota @ 0x140101044 (IppCheckReassemblyQuota.c)
 *     Ipv6pReceiveFragment @ 0x1401075C8 (Ipv6pReceiveFragment.c)
 *     IppGroupFragments @ 0x14013B678 (IppGroupFragments.c)
 *     Ipv4pReassembleDatagram @ 0x140193F8C (Ipv4pReassembleDatagram.c)
 *     Ipv6pReassembleDatagram @ 0x14019868C (Ipv6pReassembleDatagram.c)
 * Callees:
 *     IppRemoveFromReassemblySet @ 0x140047444 (IppRemoveFromReassemblySet.c)
 *     IppDeleteReassembly @ 0x140064EB8 (IppDeleteReassembly.c)
 *     IppDeleteFragmentGroup @ 0x1400F91B4 (IppDeleteFragmentGroup.c)
 */

void __fastcall IppDeleteFromReassemblySet(KSPIN_LOCK *a1, __int64 a2, KIRQL a3)
{
  IppRemoveFromReassemblySet(a1, a2, a3);
  if ( *(_DWORD *)(a2 + 64) == 1 )
    IppDeleteReassembly((_QWORD *)a2);
  else
    IppDeleteFragmentGroup((PVOID)a2);
}
