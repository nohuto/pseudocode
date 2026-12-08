/*
 * XREFs of SepLocateTokenTrustLevel
 * Callers:
 *     RtlpNewSecurityObject
 *     RtlpSetSecurityObject
 *     SeAccessCheckWithHint
 *     SeAdjustAccessStateForAccessConstraints
 *     SepAccessCheckAndAuditAlarm
 *     SepAdjustAccessStateForConstraints
 *     SepCommonAccessCheckEx
 *     SeShouldCheckForAccessRightsFromParent
 * Callees:
 *     RtlIsValidProcessTrustLabelSid
 */

_DWORD *__fastcall SepLocateTokenTrustLevel(struct _SECURITY_SUBJECT_CONTEXT *a1)
{
  PACCESS_TOKEN PrimaryToken; // r8
  _DWORD *v3; // r10
  _DWORD *v4; // r11

  PrimaryToken = a1->PrimaryToken;
  if ( !a1->ClientToken )
  {
    return (_DWORD *)*((_QWORD *)PrimaryToken + 138);
  }
  v3 = (_DWORD *)*((_QWORD *)a1->ClientToken + 138);
  if ( *((_QWORD *)PrimaryToken + 138) && !RtlIsValidProcessTrustLabelSid(*((PSID *)PrimaryToken + 138)) )
  {
    return v4;
  }
  if ( !v3 )
  {
    return v3;
  }
  if ( RtlIsValidProcessTrustLabelSid(v3) )
  {
    if ( v4 )
    {
      if ( v4[2] >= v3[2] && v4[3] >= v3[3] )
      {
        return v3;
      }
    }
    else if ( !v3[2] )
    {
      return v3;
    }
  }
  return v4;
}
