/*
 * XREFs of HalpHvNotifyDebugDeviceAvailable
 * Callers:
 *     HalpAcpiPostSleep
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 HalpHvNotifyDebugDeviceAvailable()
{
  __int64 result; // rax

  result = 0LL;
  if ( qword_140FC2040 )
  {
    return guard_dispatch_icall_no_overrides(qword_140FC2040);
  }
  return result;
}
