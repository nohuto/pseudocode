/*
 * XREFs of NtfsInitializeCacheMap
 * Callers:
 *     NtfsCachedRead
 *     NtfsCommonWrite
 *     NtfsCreateInternalAttributeStream
 * Callees:
 *     NtfsDeleteInternalAttributeStream
 *     NtfsRaiseStatusInternal
 */

void __fastcall NtfsInitializeCacheMap(
        __int64 a1,
        _FILE_OBJECT *a2,
        _CC_FILE_SIZES *a3,
        BOOLEAN a4,
        _DWORD *LazyWriteContext)
{
  int v6; // ecx
  ULONG v7; // edx

  CcInitializeCacheMapEx2(a2, a3, a4, &AsyncCallbacks, LazyWriteContext, (LazyWriteContext[50] & 0x20000) != 0);
  v6 = 0;
  if ( NtfsDiskAccountingEnabled )
  {
    v6 = 16;
  }
  v7 = v6 | 0x10000000;
  if ( (LazyWriteContext[128] & 0x10000000) == 0 )
  {
    v7 = v6;
  }
  if ( v7 )
  {
    CcSetAdditionalCacheAttributesEx(a2, v7);
  }
}
