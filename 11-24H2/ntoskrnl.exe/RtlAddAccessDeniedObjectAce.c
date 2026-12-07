/*
 * XREFs of RtlAddAccessDeniedObjectAce
 * Callers:
 *     LocalGetAclForString
 * Callees:
 *     RtlpAddKnownAce
 *     RtlpAddKnownObjectAce
 */

NTSTATUS RtlAddAccessDeniedObjectAce(
        PACL Acl,
        ULONG AceRevision,
        ULONG AceFlags,
        ACCESS_MASK AccessMask,
        PGUID ObjectTypeGuid,
        PGUID InheritedObjectTypeGuid,
        PSID Sid)
{
  if ( ObjectTypeGuid || InheritedObjectTypeGuid )
  {
    return RtlpAddKnownObjectAce(
             Acl,
             AceRevision,
             AceFlags,
             AccessMask,
             ObjectTypeGuid,
             InheritedObjectTypeGuid,
             (unsigned __int8 *)Sid,
             6);
  }
  else
  {
    return RtlpAddKnownAce(Acl, AceRevision, AceFlags, AccessMask, (unsigned __int8 *)Sid, 1u);
  }
}
