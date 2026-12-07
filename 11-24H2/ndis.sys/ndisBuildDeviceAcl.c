/*
 * XREFs of ?ndisBuildDeviceAcl@@YAJPEAPEAU_ACL@@K@Z
 * Callers:
 *     ?ndisCreateSecurityDescriptor@@YAJPEAU_DEVICE_OBJECT@@PEAPEAXK@Z
 *     ?ndisCreateSecurityDescriptorEx@@YAJPEAXK@Z
 * Callees:
 *     __security_check_cookie
 *     Feature_NDPQualityFall26__private_IsEnabledDeviceUsageNoInline
 *     memset
 */

__int64 __fastcall ndisBuildDeviceAcl(struct _ACL **a1, char a2)
{
  int v3; // r13d
  _ACL *Pool2; // r14
  _DWORD *v5; // r15
  GENERIC_MAPPING *v6; // rax
  ULONG v7; // esi
  int v8; // r12d
  ULONG v9; // edi
  ULONG v10; // ebx
  ULONG v11; // eax
  _ACL *v12; // rax
  NTSTATUS Acl; // ebx
  ULONG v14; // eax
  _DWORD *v15; // rax
  int v16; // ebp
  _ACL *v17; // rax
  _ACL *v18; // rdi
  GENERIC_MAPPING *FileObjectGenericMapping; // rax
  ULONG v20; // esi
  int v21; // r12d
  int v22; // ebx
  ULONG v23; // ebx
  ULONG v24; // esi
  ULONG v25; // eax
  ULONG v26; // esi
  int v27; // ebp
  ACCESS_MASK v28; // r15d
  ULONG v29; // edi
  ULONG v30; // ebx
  ULONG v31; // edi
  ACCESS_MASK AccessMask; // [rsp+20h] [rbp-58h] BYREF
  int v34; // [rsp+24h] [rbp-54h]
  int v35; // [rsp+28h] [rbp-50h]
  int v36; // [rsp+2Ch] [rbp-4Ch]
  int v37; // [rsp+30h] [rbp-48h]
  struct _ACL **v38; // [rsp+38h] [rbp-40h]
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+40h] [rbp-38h] BYREF

  v38 = a1;
  v3 = a2 & 2;
  AccessMask = 0x10000000;
  if ( (unsigned int)Feature_NDPQualityFall26__private_IsEnabledDeviceUsageNoInline() )
  {
    FileObjectGenericMapping = IoGetFileObjectGenericMapping();
    RtlMapGenericMask(&AccessMask, FileObjectGenericMapping);
    v20 = RtlLengthSid(&unk_1401012F8) + 16;
    if ( v3 )
    {
      v20 += RtlLengthSid(&unk_1401012E8) + 8;
    }
    v21 = a2 & 8;
    if ( (a2 & 8) != 0 )
    {
      v20 += RtlLengthSid(&unk_1401012D8) + 8;
    }
    v22 = a2 & 0x10;
    v34 = v22;
    if ( (a2 & 0x10) != 0 )
    {
      v23 = v20 + RtlLengthSid(&unk_140101288);
      v24 = RtlLengthSid(&unk_140101268) + 24;
      v25 = RtlLengthSid(&unk_140101248);
      v26 = v23 + v24;
      v22 = v34;
      v20 = v25 + v26;
    }
    v35 = a2 & 4;
    if ( (a2 & 4) != 0 )
    {
      v20 += RtlLengthSid(&unk_1401012B8) + 8;
    }
    v36 = a2 & 0x20;
    if ( (a2 & 0x20) != 0 )
    {
      v20 += RtlLengthSid(&unk_1401012C8) + 8;
    }
    v37 = a2 & 0x40;
    if ( (a2 & 0x40) != 0 )
    {
      v20 += RtlLengthSid(&unk_1401012A8) + 8;
    }
    v27 = a2 & 0x80;
    if ( v27 )
    {
      v20 += RtlLengthSid(&unk_140101228) + 8;
    }
    Pool2 = (_ACL *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v20, 'esDN');
    if ( Pool2 )
    {
      v28 = AccessMask;
      v29 = RtlLengthSid(&unk_1401012F8) + 16;
      if ( v3 )
      {
        v29 += RtlLengthSid(&unk_1401012E8) + 8;
      }
      if ( v21 )
      {
        v29 += RtlLengthSid(&unk_1401012D8) + 8;
      }
      if ( v22 )
      {
        v30 = v29 + RtlLengthSid(&unk_140101288);
        v31 = RtlLengthSid(&unk_140101268) + 24;
        v29 = RtlLengthSid(&unk_140101248) + v30 + v31;
      }
      if ( v35 )
      {
        v29 += RtlLengthSid(&unk_1401012B8) + 8;
      }
      if ( v36 )
      {
        v29 += RtlLengthSid(&unk_1401012C8) + 8;
      }
      if ( v37 )
      {
        v29 += RtlLengthSid(&unk_1401012A8) + 8;
      }
      if ( v27 )
      {
        v29 += RtlLengthSid(&unk_140101228) + 8;
      }
      if ( v20 >= v29 )
      {
        Acl = RtlCreateAcl(Pool2, v29, 2u);
        if ( Acl >= 0 )
        {
          Acl = RtlAddAccessAllowedAce(Pool2, 2u, v28, &unk_1401012F8);
          if ( Acl >= 0 )
          {
            if ( !v3 || (Acl = RtlAddAccessAllowedAce(Pool2, 2u, v28, &unk_1401012E8), Acl >= 0) )
            {
              if ( !v21 || (Acl = RtlAddAccessAllowedAce(Pool2, 2u, v28, &unk_1401012D8), Acl >= 0) )
              {
                if ( !v34
                  || (Acl = RtlAddAccessAllowedAce(Pool2, 2u, v28, &unk_140101288), Acl >= 0)
                  && (Acl = RtlAddAccessAllowedAce(Pool2, 2u, v28, &unk_140101268), Acl >= 0)
                  && (Acl = RtlAddAccessAllowedAce(Pool2, 2u, v28, &unk_140101248), Acl >= 0) )
                {
                  if ( !v35 || (Acl = RtlAddAccessAllowedAce(Pool2, 2u, v28, &unk_1401012B8), Acl >= 0) )
                  {
                    if ( !v36 || (Acl = RtlAddAccessAllowedAce(Pool2, 2u, v28, &unk_1401012C8), Acl >= 0) )
                    {
                      if ( !v37 || (Acl = RtlAddAccessAllowedAce(Pool2, 2u, v28, &unk_1401012A8), Acl >= 0) )
                      {
                        if ( !v27 || (Acl = RtlAddAccessAllowedAce(Pool2, 2u, v28, &unk_140101228), Acl >= 0) )
                        {
                          Acl = 0;
                          *v38 = Pool2;
                          return (unsigned int)Acl;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      else
      {
        Acl = STATUS_BUFFER_TOO_SMALL;
      }
      goto LABEL_45;
    }
    return (unsigned int)-1073741670;
  }
  Pool2 = 0LL;
  *(_WORD *)&IdentifierAuthority.Value[4] = 1280;
  *(_DWORD *)IdentifierAuthority.Value = 0;
  v5 = 0LL;
  v6 = IoGetFileObjectGenericMapping();
  RtlMapGenericMask(&AccessMask, v6);
  v7 = RtlLengthSid(SeExports->SeAliasAdminsSid) + 16;
  if ( v3 )
  {
    v7 += RtlLengthSid(SeExports->SeLocalSystemSid) + 8;
  }
  v8 = a2 & 8;
  if ( (a2 & 8) != 0 )
  {
    v7 += RtlLengthSid(SeExports->SeNetworkServiceSid) + 8;
  }
  v37 = a2 & 0x10;
  if ( (a2 & 0x10) != 0 )
  {
    v9 = RtlLengthSid(&unk_140101288);
    v10 = RtlLengthSid(&unk_140101268);
    v7 += v9 + v10 + RtlLengthSid(&unk_140101248) + 32;
  }
  v36 = a2 & 4;
  if ( (a2 & 4) == 0 )
  {
    goto LABEL_13;
  }
  v11 = RtlLengthRequiredSid(2u);
  v12 = (_ACL *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v11, 'scDN');
  Pool2 = v12;
  if ( !v12 )
  {
    return (unsigned int)-1073741670;
  }
  if ( RtlInitializeSid(v12, &IdentifierAuthority, 2u) )
  {
    Acl = STATUS_INSUFFICIENT_RESOURCES;
LABEL_45:
    ExFreePoolWithTag(Pool2, 0);
    return (unsigned int)Acl;
  }
  *(_DWORD *)&Pool2[1].AclRevision = 32;
  *(_DWORD *)&Pool2[1].AceCount = 556;
  v7 += RtlLengthSid(Pool2) + 8;
LABEL_13:
  v35 = a2 & 0x20;
  if ( (a2 & 0x20) != 0 )
  {
    v7 += RtlLengthSid(SeExports->SeLocalServiceSid) + 8;
  }
  v34 = a2 & 0x40;
  if ( (a2 & 0x40) != 0 )
  {
    v14 = RtlLengthRequiredSid(2u);
    v15 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v14, 'lpDN');
    v5 = v15;
    if ( !v15 )
    {
      Acl = STATUS_INSUFFICIENT_RESOURCES;
      goto LABEL_44;
    }
    if ( RtlInitializeSid(v15, &IdentifierAuthority, 2u) )
    {
      Acl = STATUS_INSUFFICIENT_RESOURCES;
LABEL_43:
      ExFreePoolWithTag(v5, 0);
      goto LABEL_44;
    }
    v5[2] = 32;
    v5[3] = 559;
    v7 += RtlLengthSid(v5) + 8;
  }
  v16 = a2 & 0x80;
  if ( v16 )
  {
    v7 += RtlLengthSid(&unk_140101228) + 8;
  }
  v17 = (_ACL *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v7, 'esDN');
  v18 = v17;
  if ( v17 )
  {
    memset(v17, 0, v7);
    Acl = RtlCreateAcl(v18, v7, 2u);
    if ( Acl >= 0 )
    {
      RtlAddAccessAllowedAce(v18, 2u, AccessMask, SeExports->SeAliasAdminsSid);
      if ( v3 )
      {
        RtlAddAccessAllowedAce(v18, 2u, AccessMask, SeExports->SeLocalSystemSid);
      }
      if ( v8 )
      {
        RtlAddAccessAllowedAce(v18, 2u, AccessMask, SeExports->SeNetworkServiceSid);
      }
      if ( v37 )
      {
        RtlAddAccessAllowedAce(v18, 2u, AccessMask, &unk_140101288);
        RtlAddAccessAllowedAce(v18, 2u, AccessMask, &unk_140101268);
        RtlAddAccessAllowedAce(v18, 2u, AccessMask, &unk_140101248);
      }
      if ( v36 )
      {
        RtlAddAccessAllowedAce(v18, 2u, AccessMask, Pool2);
      }
      if ( v35 )
      {
        RtlAddAccessAllowedAce(v18, 2u, AccessMask, SeExports->SeLocalServiceSid);
      }
      if ( v34 )
      {
        RtlAddAccessAllowedAce(v18, 2u, AccessMask, v5);
      }
      if ( v16 )
      {
        RtlAddAccessAllowedAce(v18, 2u, AccessMask, &unk_140101228);
      }
      Acl = 0;
      *v38 = v18;
    }
    else
    {
      ExFreePoolWithTag(v18, 0);
    }
  }
  else
  {
    Acl = STATUS_INSUFFICIENT_RESOURCES;
  }
  if ( v5 )
  {
    goto LABEL_43;
  }
LABEL_44:
  if ( Pool2 )
  {
    goto LABEL_45;
  }
  return (unsigned int)Acl;
}
