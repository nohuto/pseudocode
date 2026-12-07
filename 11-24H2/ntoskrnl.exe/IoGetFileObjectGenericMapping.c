/*
 * XREFs of IoGetFileObjectGenericMapping
 * Callers:
 *     CmpCheckHivePrimaryFileReadWriteAccess
 *     DifIoGetFileObjectGenericMappingWrapper
 *     VfUtilIsLocalSystem
 * Callees:
 *     <none>
 */

PGENERIC_MAPPING IoGetFileObjectGenericMapping(void)
{
  return (PGENERIC_MAPPING)&IopFileMapping;
}
