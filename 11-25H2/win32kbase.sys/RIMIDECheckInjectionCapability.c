/*
 * XREFs of RIMIDECheckInjectionCapability
 * Callers:
 *     NtUserCreateSyntheticPointerDevice2
 *     NtUserInitializeGenericHidInjection
 *     NtUserInitializeInputDeviceInjection
 *     NtUserInjectKeyboardInput
 *     NtUserInjectMouseInput
 *     NtUserSetFeatureReportResponse
 * Callees:
 *     <none>
 */

__int64 __fastcall RIMIDECheckInjectionCapability(__int64 a1)
{
  unsigned int v1; // ebx
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF
  __int64 HasCapability; // [rsp+40h] [rbp+8h] BYREF

  HasCapability = a1;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, L"inputInjection");
  v1 = 0;
  LOBYTE(HasCapability) = 0;
  if ( RtlCapabilityCheck(0LL, &DestinationString, (PBOOLEAN)&HasCapability) >= 0 )
  {
    return (unsigned __int8)HasCapability;
  }
  return v1;
}
