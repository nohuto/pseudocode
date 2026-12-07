/*
 * XREFs of HvlInvokeWheaErrorNotificationCallback
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall HvlInvokeWheaErrorNotificationCallback(__int64 a1)
{
  __int64 result; // rax

  result = 3221225473LL;
  if ( HvlpWheaErrorNotificationCallback )
  {
    return guard_dispatch_icall_no_overrides(a1);
  }
  return result;
}
