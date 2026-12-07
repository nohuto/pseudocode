/*
 * XREFs of BapdpInitializePageDatabase
 * Callers:
 *     BootApplicationPersistentDataProcess
 * Callees:
 *     ExFreePoolWithTag
 */

void BapdpInitializePageDatabase()
{
  if ( BapdpBootLoaderMetadata && (unsigned int)BapdpBootLoaderMetadataSize > 4 )
  {
    if ( (int)KsrInitPageDatabase((__int64)BapdpBootLoaderMetadata + 4) >= 0 )
    {
      ExSoftRebootFlags |= 4u;
    }
    ExFreePoolWithTag(BapdpBootLoaderMetadata, 0);
    BapdpBootLoaderMetadata = 0LL;
    BapdpBootLoaderMetadataSize = 0;
  }
}
