/*
 * XREFs of _PnpGetMappedPropertyLocalesDispatch
 * Callers:
 *     _PnpGetObjectPropertyLocalesWorker
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall PnpGetMappedPropertyLocalesDispatch(__int64 a1, __int64 a2, int a3)
{
  if ( (unsigned int)(a3 - 1) > 0xA )
  {
    return 3221225485LL;
  }
  if ( *(_QWORD *)(a1 + 8LL * a3 + 296) )
  {
    return guard_dispatch_icall_no_overrides(a1);
  }
  return 3221225474LL;
}
