/*
 * XREFs of InbvNotifyDisplayOwnershipChange
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall InbvNotifyDisplayOwnershipChange(__int64 a1)
{
  if ( qword_140E65F20 && *(_QWORD *)(qword_140E65F20 + 16) )
  {
    return guard_dispatch_icall_no_overrides(a1);
  }
  else
  {
    return 3221225474LL;
  }
}
