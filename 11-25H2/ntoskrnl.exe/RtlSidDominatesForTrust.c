/*
 * XREFs of RtlSidDominatesForTrust
 * Callers:
 *     SeAdjustAccessStateForAccessConstraints
 *     SeCreateClientSecurityFromSubjectContext
 *     SeCreateClientSecurityFromSubjectContextEx
 *     SeIsTokenAssignableToProcess
 *     SepAdjustAccessStateForConstraints
 *     SeShouldCheckForAccessRightsFromParent
 *     SeTokenCanImpersonate
 * Callees:
 *     RtlIsValidProcessTrustLabelSid
 */

NTSTATUS RtlSidDominatesForTrust(PSID Sid1, PSID Sid2, PBOOLEAN DominatesTrust)
{
  PSID v3; // r9
  __int64 v5; // r9
  __int64 v6; // r10

  *DominatesTrust = 0;
  v3 = Sid2;
  if ( Sid1 && !RtlIsValidProcessTrustLabelSid(Sid1) )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( !v3 )
  {
LABEL_3:
    *DominatesTrust = 1;
    return 0;
  }
  if ( !RtlIsValidProcessTrustLabelSid(v3) )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( v6 )
  {
    if ( *(_DWORD *)(v6 + 8) >= *(_DWORD *)(v5 + 8) && *(_DWORD *)(v6 + 12) >= *(_DWORD *)(v5 + 12) )
    {
      goto LABEL_3;
    }
    *DominatesTrust = 0;
    return 0;
  }
  else
  {
    *DominatesTrust = *(_DWORD *)(v5 + 8) == 0;
    return 0;
  }
}
