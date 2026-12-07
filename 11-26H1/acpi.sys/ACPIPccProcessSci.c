/*
 * XREFs of ACPIPccProcessSci
 * Callers:
 *     ACPIInterruptServiceRoutineDPC
 * Callees:
 *     AcpiDiagTracePccPlatformInterrupt
 *     AcpiPccCommandComplete
 *     AcpiPccIsInterruptIssued
 *     AcpiPccIsrIsPlatformNotificationIssued
 *     AcpiPccLockSubspace
 *     AcpiPccPlatformNotificationUnsafe
 *     AcpiPccUnlockSubspace
 */

void ACPIPccProcessSci()
{
  unsigned int i; // edi
  _DWORD *v1; // rbx
  KIRQL v2; // [rsp+30h] [rbp+8h] BYREF

  if ( AcpiPccSciReferenceCount )
  {
    if ( AcpiPccLegacySubspace
      && *(_DWORD *)(AcpiPccLegacySubspace + 560)
      && AcpiPccIsInterruptIssued(AcpiPccLegacySubspace) )
    {
      AcpiPccCommandComplete(AcpiPccLegacySubspace, 1);
    }
    if ( AcpiPccSubspaces )
    {
      for ( i = 0; i < AcpiPccSubspaceCount; ++i )
      {
        v1 = (_DWORD *)(AcpiPccSubspaces + 824LL * i);
        if ( v1[3] == 1 )
        {
          if ( v1[140] && AcpiPccIsInterruptIssued(AcpiPccSubspaces + 824LL * i) )
          {
            AcpiPccCommandComplete((__int64)v1, 1);
          }
          if ( AcpiPccIsrIsPlatformNotificationIssued((__int64)v1) )
          {
            v2 = 0;
            AcpiPccLockSubspace((__int64)v1, &v2);
            AcpiPccPlatformNotificationUnsafe(v1);
            AcpiPccUnlockSubspace((__int64)v1, v2);
          }
        }
      }
    }
  }
  AcpiDiagTracePccPlatformInterrupt(*(unsigned __int16 *)(*((_QWORD *)AcpiInformation + 1) + 46LL));
}
