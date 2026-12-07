/*
 * XREFs of RtlCapabilityCheckForSingleSessionSku
 * Callers:
 *     PopPowerInformationInternal
 * Callees:
 *     RtlCapabilityCheck
 *     RtlIsMultiSessionSku
 */

__int64 __fastcall RtlCapabilityCheckForSingleSessionSku(
        HANDLE TokenHandle,
        PCUNICODE_STRING CapabilityName,
        PBOOLEAN HasCapability)
{
  unsigned int v3; // ebx

  v3 = 0;
  if ( HasCapability )
  {
    if ( RtlIsMultiSessionSku() )
    {
      *HasCapability = 0;
    }
    else
    {
      return (unsigned int)RtlCapabilityCheck(TokenHandle, CapabilityName, HasCapability);
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v3;
}
