/*
 * XREFs of RtlFindAceByType
 * Callers:
 *     AdtpBuildContextFromSecurityDescriptor
 *     RtlpCopyAces
 *     RtlpInheritAcl2
 *     RtlpNewSecurityObject
 *     RtlpSetSecurityObject
 *     RtlpValidFilterAclSubjectContext
 *     SeComputeAutoInheritByObjectTypeEx
 *     SepMandatorySubProcessToken
 *     SepSDContainsAttributeACE
 *     SeQueryMandatoryLabel
 * Callees:
 *     <none>
 */

PVOID RtlFindAceByType(PACL Acl, UCHAR AceType, PULONG Index)
{
  PACL v3; // r11
  unsigned int i; // r9d

  if ( Acl )
  {
    v3 = Acl + 1;
    for ( i = 0; i < Acl->AceCount; ++i )
    {
      if ( Index )
      {
        if ( i >= *Index && v3->AclRevision == AceType )
        {
          *Index = i;
          return v3;
        }
      }
      else if ( v3->AclRevision == AceType )
      {
        return v3;
      }
      v3 = (PACL)((char *)v3 + v3->AclSize);
    }
  }
  return 0LL;
}
