/*
 * XREFs of BgpTxtCacheDestroy
 * Callers:
 *     AnFwDisplayProgressIndicator
 *     AnFwpDisableProgressTimer
 *     BgpTxtDestroyRegion
 *     ResFwFreeContext
 * Callees:
 *     RaspClearCache
 *     TxtpClearCache
 */

__int64 *BgpTxtCacheDestroy()
{
  __int64 *result; // rax

  result = (__int64 *)TxtpClearCache();
  if ( RasterizerInitialized )
  {
    return RaspClearCache();
  }
  return result;
}
