/*
 * XREFs of ACPIPccSciReceived
 * Callers:
 *     ACPIInterruptServiceRoutine
 * Callees:
 *     AcpiPccIsInterruptIssued
 *     AcpiPccIsrIsPlatformNotificationIssued
 */

bool ACPIPccSciReceived()
{
  bool IsInterruptIssued; // di
  unsigned int i; // esi
  __int64 v2; // rbx

  IsInterruptIssued = 0;
  if ( AcpiPccSciReferenceCount )
  {
    if ( AcpiPccLegacySubspace && *(_DWORD *)(AcpiPccLegacySubspace + 560) )
    {
      IsInterruptIssued = AcpiPccIsInterruptIssued(AcpiPccLegacySubspace);
    }
    if ( AcpiPccSubspaces )
    {
      for ( i = 0; i < AcpiPccSubspaceCount; ++i )
      {
        v2 = AcpiPccSubspaces + 824LL * i;
        if ( *(_DWORD *)(v2 + 12) == 1
          && (*(_DWORD *)(v2 + 560) && AcpiPccIsInterruptIssued(AcpiPccSubspaces + 824LL * i)
           || AcpiPccIsrIsPlatformNotificationIssued(v2)) )
        {
          IsInterruptIssued = 1;
        }
      }
    }
  }
  return IsInterruptIssued;
}
