/*
 * XREFs of RtlValidAcl
 * Callers:
 *     CMFCreateSecurityDescriptor
 *     LocalGetAclForString
 *     RtlAddAccessAllowedAce
 *     RtlAddAccessAllowedAceEx
 *     RtlAddAccessFilterAce
 *     RtlAddAce
 *     RtlAddMandatoryAccessAllowedAce
 *     RtlAddMandatoryAce
 *     RtlAddMandatoryAppAccessAllowedAce
 *     RtlAddProcessTrustLabelAce
 *     RtlAddResourceAttributeAce
 *     RtlDeleteAce
 *     RtlpAddKnownAce
 *     RtlpAddKnownObjectAce
 *     RtlpNewSecurityObject
 *     RtlValidRelativeSecurityDescriptor
 *     RtlValidSecurityDescriptor
 *     SddlAddAccessFilterAce
 *     SddlAddMandatoryAce
 *     SddlAddProcessTrustLabelAce
 *     SddlAddScopedPolicyIDAce
 *     SeCaptureSecurityDescriptor
 *     SepAppendAceToTokenObjectAcl
 *     SepCheckAcl
 *     SepCreateImpersonationTokenDacl
 *     SeValidSecurityDescriptor
 * Callees:
 *     RtlpValidRelativeAttribute
 */

BOOLEAN RtlValidAcl(PACL Acl)
{
  USHORT *p_AclSize; // r14
  unsigned int v3; // ebp
  PACL v4; // rbx
  int v5; // r15d
  ACL *v6; // rdx
  USHORT *v7; // rsi
  unsigned __int64 v8; // rax
  unsigned int AclRevision; // edx
  __int64 v10; // rcx
  bool v11; // cf
  __int64 AceCount_high; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  unsigned __int64 v15; // rdx
  int Sbz1; // ecx
  __int16 v18; // cx
  unsigned __int16 v19; // dx
  int v20; // ecx
  __int64 v21; // rcx
  int v22; // ecx
  unsigned int v23; // r9d
  __int64 v24; // rcx
  __int64 v25; // r10
  __int64 v26; // rcx
  char *v27; // rcx
  __int64 v28; // rcx

  if ( (unsigned __int8)(Acl->AclRevision - 2) > 2u )
  {
    return 0;
  }
  p_AclSize = &Acl->AclSize;
  if ( (USHORT *)(((unsigned __int64)&Acl->AclSize + 1) & 0xFFFFFFFFFFFFFFFEuLL) != &Acl->AclSize || *p_AclSize < 8u )
  {
    return 0;
  }
  v3 = 0;
  v4 = Acl + 1;
  if ( Acl->AceCount )
  {
    v5 = 10118671;
    while ( 1 )
    {
      v6 = (PACL)((char *)Acl + *p_AclSize);
      if ( &v4->AceCount > (USHORT *)v6 )
      {
        return 0;
      }
      v7 = &v4->AclSize;
      if ( (USHORT *)(((unsigned __int64)&v4->AclSize + 1) & 0xFFFFFFFFFFFFFFFEuLL) != &v4->AclSize )
      {
        return 0;
      }
      v8 = *v7;
      if ( (PACL)((char *)v4 + v8) > v6 )
      {
        return 0;
      }
      AclRevision = v4->AclRevision;
      if ( (unsigned __int8)AclRevision <= 0x17u )
      {
        if ( _bittest(&v5, AclRevision) )
        {
          break;
        }
      }
      if ( (_BYTE)AclRevision == 4 )
      {
        if ( Acl->AclRevision < 3u )
        {
          return 0;
        }
        if ( ((v8 + 3) & 0xFFFFFFFFFFFFFFFCuLL) != v8 )
        {
          return 0;
        }
        if ( (unsigned int)v8 < 0x18 )
        {
          return 0;
        }
        if ( *(_WORD *)&v4[1].AclRevision != 1 )
        {
          return 0;
        }
        if ( LOBYTE(v4[1].AceCount) != 1 )
        {
          return 0;
        }
        AceCount_high = HIBYTE(v4[1].AceCount);
        if ( (unsigned __int8)AceCount_high > 0xFu )
        {
          return 0;
        }
        v13 = 4 * AceCount_high + 8;
        if ( v8 < 4 * AceCount_high + 32 )
        {
          return 0;
        }
        if ( *((_BYTE *)&v4[1].AceCount + v13) != 1 )
        {
          return 0;
        }
        v14 = *((unsigned __int8 *)&v4[1].AceCount + v13 + 1);
        if ( (unsigned __int8)v14 > 0xFu )
        {
          return 0;
        }
        v15 = v13 + 4 * v14 + 20;
        goto LABEL_67;
      }
      if ( (unsigned __int8)(AclRevision - 5) <= 3u
        || (unsigned __int8)(AclRevision - 11) <= 1u
        || (unsigned __int8)(AclRevision - 15) <= 1u )
      {
        if ( Acl->AclRevision < 4u || ((v8 + 3) & 0xFFFFFFFFFFFFFFFCuLL) != v8 || (unsigned int)v8 < 0xC )
        {
          return 0;
        }
        v23 = *(_DWORD *)&v4[1].AclRevision & 1;
        v24 = 16 * v23 + 16;
        if ( (*(_DWORD *)&v4[1].AclRevision & 2) == 0 )
        {
          v24 = 16 * v23;
        }
        v25 = (unsigned int)v24;
        if ( v8 < v24 + 24 )
        {
          return 0;
        }
        v26 = 28LL;
        if ( (*(_DWORD *)&v4[1].AclRevision & 2) == 0 )
        {
          v26 = 12LL;
        }
        v27 = (char *)v4 + v26;
        if ( v27[16 * v23] != 1 )
        {
          return 0;
        }
        v28 = (unsigned __int8)v27[16 * v23 + 1];
        if ( (unsigned __int8)v28 > 0xFu )
        {
          return 0;
        }
        v15 = v25 + 4 * (v28 + 5);
LABEL_67:
        v11 = v8 < v15;
LABEL_68:
        if ( v11 )
        {
          return 0;
        }
        goto LABEL_69;
      }
      if ( (_BYTE)AclRevision == 18 )
      {
        if ( ((v8 + 3) & 0xFFFFFFFFFFFFFFFCuLL) != v8 )
        {
          return 0;
        }
        if ( (unsigned int)v8 < 0x10 )
        {
          return 0;
        }
        if ( v4[1].AclRevision != 1 )
        {
          return 0;
        }
        Sbz1 = v4[1].Sbz1;
        if ( (unsigned __int8)Sbz1 > 0xFu
          || v8 < (unsigned __int64)(unsigned int)(4 * Sbz1 + 16) + 20
          || !RtlpValidRelativeAttribute(
                (unsigned int *)((char *)&v4[1] + (unsigned int)(4 * Sbz1 + 8)),
                v8 - (4 * Sbz1 + 8) - 8,
                (__int64)&v4[1],
                (unsigned int)(4 * Sbz1 + 8)) )
        {
          return 0;
        }
      }
      else
      {
        if ( (_BYTE)AclRevision != 21 )
        {
          if ( (_BYTE)AclRevision == 22 )
          {
            if ( ((v8 + 3) & 0xFFFFFFFFFFFFFFFCuLL) != v8 )
            {
              return 0;
            }
            if ( (unsigned int)v8 < 0x14 )
            {
              return 0;
            }
            if ( v4[1].AclRevision != 1 )
            {
              return 0;
            }
            v20 = v4[1].Sbz1;
            if ( (unsigned __int8)v20 > 0xFu )
            {
              return 0;
            }
            if ( v8 < (unsigned __int64)(unsigned int)(4 * v20 + 16) + 12 )
            {
              return 0;
            }
            v21 = (unsigned int)(4 * v20 + 8);
            if ( *(&v4[1].AclRevision + v21) != 1 )
            {
              return 0;
            }
            v22 = *(&v4[1].Sbz1 + v21);
            if ( (unsigned __int8)v22 > 0xFu )
            {
              return 0;
            }
            v11 = (unsigned int)v8 < 4 * ((unsigned int)v4[1].Sbz1 + v22) + 24;
          }
          else
          {
            v11 = (unsigned int)v8 < 4;
          }
          goto LABEL_68;
        }
        if ( ((v8 + 3) & 0xFFFFFFFFFFFFFFFCuLL) != v8 )
        {
          return 0;
        }
        if ( (unsigned int)v8 < 0x10 )
        {
          return 0;
        }
        if ( v4[1].AclRevision != 1 )
        {
          return 0;
        }
        v18 = v4[1].Sbz1;
        if ( (unsigned __int8)v18 > 0xFu )
        {
          return 0;
        }
        v19 = 4 * (v18 + 2);
        if ( (int)(v8 - v19 - 8) < 6 || *(_DWORD *)(&v4[1].AclRevision + v19) != 2020897377 )
        {
          return 0;
        }
      }
LABEL_69:
      ++v3;
      v4 = (PACL)((char *)v4 + *v7);
      if ( v3 >= Acl->AceCount )
      {
        return 1;
      }
    }
    if ( ((v8 + 3) & 0xFFFFFFFFFFFFFFFCuLL) != v8 )
    {
      return 0;
    }
    if ( (unsigned int)v8 < 0x10 )
    {
      return 0;
    }
    if ( v4[1].AclRevision != 1 )
    {
      return 0;
    }
    v10 = v4[1].Sbz1;
    if ( (unsigned __int8)v10 > 0xFu )
    {
      return 0;
    }
    v11 = v8 < 4 * v10 + 16;
    goto LABEL_68;
  }
  return 1;
}
