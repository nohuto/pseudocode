/*
 * XREFs of HalPutDmaAdapter
 * Callers:
 *     NtWriteFile
 *     ObCloseHandleTableEntry
 *     ObCreateSiloRootDirectory
 *     ObOpenObjectByNameEx
 *     ObpDecrementHandleCount
 *     ObpDeleteNameCheck
 *     ObReferenceFileObjectForWrite
 *     ObReferenceObjectByName
 *     ObReferenceObjectByNameEx
 *     PspAssignSiloSystemRootPath
 *     PspSiloInitializeUserSharedData
 * Callees:
 *     ObfDereferenceObjectWithTag
 */

void __stdcall HalPutDmaAdapter(PADAPTER_OBJECT DmaAdapter)
{
  ObfDereferenceObjectWithTag(DmaAdapter, 'tlfD');
}
