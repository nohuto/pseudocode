/*
 * XREFs of DpiGetPartitionedInterfaceContextPointer
 * Callers:
 *     DpiFdoHandleQueryFlexibleIovInterface
 *     DpiFdoHandleQueryPartitioningDeviceInterface
 *     DpiFdoHandleQuerySrIovInterface
 * Callees:
 *     <none>
 */

__int64 __fastcall DpiGetPartitionedInterfaceContextPointer(__int64 a1, const UNICODE_STRING *a2)
{
  PWCHAR UnicodeSubstring; // rax
  __int64 v5; // rcx
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF

  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, L"\\GPUPARAV");
  UnicodeSubstring = RtlFindUnicodeSubstring(a2, &DestinationString, 1u);
  v5 = a1 + 5520;
  if ( UnicodeSubstring )
  {
    return a1 + 5552;
  }
  return v5;
}
