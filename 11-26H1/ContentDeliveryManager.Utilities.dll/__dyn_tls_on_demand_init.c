/*
 * XREFs of __dyn_tls_on_demand_init
 * Callers:
 *     ?DecrementThreadRecursionDepth@ComTaskPool@Internal@Windows@@SAXXZ
 *     ?GetCurrentThreadRecursionDepth@ComTaskPool@Internal@Windows@@SAJXZ
 *     ?IncrementThreadRecursionDepth@ComTaskPool@Internal@Windows@@SAXXZ
 * Callees:
 *     __dyn_tls_init
 */

__int64 _dyn_tls_on_demand_init()
{
  return _dyn_tls_init(0LL, 2);
}
