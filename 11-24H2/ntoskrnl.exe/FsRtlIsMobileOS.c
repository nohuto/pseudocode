/*
 * XREFs of FsRtlIsMobileOS
 * Callers:
 *     CcInitializeCacheManager
 * Callees:
 *     <none>
 */

BOOLEAN FsRtlIsMobileOS(void)
{
  __int64 v1; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0LL;
  return (unsigned int)TmCurrentTransaction((__int64)&v1) == -1073741637;
}
