/*
 * XREFs of IopCreateDefaultDeviceSecurityDescriptor
 * Callers:
 *     IoCreateDevice
 *     PipChangeDeviceObjectFromRegistryProperties
 * Callees:
 *     ExAllocatePool2
 *     Feature_AppContainerVolumeDeviceAccess__private_IsEnabledDeviceUsageNoInline
 *     IopCreateSecurityDescriptorPerType
 *     memmove
 *     RtlCreateSecurityDescriptor
 *     RtlGetNtProductType
 *     RtlpAddKnownAce
 *     RtlSetDaclSecurityDescriptor
 */

void *__fastcall IopCreateDefaultDeviceSecurityDescriptor(
        unsigned int a1,
        int a2,
        char a3,
        void *a4,
        ACL **a5,
        ACL **a6,
        _DWORD *a7)
{
  _DWORD *v7; // rdi
  ACL **v8; // rbp
  unsigned __int64 v10; // rbx
  ACL **v12; // r12
  unsigned int v13; // esi
  USHORT AclSize; // r15
  unsigned __int8 *v16; // rax
  ACL *Pool2; // rax
  ACL *v18; // rbp
  bool v19; // zf
  __int64 v20; // rcx
  _NT_PRODUCT_TYPE NtProductType; // [rsp+70h] [rbp+18h] BYREF

  LOBYTE(NtProductType) = a3;
  v7 = a7;
  v8 = a6;
  v10 = a1;
  if ( a7 )
  {
    *a7 = 0;
  }
  v12 = a5;
  v13 = 4;
  *a5 = 0LL;
  if ( a1 > 0x12 )
  {
    if ( a1 != 20 )
    {
      if ( a1 == 32 )
      {
        goto LABEL_9;
      }
      if ( a1 > 0x35 )
      {
        goto LABEL_10;
      }
      v20 = 0x20201000000000LL;
      if ( !_bittest64(&v20, v10) )
      {
        goto LABEL_10;
      }
    }
    goto LABEL_34;
  }
  if ( a1 == 18 )
  {
    goto LABEL_34;
  }
  if ( a1 != 2 )
  {
    if ( a1 == 3 )
    {
      goto LABEL_9;
    }
    if ( a1 != 7 )
    {
      if ( a1 - 8 > 1 )
      {
        goto LABEL_10;
      }
      goto LABEL_9;
    }
  }
  if ( a1 != 2 && (a2 & 1) == 0 )
  {
LABEL_34:
    if ( (unsigned int)Feature_AppContainerVolumeDeviceAccess__private_IsEnabledDeviceUsageNoInline() )
    {
      v13 = (a2 & 0x200000 | 0x100000u) >> 19;
LABEL_10:
      if ( IopCreateSecurityDescriptorPerType(a4, v13, v8, v7) < 0 )
      {
        return 0LL;
      }
      return a4;
    }
LABEL_9:
    v13 = 2;
    goto LABEL_10;
  }
  NtProductType = 0;
  AclSize = SePublicDefaultUnrestrictedDacl->AclSize;
  if ( !RtlGetNtProductType(&NtProductType) )
  {
    return 0LL;
  }
  if ( NtProductType == NtProductWinNt )
  {
    v16 = (unsigned __int8 *)SeInteractiveSid;
  }
  else
  {
    if ( (_DWORD)v10 != 2 )
    {
      goto LABEL_21;
    }
    v16 = (unsigned __int8 *)SeWorldSid;
  }
  AclSize += 4 * (v16[1] + 4);
LABEL_21:
  Pool2 = (ACL *)ExAllocatePool2(POOL_FLAG_PAGED, AclSize, 'eSoI');
  v18 = Pool2;
  if ( Pool2 )
  {
    memmove(Pool2, SePublicDefaultUnrestrictedDacl, SePublicDefaultUnrestrictedDacl->AclSize);
    v19 = NtProductType == NtProductWinNt;
    v18->AclSize = AclSize;
    if ( v19 )
    {
      RtlpAddKnownAce(v18, 2u, 0, -1073676288, (unsigned __int8 *)SeInteractiveSid, 0);
    }
    else if ( (_DWORD)v10 == 2 )
    {
      RtlpAddKnownAce(v18, 2u, 0, 0x80000000, (unsigned __int8 *)SeWorldSid, 0);
    }
    RtlCreateSecurityDescriptor(a4, 1u);
    RtlSetDaclSecurityDescriptor(a4, 1u, v18, 0);
    if ( v7 )
    {
      *v7 |= 4u;
    }
    *v12 = v18;
    return a4;
  }
  return 0LL;
}
