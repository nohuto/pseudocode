/*
 * XREFs of HalpHvInvokeWheaErrorNotificationCallback
 * Callers:
 *     HalpMemoryErrorDeferredHandler
 *     HalpPmemErrorDeferredHandler
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall HalpHvInvokeWheaErrorNotificationCallback(__int64 a1)
{
  if ( qword_140FC2058 )
  {
    return guard_dispatch_icall_no_overrides(a1);
  }
  else
  {
    return 3221225473LL;
  }
}
