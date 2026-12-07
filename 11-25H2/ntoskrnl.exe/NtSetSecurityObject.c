/*
 * XREFs of NtSetSecurityObject
 * Callers:
 *     RtlpSysVolCheckOwnerAndSecurity
 *     RtlpSysVolTakeOwnership
 * Callees:
 *     ExFreePoolWithTag
 *     Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline
 *     ObfDereferenceObject
 *     ObpAllocateAndQuerySecurityDescriptorInfo
 *     ObReferenceObjectByHandle
 *     ObSetSecurityObjectByPointer
 *     RtlGetSaclSecurityDescriptor
 *     SeCaptureSecurityDescriptor
 *     SepRmGlobalSaclFind
 *     SeReleaseSecurityDescriptor
 *     SeSecurityDescriptorChangedAuditAlarm
 *     SeSetSecurityAccessMask
 */

NTSTATUS __stdcall NtSetSecurityObject(
        HANDLE Handle,
        SECURITY_INFORMATION SecurityInformation,
        PSECURITY_DESCRIPTOR SecurityDescriptor)
{
  SECURITY_INFORMATION v3; // r12d
  SECURITY_INFORMATION v8; // edx
  SECURITY_INFORMATION v9; // ecx
  SECURITY_INFORMATION v10; // eax
  int v11; // esi
  KPROCESSOR_MODE PreviousMode; // r13
  NTSTATUS SaclSecurityDescriptor; // edi
  int v14; // eax
  struct _FILE_OBJECT *v15; // r14
  void *v16; // r15
  char v17; // al
  ULONG v18; // edx
  PVOID v19; // r12
  PVOID v20; // r13
  BOOLEAN SaclDefaulted[8]; // [rsp+70h] [rbp-19h] BYREF
  PVOID v22; // [rsp+78h] [rbp-11h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptora; // [rsp+80h] [rbp-9h] BYREF
  PVOID SiloContext; // [rsp+88h] [rbp-1h] BYREF
  PVOID P; // [rsp+90h] [rbp+7h] BYREF
  PVOID v26; // [rsp+98h] [rbp+Fh] BYREF
  _BYTE *v27; // [rsp+A0h] [rbp+17h] BYREF
  struct _OBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+A8h] [rbp+1Fh] BYREF
  __int64 *DesiredAccess; // [rsp+100h] [rbp+77h] BYREF
  KPROCESSOR_MODE v31; // [rsp+108h] [rbp+7Fh]

  v3 = 0;
  v27 = 0LL;
  LODWORD(DesiredAccess) = 0;
  HandleInformation = 0LL;
  v22 = 0LL;
  SecurityDescriptora = 0LL;
  v26 = 0LL;
  P = 0LL;
  if ( !SecurityDescriptor )
  {
    return STATUS_ACCESS_VIOLATION;
  }
  if ( (unsigned int)Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline()
    && (SecurityInformation & 0x200) != 0
    && KeGetCurrentThread()->PreviousMode )
  {
    return STATUS_ACCESS_DENIED;
  }
  v8 = SecurityInformation & 0x80;
  v9 = SecurityInformation & 0x100;
  if ( (SecurityInformation & 0x10000) != 0 )
  {
    v10 = SecurityInformation | 0x1FF;
    SecurityInformation = SecurityInformation & 0xFFFFFE00 | 0x17F;
    if ( v8 )
    {
      SecurityInformation = v10;
    }
    if ( !v9 )
    {
      SecurityInformation &= ~0x100u;
    }
  }
  SeSetSecurityAccessMask(SecurityInformation, (int *)&DesiredAccess);
  v11 = (int)DesiredAccess;
  SiloContext = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v31 = PreviousMode;
  SaclSecurityDescriptor = ObReferenceObjectByHandle(
                             Handle,
                             (ACCESS_MASK)DesiredAccess,
                             0LL,
                             PreviousMode,
                             &SiloContext,
                             &HandleInformation);
  if ( SaclSecurityDescriptor < 0 )
  {
    return SaclSecurityDescriptor;
  }
  v14 = SeCaptureSecurityDescriptor((__int64)SecurityDescriptor, PreviousMode, 1, 1, &v27);
  v15 = (struct _FILE_OBJECT *)SiloContext;
  SaclSecurityDescriptor = v14;
  if ( v14 >= 0 )
  {
    v16 = v27;
    if ( (v27[2] & 0x10) == 0 && (SecurityInformation & 0x10000) != 0 )
    {
      SecurityInformation &= 0xFFFFFE07;
    }
    if ( (SecurityInformation & 1) != 0 && !*((_DWORD *)v27 + 1)
      || (SecurityInformation & 2) != 0 && !*((_DWORD *)v27 + 2) )
    {
      SeReleaseSecurityDescriptor(v27, PreviousMode, 1);
      ObfDereferenceObject(SiloContext);
      return STATUS_INVALID_SECURITY_DESCR;
    }
    if ( (HandleInformation.HandleAttributes & 4) == 0 )
    {
      v11 &= 0xFFF3FFFF;
    }
    if ( !v11 )
    {
      goto LABEL_36;
    }
    SaclSecurityDescriptor = ObpAllocateAndQuerySecurityDescriptorInfo(
                               (struct _FILE_OBJECT *)SiloContext,
                               8u,
                               0LL,
                               &SecurityDescriptora);
    if ( SaclSecurityDescriptor < 0 )
    {
      goto LABEL_49;
    }
    if ( (v11 & 0xFEFFFFFF) != 0 )
    {
      LOBYTE(DesiredAccess) = 0;
      SaclSecurityDescriptor = RtlGetSaclSecurityDescriptor(
                                 SecurityDescriptora,
                                 (PBOOLEAN)&DesiredAccess,
                                 (PACL *)&HandleInformation,
                                 SaclDefaulted);
      v17 = (char)DesiredAccess;
      if ( !(_BYTE)DesiredAccess )
      {
        DesiredAccess = 0LL;
        v17 = (unsigned int)SepRmGlobalSaclFind(
                              &DesiredAccess,
                              0LL,
                              (PCWCH *)(ObTypeIndexTable[(unsigned __int8)ObHeaderCookie ^ LOBYTE(v15[-1].IrpList.Flink) ^ (unsigned __int64)(unsigned __int8)((unsigned __int16)((_WORD)v15 - 48) >> 8)]
                                      + 16),
                              1) != -1073741772;
      }
      if ( SaclSecurityDescriptor < 0 )
      {
        goto LABEL_49;
      }
      if ( v17 )
      {
        if ( (v11 & 0x80000) != 0 )
        {
          v3 = SecurityInformation & 0x13;
        }
        v18 = v3 | 4;
        if ( (v11 & 0x40000) == 0 )
        {
          v18 = v3;
        }
        SaclSecurityDescriptor = ObpAllocateAndQuerySecurityDescriptorInfo(v15, v18, 0LL, &v22);
        if ( SaclSecurityDescriptor >= 0 )
        {
          goto LABEL_36;
        }
LABEL_49:
        v19 = v22;
LABEL_56:
        if ( SecurityDescriptora )
        {
          ExFreePoolWithTag(SecurityDescriptora, 0);
        }
        if ( v19 )
        {
          ExFreePoolWithTag(v19, 0);
        }
        SeReleaseSecurityDescriptor(v16, PreviousMode, 1);
        goto LABEL_61;
      }
      v11 &= 0xFFF3FFFF;
    }
LABEL_36:
    v19 = v22;
    if ( ((SecurityInformation & 0x40) == 0
       || ((unsigned __int8)ObHeaderCookie ^ (unsigned __int8)(LOBYTE(v15[-1].IrpList.Flink) ^ ((unsigned __int16)((_WORD)v15 - 48) >> 8))) == *((_BYTE *)IoFileObjectType + 40)
       && (v15->DeviceObject->Characteristics & 0x10) != 0
       || (SaclSecurityDescriptor = ObpAllocateAndQuerySecurityDescriptorInfo(v15, 0x40u, 0LL, &P),
           SaclSecurityDescriptor >= 0))
      && ((SecurityInformation & 0x20) == 0
       || ((unsigned __int8)ObHeaderCookie ^ (unsigned __int8)(LOBYTE(v15[-1].IrpList.Flink) ^ ((unsigned __int16)((_WORD)v15 - 48) >> 8))) == *((_BYTE *)IoFileObjectType + 40)
       && (v15->DeviceObject->Characteristics & 0x10) != 0
       || (SaclSecurityDescriptor = ObpAllocateAndQuerySecurityDescriptorInfo(v15, 0x20u, 0LL, &v26),
           SaclSecurityDescriptor >= 0))
      && (SaclSecurityDescriptor = ObSetSecurityObjectByPointer((__int64)v15, SecurityInformation, (__int64)v16),
          SaclSecurityDescriptor >= 0)
      && (v11 || (SecurityInformation & 0x20) != 0) )
    {
      v20 = P;
      SeSecurityDescriptorChangedAuditAlarm(
        0LL,
        v15,
        (unsigned __int16 *)(ObTypeIndexTable[(unsigned __int8)ObHeaderCookie ^ LOBYTE(v15[-1].IrpList.Flink) ^ (unsigned __int64)(unsigned __int8)((unsigned __int16)((_WORD)v15 - 48) >> 8)]
                           + 16),
        0LL,
        (unsigned __int64)Handle,
        0,
        v11,
        SecurityInformation,
        (__int64)v19,
        (__int64)SecurityDescriptora,
        (__int64)v26,
        (__int64)P,
        (__int64)v16);
    }
    else
    {
      v20 = P;
    }
    if ( v20 )
    {
      ExFreePoolWithTag(v20, 0);
    }
    if ( v26 )
    {
      ExFreePoolWithTag(v26, 0);
    }
    PreviousMode = v31;
    goto LABEL_56;
  }
LABEL_61:
  ObfDereferenceObject(v15);
  return SaclSecurityDescriptor;
}
