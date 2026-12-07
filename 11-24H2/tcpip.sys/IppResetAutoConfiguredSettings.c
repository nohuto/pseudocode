/*
 * XREFs of IppResetAutoConfiguredSettings
 * Callers:
 *     IpFlcUpdateSubInterface
 *     IppCommitSetAllInterfaceParameters
 *     IppHandlePrefixSharingChanged
 *     IppSetDhcpOperationalStatus
 *     IppValidateSettingsOnReconnectWorker
 * Callees:
 *     Ipv4pResetAutoConfiguredRoutes
 *     Ipv6pResetAutoConfiguredSettings
 */

void __fastcall IppResetAutoConfiguredSettings(__int64 a1, unsigned int a2, char a3)
{
  if ( *(int **)(*(_QWORD *)a1 + 40LL) == &Ipv4Global )
  {
    Ipv4pResetAutoConfiguredRoutes(a1, a2);
  }
  else
  {
    Ipv6pResetAutoConfiguredSettings(a1, a2, a3);
  }
}
