/*
 * XREFs of ?ndisCreateSecurityDescriptor@@YAJPEAU_DEVICE_OBJECT@@PEAPEAXK@Z
 * Callers:
 *     ?ndisAddDevice@@_Y2PAGENPNP@@AJPEAUNDIS_MINIPORT_CREATION_CONFIG@@PEAPEAX@Z
 *     ?ndisFdoInitializeSubsystem@@YAJXZ
 * Callees:
 *     ?ndisBuildDeviceAcl@@YAJPEAPEAU_ACL@@K@Z
 *     __security_check_cookie
 *     Feature_NDPQualityFall26__private_IsEnabledDeviceUsageNoInline
 *     memmove
 */

__int64 __fastcall ndisCreateSecurityDescriptor(PVOID Object, PSECURITY_DESCRIPTOR *ObjectsSecurityDescriptor, char a3)
{
  _ACL *p_Acl; // r14
  int v7; // edi
  NTSTATUS ObjectSecurity; // ebx
  GENERIC_MAPPING *FileObjectGenericMapping; // rax
  ACCESS_MASK v10; // r15d
  ULONG v11; // edi
  int v12; // r13d
  ULONG v13; // edi
  ULONG v14; // edi
  int v15; // esi
  int v16; // eax
  SIZE_T v17; // rbx
  PVOID Pool2; // rax
  PSECURITY_DESCRIPTOR v19; // rdi
  GENERIC_MAPPING *GenericMapping; // rax
  int IsEnabledDeviceUsageNoInline; // [rsp+38h] [rbp-D0h]
  BOOLEAN MemoryAllocated[4]; // [rsp+3Ch] [rbp-CCh] BYREF
  ACCESS_MASK AccessMask[2]; // [rsp+40h] [rbp-C8h] BYREF
  struct _ACL *v25; // [rsp+48h] [rbp-C0h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+50h] [rbp-B8h] BYREF
  int v27; // [rsp+58h] [rbp-B0h]
  int v28; // [rsp+5Ch] [rbp-ACh]
  int v29; // [rsp+60h] [rbp-A8h]
  int v30; // [rsp+64h] [rbp-A4h]
  ULONG SecurityInformation; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE ModificationDescriptor[40]; // [rsp+70h] [rbp-98h] BYREF
  _ACL Acl; // [rsp+98h] [rbp-70h] BYREF

  p_Acl = 0LL;
  IsEnabledDeviceUsageNoInline = Feature_NDPQualityFall26__private_IsEnabledDeviceUsageNoInline();
  v25 = 0LL;
  MemoryAllocated[0] = 0;
  SecurityDescriptor = 0LL;
  *ObjectsSecurityDescriptor = 0LL;
  v7 = IsEnabledDeviceUsageNoInline;
  SecurityInformation = 4;
  ObjectSecurity = ObGetObjectSecurity(Object, &SecurityDescriptor, MemoryAllocated);
  if ( ObjectSecurity >= 0 && SecurityDescriptor )
  {
    if ( IsEnabledDeviceUsageNoInline )
    {
      p_Acl = &Acl;
      AccessMask[0] = 0x10000000;
      FileObjectGenericMapping = IoGetFileObjectGenericMapping();
      RtlMapGenericMask(AccessMask, FileObjectGenericMapping);
      v10 = AccessMask[0];
      v11 = RtlLengthSid(&unk_1401032E8) + 16;
      v27 = a3 & 2;
      if ( (a3 & 2) != 0 )
      {
        v11 += RtlLengthSid(&unk_1401032D8) + 8;
      }
      v12 = a3 & 8;
      if ( (a3 & 8) != 0 )
      {
        v11 += RtlLengthSid(&unk_1401032C8) + 8;
      }
      v28 = a3 & 0x10;
      if ( (a3 & 0x10) != 0 )
      {
        v13 = RtlLengthSid(&unk_140103278) + v11;
        v14 = RtlLengthSid(&unk_140103258) + v13;
        v11 = RtlLengthSid(&unk_140103238) + 24 + v14;
      }
      v29 = a3 & 4;
      if ( (a3 & 4) != 0 )
      {
        v11 += RtlLengthSid(&unk_1401032A8) + 8;
      }
      v30 = a3 & 0x20;
      if ( (a3 & 0x20) != 0 )
      {
        v11 += RtlLengthSid(&unk_1401032B8) + 8;
      }
      LODWORD(v25) = a3 & 0x40;
      if ( (a3 & 0x40) != 0 )
      {
        v11 += RtlLengthSid(&unk_140103298) + 8;
      }
      v15 = a3 & 0x80;
      if ( v15 )
      {
        v11 += RtlLengthSid(&unk_140103218) + 8;
      }
      if ( v11 > 0x300 )
      {
        ObjectSecurity = STATUS_BUFFER_TOO_SMALL;
LABEL_47:
        v7 = IsEnabledDeviceUsageNoInline;
        goto LABEL_48;
      }
      ObjectSecurity = RtlCreateAcl(&Acl, v11, 2u);
      if ( ObjectSecurity < 0 )
      {
        goto LABEL_47;
      }
      ObjectSecurity = RtlAddAccessAllowedAce(&Acl, 2u, v10, &unk_1401032E8);
      if ( ObjectSecurity < 0 )
      {
        goto LABEL_47;
      }
      if ( v27 )
      {
        ObjectSecurity = RtlAddAccessAllowedAce(&Acl, 2u, v10, &unk_1401032D8);
        if ( ObjectSecurity < 0 )
        {
          goto LABEL_47;
        }
      }
      if ( v12 )
      {
        ObjectSecurity = RtlAddAccessAllowedAce(&Acl, 2u, v10, &unk_1401032C8);
        if ( ObjectSecurity < 0 )
        {
          goto LABEL_47;
        }
      }
      if ( v28 )
      {
        ObjectSecurity = RtlAddAccessAllowedAce(&Acl, 2u, v10, &unk_140103278);
        if ( ObjectSecurity < 0 )
        {
          goto LABEL_47;
        }
        ObjectSecurity = RtlAddAccessAllowedAce(&Acl, 2u, v10, &unk_140103258);
        if ( ObjectSecurity < 0 )
        {
          goto LABEL_47;
        }
        ObjectSecurity = RtlAddAccessAllowedAce(&Acl, 2u, v10, &unk_140103238);
        if ( ObjectSecurity < 0 )
        {
          goto LABEL_47;
        }
      }
      if ( v29 )
      {
        ObjectSecurity = RtlAddAccessAllowedAce(&Acl, 2u, v10, &unk_1401032A8);
        if ( ObjectSecurity < 0 )
        {
          goto LABEL_47;
        }
      }
      if ( v30 )
      {
        ObjectSecurity = RtlAddAccessAllowedAce(&Acl, 2u, v10, &unk_1401032B8);
        if ( ObjectSecurity < 0 )
        {
          goto LABEL_47;
        }
      }
      if ( (_DWORD)v25 )
      {
        ObjectSecurity = RtlAddAccessAllowedAce(&Acl, 2u, v10, &unk_140103298);
        if ( ObjectSecurity < 0 )
        {
          goto LABEL_47;
        }
      }
      if ( v15 )
      {
        ObjectSecurity = RtlAddAccessAllowedAce(&Acl, 2u, v10, &unk_140103218);
        if ( ObjectSecurity < 0 )
        {
          goto LABEL_47;
        }
      }
    }
    else
    {
      v16 = ndisBuildDeviceAcl(&v25, a3);
      p_Acl = v25;
      ObjectSecurity = v16;
      if ( v16 < 0 )
      {
LABEL_48:
        ObReleaseObjectSecurity(SecurityDescriptor, MemoryAllocated[0]);
        goto LABEL_49;
      }
    }
    RtlCreateSecurityDescriptor(ModificationDescriptor, 1u);
    RtlSetDaclSecurityDescriptor(ModificationDescriptor, 1u, p_Acl, 0);
    v17 = RtlLengthSecurityDescriptor(SecurityDescriptor);
    Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, v17, 'esDN');
    v19 = Pool2;
    if ( Pool2 )
    {
      memmove(Pool2, SecurityDescriptor, v17);
      *ObjectsSecurityDescriptor = v19;
      GenericMapping = IoGetFileObjectGenericMapping();
      ObjectSecurity = SeSetSecurityDescriptorInfo(
                         0LL,
                         &SecurityInformation,
                         ModificationDescriptor,
                         ObjectsSecurityDescriptor,
                         NonPagedPoolNx,
                         GenericMapping);
      if ( ObjectSecurity >= 0 )
      {
        if ( *ObjectsSecurityDescriptor != v19 )
        {
          ExFreePoolWithTag(v19, 0);
        }
        ObjectSecurity = 0;
      }
      else
      {
        ExFreePoolWithTag(*ObjectsSecurityDescriptor, 0);
        *ObjectsSecurityDescriptor = 0LL;
      }
    }
    else
    {
      ObjectSecurity = STATUS_INSUFFICIENT_RESOURCES;
    }
    goto LABEL_47;
  }
LABEL_49:
  if ( !v7 && p_Acl )
  {
    ExFreePoolWithTag(p_Acl, 0);
  }
  return (unsigned int)ObjectSecurity;
}
