/*
 * XREFs of RtlFirstFreeAce
 * Callers:
 *     RtlAddAccessFilterAce
 *     RtlAddCompoundAce
 *     RtlAddMandatoryAccessAllowedAce
 *     RtlAddMandatoryAppAccessAllowedAce
 *     RtlAddResourceAttributeAce
 *     RtlAddScopedPolicyIDAce
 *     RtlpAddKnownObjectAce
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
