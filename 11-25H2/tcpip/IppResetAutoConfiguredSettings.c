/*
 * XREFs of IppResetAutoConfiguredSettings @ 0x14009CE74
 * Callers:
 *     IpFlcUpdateSubInterface @ 0x1400D4DA0 (IpFlcUpdateSubInterface.c)
 *     IppCommitSetAllInterfaceParameters @ 0x1400D61F4 (IppCommitSetAllInterfaceParameters.c)
 *     IppValidateSettingsOnReconnectWorker @ 0x14011D470 (IppValidateSettingsOnReconnectWorker.c)
 *     IppHandlePrefixSharingChanged @ 0x1401779FC (IppHandlePrefixSharingChanged.c)
 *     IppSetDhcpOperationalStatus @ 0x140177FCC (IppSetDhcpOperationalStatus.c)
 * Callees:
 *     Ipv4pResetAutoConfiguredRoutes @ 0x14009CEA0 (Ipv4pResetAutoConfiguredRoutes.c)
 *     Ipv6pResetAutoConfiguredSettings @ 0x14009D054 (Ipv6pResetAutoConfiguredSettings.c)
 */

__int64 __fastcall IppResetAutoConfiguredSettings(__int64 a1)
{
  if ( *(int **)(*(_QWORD *)a1 + 40LL) == &Ipv4Global )
    return Ipv4pResetAutoConfiguredRoutes();
  else
    return Ipv6pResetAutoConfiguredSettings();
}
