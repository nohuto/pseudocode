/*
 * XREFs of AcpiCheckExternalConnection
 * Callers:
 *     AcpiExternalQueryTranslatedDescriptorForGsiv
 *     AcpiExternalTranslateBiosToNtResources
 *     ACPIRootIrpQueryBusRelations
 * Callees:
 *     QueryExternalTranslatorInterface
 */

__int64 AcpiCheckExternalConnection()
{
  PVOID v0; // rbx

  KeEnterCriticalRegion();
  ExAcquireResourceSharedLite(&ExternalTranslatorInterfaceLock, 1u);
  v0 = ExternalTranslationInterface;
  ExReleaseResourceLite(&ExternalTranslatorInterfaceLock);
  KeLeaveCriticalRegion();
  if ( v0 )
  {
    return 0LL;
  }
  else
  {
    return QueryExternalTranslatorInterface();
  }
}
