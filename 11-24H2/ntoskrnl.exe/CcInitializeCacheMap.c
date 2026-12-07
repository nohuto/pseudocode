/*
 * XREFs of CcInitializeCacheMap
 * Callers:
 *     <none>
 * Callees:
 *     CcInitializeCacheMapInternal
 */

void __stdcall CcInitializeCacheMap(
        PFILE_OBJECT FileObject,
        PCC_FILE_SIZES FileSizes,
        BOOLEAN PinAccess,
        PCACHE_MANAGER_CALLBACKS Callbacks,
        PVOID LazyWriteContext)
{
  CcInitializeCacheMapInternal(
    (__int64)FileObject,
    (__m128i *)FileSizes,
    PinAccess,
    Callbacks,
    0LL,
    (__int64)LazyWriteContext,
    0);
}
