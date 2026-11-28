/*
 * XREFs of StringCchLengthW @ 0x140034578
 * Callers:
 *     ?IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ @ 0x14001B334 (-IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ.c)
 *     WlSecureDesktoppCompleteConfirmationRequest @ 0x1400A2B28 (WlSecureDesktoppCompleteConfirmationRequest.c)
 * Callees:
 *     StringLengthWorkerW @ 0x1400345B0 (StringLengthWorkerW.c)
 */

HRESULT __stdcall StringCchLengthW(STRSAFE_PCNZWCH psz, size_t cchMax, size_t *pcchLength)
{
  HRESULT result; // eax

  if ( psz )
  {
    result = StringLengthWorkerW(psz, cchMax, pcchLength);
    if ( result >= 0 )
      return result;
  }
  else
  {
    result = -2147024809;
  }
  if ( pcchLength )
    *pcchLength = 0LL;
  return result;
}
