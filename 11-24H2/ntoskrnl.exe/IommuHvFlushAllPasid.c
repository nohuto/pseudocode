/*
 * XREFs of IommuHvFlushAllPasid
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 IommuHvFlushAllPasid()
{
  if ( qword_140FC20B8 )
  {
    guard_dispatch_icall_no_overrides(0LL);
  }
  return 0LL;
}
