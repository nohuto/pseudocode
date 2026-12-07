/*
 * XREFs of HalpHvInvokeWheaErrorNotificationCallback
 * Callers:
 *     HalpMemoryErrorDeferredHandler
 *     HalpPmemErrorDeferredHandler
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall HalpHvInvokeWheaErrorNotificationCallback(__int64 a1, __int64 a2)
{
  if ( !qword_140FC20B8 )
  {
    return 3221225473LL;
  }
  LOBYTE(a2) = 1;
  return guard_dispatch_icall_no_overrides(a1, a2);
}
