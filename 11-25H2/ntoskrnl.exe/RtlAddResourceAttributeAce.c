/*
 * XREFs of RtlAddResourceAttributeAce
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     memset_0
 *     RtlCopySid
 *     RtlFirstFreeAce
 *     RtlpConvertAbsoluteToRelativeSecurityAttribute
 *     RtlpValidAttribute
 *     RtlUShortAdd
 *     RtlValidAcl
 *     RtlValidSid
 */

NTSTATUS RtlAddResourceAttributeAce(
        PACL Acl,
        ULONG AceRevision,
        ULONG AceFlags,
        ULONG AccessMask,
        PSID Sid,
        PCLAIM_SECURITY_ATTRIBUTES_INFORMATION AttributeInfo,
        PULONG ReturnLength)
{
  NTSTATUS v11; // ebx
  int v12; // ecx
  int AclRevision; // edx
  PCLAIM_SECURITY_ATTRIBUTE_V1 pAttributeV1; // rdi
  DWORD i; // ebx
  DWORD AttributeCount; // eax
  unsigned int *v17; // rdi
  unsigned int *Pool2; // rax
  size_t v19; // r12
  USHORT v20; // cx
  ULONG v21; // ecx
  PACL v22; // rdx
  unsigned int j; // r8d
  __int64 v24; // r8
  _WORD *v25; // rsi
  ULONG v26; // edx
  char v27; // al
  USHORT pusResult[2]; // [rsp+28h] [rbp-E0h] BYREF
  unsigned int NumberOfBytes; // [rsp+2Ch] [rbp-DCh] BYREF
  ULONG NumberOfBytes_4; // [rsp+30h] [rbp-D8h]
  PVOID FirstFree; // [rsp+38h] [rbp-D0h] BYREF
  int v33; // [rsp+40h] [rbp-C8h]
  unsigned __int16 v34; // [rsp+44h] [rbp-C4h]
  unsigned int Src[64]; // [rsp+48h] [rbp-C0h] BYREF

  NumberOfBytes_4 = AceFlags;
  FirstFree = 0LL;
  v33 = 0;
  v34 = 256;
  memset_0(Src, 0, sizeof(Src));
  NumberOfBytes = 256;
  if ( !ReturnLength )
  {
    return STATUS_INVALID_PARAMETER;
  }
  *ReturnLength = 0;
  if ( !Acl )
  {
    return STATUS_INVALID_ACL;
  }
  if ( !RtlValidSid(Sid) )
  {
    return STATUS_INVALID_SID;
  }
  v12 = *(_DWORD *)((char *)Sid + 2) - v33;
  if ( !v12 )
  {
    v12 = *((unsigned __int16 *)Sid + 3) - v34;
  }
  if ( v12 || *((_BYTE *)Sid + 1) != 1 || *((_DWORD *)Sid + 2) )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( Acl->AclRevision > 4u || AceRevision > 4 )
  {
    return STATUS_REVISION_MISMATCH;
  }
  AclRevision = Acl->AclRevision;
  if ( Acl->AclRevision <= (unsigned __int8)AceRevision )
  {
    AclRevision = (unsigned __int8)AceRevision;
  }
  v33 = AclRevision;
  if ( (AceFlags & 0xFFFFFFE0) != 0
    || AccessMask
    || !AttributeInfo
    || AttributeInfo->Version != 1
    || AttributeInfo->Reserved
    || !AttributeInfo->AttributeCount )
  {
    return STATUS_INVALID_PARAMETER;
  }
  pAttributeV1 = AttributeInfo->Attribute.pAttributeV1;
  for ( i = 0; ; ++i )
  {
    AttributeCount = AttributeInfo->AttributeCount;
    if ( i >= AttributeCount )
    {
      break;
    }
    if ( !RtlpValidAttribute((const wchar_t **)&pAttributeV1->Name) )
    {
      return STATUS_INVALID_PARAMETER;
    }
    ++pAttributeV1;
  }
  if ( AttributeCount != 1 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v17 = Src;
  v11 = RtlpConvertAbsoluteToRelativeSecurityAttribute(
          (__int64)AttributeInfo->Attribute.pAttributeV1,
          Src,
          &NumberOfBytes);
  if ( v11 == STATUS_BUFFER_TOO_SMALL )
  {
    Pool2 = (unsigned int *)ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_NON_PAGED, NumberOfBytes, 'bPtR');
    v17 = Pool2;
    if ( !Pool2 )
    {
      return STATUS_NO_MEMORY;
    }
    v11 = RtlpConvertAbsoluteToRelativeSecurityAttribute(
            (__int64)AttributeInfo->Attribute.pAttributeV1,
            Pool2,
            &NumberOfBytes);
  }
  if ( v11 >= 0 )
  {
    if ( RtlValidAcl(Acl) && RtlFirstFreeAce(Acl, &FirstFree) )
    {
      v19 = NumberOfBytes;
      v20 = 4 * (*((unsigned __int8 *)Sid + 1) + 4);
      pusResult[0] = v20;
      if ( NumberOfBytes > 0xFFFF || RtlUShortAdd(v20, NumberOfBytes, pusResult) < 0 )
      {
        v11 = STATUS_INTEGER_OVERFLOW;
      }
      else
      {
        v21 = 8;
        v22 = Acl + 1;
        *ReturnLength = 8;
        for ( j = 0; j < Acl->AceCount; v22 = (PACL)((char *)v22 + v22->AclSize) )
        {
          ++j;
          v21 += v22->AclSize;
          *ReturnLength = v21;
        }
        v24 = pusResult[0];
        v25 = FirstFree;
        v26 = v21 + pusResult[0];
        *ReturnLength = v26;
        if ( v25 && (char *)v25 + v24 <= (char *)Acl + Acl->AclSize )
        {
          v27 = NumberOfBytes_4;
          v25[1] = v24;
          *((_BYTE *)v25 + 1) = v27;
          *(_BYTE *)v25 = 18;
          *((_DWORD *)v25 + 1) = 0;
          RtlCopySid(4 * *((unsigned __int8 *)Sid + 1) + 8, v25 + 4, Sid);
          memmove(&v25[2 * *((unsigned __int8 *)Sid + 1) + 8], v17, v19);
          ++Acl->AceCount;
          Acl->AclRevision = v33;
        }
        else
        {
          v11 = STATUS_ALLOTTED_SPACE_EXCEEDED;
          *ReturnLength = (v26 + 3) & 0xFFFFFFFC;
        }
      }
    }
    else
    {
      v11 = STATUS_INVALID_ACL;
    }
  }
  if ( v17 && v17 != Src )
  {
    ExFreePoolWithTag(v17, 0);
  }
  return v11;
}
