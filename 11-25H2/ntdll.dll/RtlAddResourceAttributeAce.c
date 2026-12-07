/*
 * XREFs of RtlAddResourceAttributeAce
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     memset$thunk$772440563353939046
 *     RtlAllocateHeap
 *     RtlCopySid
 *     RtlFirstFreeAce
 *     RtlFreeHeap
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
  int AclRevision; // ecx
  PCLAIM_SECURITY_ATTRIBUTE_V1 pAttributeV1; // rsi
  DWORD i; // ebx
  unsigned int *v16; // rsi
  unsigned int *Heap; // rax
  size_t v18; // r12
  USHORT v19; // cx
  ULONG v20; // ecx
  PACL v21; // rdx
  unsigned int j; // r8d
  __int64 v23; // r8
  _WORD *v24; // rdi
  ULONG v25; // edx
  char v26; // al
  USHORT pusResult[2]; // [rsp+28h] [rbp-E0h] BYREF
  unsigned int Size; // [rsp+2Ch] [rbp-DCh] BYREF
  ULONG Size_4; // [rsp+30h] [rbp-D8h]
  PVOID FirstFree; // [rsp+38h] [rbp-D0h] BYREF
  int v32; // [rsp+40h] [rbp-C8h]
  unsigned __int16 v33; // [rsp+44h] [rbp-C4h]
  unsigned int Src[64]; // [rsp+48h] [rbp-C0h] BYREF

  Size_4 = AceFlags;
  FirstFree = 0LL;
  v32 = 0;
  v33 = 256;
  memset_thunk_772440563353939046(Src, 0, 0x100uLL);
  Size = 256;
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
  v12 = *(_DWORD *)((char *)Sid + 2) - v32;
  if ( !v12 )
  {
    v12 = *((unsigned __int16 *)Sid + 3) - v33;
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
  v32 = AclRevision;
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
  for ( i = 0; i < AttributeInfo->AttributeCount; ++i )
  {
    if ( !RtlpValidAttribute(&pAttributeV1->Name) )
    {
      return STATUS_INVALID_PARAMETER;
    }
    ++pAttributeV1;
  }
  if ( AttributeInfo->AttributeCount != 1 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v16 = Src;
  v11 = RtlpConvertAbsoluteToRelativeSecurityAttribute((__int64)AttributeInfo->Attribute.pAttributeV1, Src, &Size);
  if ( v11 == STATUS_BUFFER_TOO_SMALL )
  {
    Heap = (unsigned int *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, NtdllBaseTag + 1310720, Size);
    v16 = Heap;
    if ( !Heap )
    {
      return STATUS_NO_MEMORY;
    }
    v11 = RtlpConvertAbsoluteToRelativeSecurityAttribute((__int64)AttributeInfo->Attribute.pAttributeV1, Heap, &Size);
  }
  if ( v11 >= 0 )
  {
    if ( RtlValidAcl(Acl) && RtlFirstFreeAce(Acl, &FirstFree) )
    {
      v18 = Size;
      v19 = 4 * (*((unsigned __int8 *)Sid + 1) + 4);
      pusResult[0] = v19;
      if ( Size > 0xFFFF || RtlUShortAdd(v19, Size, pusResult) < 0 )
      {
        v11 = STATUS_INTEGER_OVERFLOW;
      }
      else
      {
        v20 = 8;
        v21 = Acl + 1;
        *ReturnLength = 8;
        for ( j = 0; j < Acl->AceCount; v21 = (PACL)((char *)v21 + v21->AclSize) )
        {
          ++j;
          v20 += v21->AclSize;
          *ReturnLength = v20;
        }
        v23 = pusResult[0];
        v24 = FirstFree;
        v25 = v20 + pusResult[0];
        *ReturnLength = v25;
        if ( v24 && (char *)v24 + v23 <= (char *)Acl + Acl->AclSize )
        {
          v26 = Size_4;
          v24[1] = v23;
          *((_BYTE *)v24 + 1) = v26;
          *(_BYTE *)v24 = 18;
          *((_DWORD *)v24 + 1) = 0;
          RtlCopySid(4 * *((unsigned __int8 *)Sid + 1) + 8, v24 + 4, Sid);
          memmove(&v24[2 * *((unsigned __int8 *)Sid + 1) + 8], v16, v18);
          ++Acl->AceCount;
          Acl->AclRevision = v32;
        }
        else
        {
          v11 = STATUS_ALLOTTED_SPACE_EXCEEDED;
          *ReturnLength = (v25 + 3) & 0xFFFFFFFC;
        }
      }
    }
    else
    {
      v11 = STATUS_INVALID_ACL;
    }
  }
  if ( v16 && v16 != Src )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v16);
  }
  return v11;
}
