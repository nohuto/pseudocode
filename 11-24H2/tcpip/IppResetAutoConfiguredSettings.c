/*
 * XREFs of IppResetAutoConfiguredSettings @ 0x14009CAB4
 * Callers:
 *     IpFlcUpdateSubInterface @ 0x1400D7E80 (IpFlcUpdateSubInterface.c)
 *     IppCommitSetAllInterfaceParameters @ 0x1400D92D4 (IppCommitSetAllInterfaceParameters.c)
 *     IppValidateSettingsOnReconnectWorker @ 0x14011D1D0 (IppValidateSettingsOnReconnectWorker.c)
 *     IppHandlePrefixSharingChanged @ 0x140177C0C (IppHandlePrefixSharingChanged.c)
 *     IppSetDhcpOperationalStatus @ 0x1401781DC (IppSetDhcpOperationalStatus.c)
 * Callees:
 *     Ipv4pResetAutoConfiguredRoutes @ 0x14009CAE0 (Ipv4pResetAutoConfiguredRoutes.c)
 *     Ipv6pResetAutoConfiguredSettings @ 0x14009CC94 (Ipv6pResetAutoConfiguredSettings.c)
 */

__int64 __fastcall IppResetAutoConfiguredSettings(__int64 a1)
{
  if ( *(int **)(*(_QWORD *)a1 + 40LL) == &Ipv4Global )
    return Ipv4pResetAutoConfiguredRoutes();
  else
    return Ipv6pResetAutoConfiguredSettings();
}
