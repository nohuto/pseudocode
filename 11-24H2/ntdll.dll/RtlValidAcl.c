/*
 * XREFs of RtlValidAcl
 * Callers:
 *     RtlAddAccessAllowedAce
 *     RtlAddAccessAllowedAceEx
 *     RtlAddAccessFilterAce
 *     RtlAddAce
 *     RtlAddCompoundAce
 *     RtlAddMandatoryAccessAllowedAce
 *     RtlAddMandatoryAce
 *     RtlAddMandatoryAppAccessAllowedAce
 *     RtlAddProcessTrustLabelAce
 *     RtlAddResourceAttributeAce
 *     RtlAddScopedPolicyIDAce
 *     RtlCheckTokenCapability
 *     RtlCheckTokenMembershipEx
 *     RtlDeleteAce
 *     RtlpAddKnownAce
 *     RtlpAddKnownObjectAce
 *     RtlpConvertAclToAutoInherit
 *     RtlValidRelativeSecurityDescriptor
 *     RtlValidSecurityDescriptor
 * Callees:
 *     RtlpValidAccessFilterAce
 *     RtlpValidAttributeAce
 *     RtlpValidCompoundAce
 *     RtlpValidKnownAce
 *     RtlpValidMandatoryAppAce
 *     RtlpValidObjectAce
 */

BOOLEAN RtlValidAcl(PACL Acl)
{
  unsigned __int16 *p_AclSize; // r15
  BOOLEAN result; // al
  PACL v4; // rbx
  unsigned int v5; // esi
  int v6; // r12d
  ACL *v7; // rcx
  unsigned __int16 *v8; // r14
  __int64 v9; // rdx
  unsigned int AclRevision; // ecx

  if ( (unsigned __int8)(Acl->AclRevision - 2) > 2u )
  {
    return 0;
  }
  p_AclSize = &Acl->AclSize;
  if ( (unsigned __int16 *)(((unsigned __int64)&Acl->AclSize + 1) & 0xFFFFFFFFFFFFFFFEuLL) != &Acl->AclSize )
  {
    return 0;
  }
  if ( *p_AclSize < 8u )
  {
    return 0;
  }
  v4 = Acl + 1;
  v5 = 0;
  v6 = 10118671;
  while ( v5 < Acl->AceCount )
  {
    v7 = (PACL)((char *)Acl + *p_AclSize);
    if ( &v4->AceCount > (unsigned __int16 *)v7 )
    {
      return 0;
    }
    v8 = &v4->AclSize;
    if ( (unsigned __int16 *)(((unsigned __int64)&v4->AclSize + 1) & 0xFFFFFFFFFFFFFFFEuLL) != &v4->AclSize )
    {
      return 0;
    }
    v9 = *v8;
    if ( (PACL)((char *)v4 + v9) > v7 )
    {
      return 0;
    }
    AclRevision = v4->AclRevision;
    if ( (unsigned __int8)AclRevision <= 0x17u && _bittest(&v6, AclRevision) )
    {
      result = RtlpValidKnownAce((__int64)v4);
      if ( !result )
      {
        return result;
      }
    }
    else if ( (_BYTE)AclRevision == 4 )
    {
      if ( Acl->AclRevision < 3u )
      {
        return 0;
      }
      result = RtlpValidCompoundAce((__int64)v4);
      if ( !result )
      {
        return result;
      }
    }
    else if ( (unsigned __int8)(AclRevision - 5) <= 3u
           || (unsigned __int8)(AclRevision - 11) <= 1u
           || (unsigned __int8)(AclRevision - 15) <= 1u )
    {
      if ( Acl->AclRevision < 4u )
      {
        return 0;
      }
      result = RtlpValidObjectAce((__int64)v4);
      if ( !result )
      {
        return result;
      }
    }
    else
    {
      switch ( (_BYTE)AclRevision )
      {
        case 0x12:
          result = RtlpValidAttributeAce((__int64)v4);
          if ( !result )
          {
            return result;
          }
          break;
        case 0x15:
          result = RtlpValidAccessFilterAce((__int64)v4);
          if ( !result )
          {
            return result;
          }
          break;
        case 0x16:
          result = RtlpValidMandatoryAppAce((__int64)v4);
          if ( !result )
          {
            return result;
          }
          break;
        default:
          if ( (unsigned int)v9 < 4 )
          {
            return 0;
          }
          break;
      }
    }
    v4 = (PACL)((char *)v4 + *v8);
    ++v5;
  }
  return 1;
}
