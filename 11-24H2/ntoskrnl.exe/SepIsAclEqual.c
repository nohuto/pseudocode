/*
 * XREFs of SepIsAclEqual
 * Callers:
 *     SeSecurityDescriptorChangedAuditAlarm
 *     SeTokenDefaultDaclChangedAuditAlarm
 * Callees:
 *     RtlCompareMemory
 */

char __fastcall SepIsAclEqual(_WORD *a1, _WORD *a2)
{
  if ( a1 )
  {
    if ( a2 && a1[1] == a2[1] && RtlCompareMemory(a1, a2, (unsigned __int16)a1[1]) == (unsigned __int16)a1[1] )
    {
      return 1;
    }
  }
  else if ( !a2 )
  {
    return 1;
  }
  return 0;
}
