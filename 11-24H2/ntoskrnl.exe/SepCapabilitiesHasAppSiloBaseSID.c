/*
 * XREFs of SepCapabilitiesHasAppSiloBaseSID
 * Callers:
 *     NtCreateLowBoxToken
 *     SepCreateAppContainerToken
 * Callees:
 *     RtlEqualSid
 */

char __fastcall SepCapabilitiesHasAppSiloBaseSID(unsigned int a1, __int64 a2)
{
  unsigned int i; // ebx

  for ( i = 0; i < a1; ++i )
  {
    if ( RtlEqualSid(SeAppSiloSid, *(PSID *)(a2 + 16LL * i)) )
    {
      return 1;
    }
  }
  return 0;
}
