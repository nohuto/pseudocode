/*
 * XREFs of PopCheckDisabledReason
 * Callers:
 *     PopEnableHiberFile
 * Callees:
 *     PopGetReasonListByReasonCode
 */

char __fastcall PopCheckDisabledReason(int a1)
{
  __int64 ReasonListByReasonCode; // rcx
  char v2; // r10
  char v3; // al

  ReasonListByReasonCode = PopGetReasonListByReasonCode(a1);
  if ( ReasonListByReasonCode )
  {
    v3 = v2;
    if ( *(_BYTE *)(ReasonListByReasonCode + 19) != v2 )
    {
      return v2 + 1;
    }
    return v3;
  }
  return v2;
}
