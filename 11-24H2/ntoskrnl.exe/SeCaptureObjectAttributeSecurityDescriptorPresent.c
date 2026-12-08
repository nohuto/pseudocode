/*
 * XREFs of SeCaptureObjectAttributeSecurityDescriptorPresent
 * Callers:
 *     NtDuplicateToken
 *     SepCreateTokenEx
 * Callees:
 *     ExRaiseDatatypeMisalignment
 */

__int64 __fastcall SeCaptureObjectAttributeSecurityDescriptorPresent(POBJECT_ATTRIBUTES a1, char a2, _BYTE *a3)
{
  *a3 = 0;
  if ( a2 )
  {
    if ( a1 )
    {
      if ( ((unsigned __int8)a1 & 3) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      if ( a1->SecurityDescriptor )
      {
        *a3 = 1;
      }
    }
  }
  else if ( a1 && a1->SecurityDescriptor )
  {
    *a3 = 1;
  }
  return 0LL;
}
