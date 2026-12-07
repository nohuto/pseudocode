/*
 * XREFs of ?DoesLowBoxAppHaveOutputDuplCapability@@YAEXZ
 * Callers:
 *     DxgkCreateOutputDupl
 * Callees:
 *     <none>
 */

BOOLEAN DoesLowBoxAppHaveOutputDuplCapability(void)
{
  char v0; // bl
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF
  BOOLEAN HasCapability; // [rsp+40h] [rbp+8h] BYREF

  v0 = 0;
  HasCapability = 0;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, L"screenDuplication");
  if ( RtlCapabilityCheck(0LL, &DestinationString, &HasCapability) >= 0 )
  {
    return HasCapability;
  }
  return v0;
}
