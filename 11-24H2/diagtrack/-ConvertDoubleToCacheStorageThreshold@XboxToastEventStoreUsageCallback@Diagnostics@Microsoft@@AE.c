/*
 * XREFs of ?ConvertDoubleToCacheStorageThreshold@XboxToastEventStoreUsageCallback@Diagnostics@Microsoft@@AEBA?AVXboxCacheStorageThresholds@23@N@Z @ 0x18012C1F4
 * Callers:
 *     ?OnEventStoreUsageChanged@XboxToastEventStoreUsageCallback@Diagnostics@Microsoft@@UEAAXAEBVIEventStore@23@@Z @ 0x18012BF50 (-OnEventStoreUsageChanged@XboxToastEventStoreUsageCallback@Diagnostics@Microsoft@@UEAAXAEBVIEven.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall Microsoft::Diagnostics::XboxToastEventStoreUsageCallback::ConvertDoubleToCacheStorageThreshold(
        __int64 a1,
        _DWORD *a2,
        double a3)
{
  if ( a3 >= 95.0 )
  {
    *a2 = 95;
  }
  else if ( a3 >= 90.0 )
  {
    *a2 = 90;
  }
  else if ( a3 >= 80.0 )
  {
    *a2 = 80;
  }
  else if ( a3 >= 65.0 )
  {
    *a2 = 65;
  }
  else
  {
    *a2 = 64;
  }
  return a2;
}
