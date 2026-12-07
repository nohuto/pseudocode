/*
 * XREFs of RtlFirstFreeAce
 * Callers:
 *     RtlAddAccessFilterAce
 *     RtlAddMandatoryAccessAllowedAce
 *     RtlAddMandatoryAppAccessAllowedAce
 *     RtlAddResourceAttributeAce
 *     RtlpAddKnownObjectAce
 *     SddlAddAccessFilterAce
 *     SddlAddProcessTrustLabelAce
 *     SddlAddScopedPolicyIDAce
 * Callees:
 *     <none>
 */

BOOLEAN RtlFirstFreeAce(PACL Acl, PVOID *FirstFree)
{
  unsigned int v2; // eax
  PACL v3; // r8

  v2 = 0;
  v3 = Acl + 1;
  *FirstFree = 0LL;
  while ( v2 < Acl->AceCount )
  {
    if ( v3 >= (PACL)((char *)Acl + Acl->AclSize) )
    {
      return 0;
    }
    ++v2;
    v3 = (PACL)((char *)v3 + v3->AclSize);
  }
  if ( v3 <= (PACL)((char *)Acl + Acl->AclSize) )
  {
    *FirstFree = v3;
  }
  return 1;
}
