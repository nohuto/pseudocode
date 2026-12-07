/*
 * XREFs of RtlIsValidProcessTrustLabelSid
 * Callers:
 *     RtlAddAccessFilterAce
 *     RtlAddProcessTrustLabelAce
 *     RtlpValidTrustSubjectContext
 *     RtlSidDominatesForTrust
 *     SepLocateTokenTrustLevel
 *     SepReconcileTrustSidWithProcessProtection
 *     SepReferenceTokenByHandle
 *     SepTrustLevelCheck
 * Callees:
 *     __security_check_cookie
 */

BOOLEAN RtlIsValidProcessTrustLabelSid(PSID Sid)
{
  int v1; // edx

  if ( *((_BYTE *)Sid + 1) != 2 || *(_BYTE *)Sid != 1 )
  {
    return 0;
  }
  v1 = *(_DWORD *)((char *)Sid + 2);
  if ( !v1 )
  {
    v1 = *((unsigned __int16 *)Sid + 3) - 4864;
  }
  if ( v1 )
  {
    return 0;
  }
  if ( *((_DWORD *)Sid + 2) )
  {
    return 1;
  }
  return *((_DWORD *)Sid + 3) == 0;
}
