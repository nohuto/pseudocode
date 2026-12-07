/*
 * XREFs of SepInitSystemDacls
 * Callers:
 *     SepVariableInitialization
 * Callees:
 *     ExAllocatePool2
 *     Feature_AppContainerVolumeDeviceAccess__private_IsEnabledDeviceUsageNoInline
 *     RtlAddAccessAllowedAce
 *     RtlAddMandatoryAce
 *     RtlCreateAcl
 *     RtlCreateSecurityDescriptor
 *     RtlSetDaclSecurityDescriptor
 *     RtlSetGroupSecurityDescriptor
 *     RtlSetOwnerSecurityDescriptor
 *     RtlSetSaclSecurityDescriptor
 */

NTSTATUS SepInitSystemDacls()
{
  ULONG v0; // ebp
  ULONG v1; // esi
  ULONG v2; // ebx
  ULONG v3; // edi
  int v4; // r9d
  int v5; // r8d
  int v6; // edx
  ULONG v7; // r12d
  ULONG v8; // r14d
  ULONG v9; // r13d
  PSID v10; // rbx
  ULONG NumberOfBytes; // [rsp+60h] [rbp+8h]

  v0 = 4 * (*((unsigned __int8 *)SeLocalSystemSid + 1) + *((unsigned __int8 *)SeAliasAdminsSid + 1)) + 48;
  v1 = v0 + 4 * *((unsigned __int8 *)SeWorldSid + 1) + 20;
  v2 = v1 + 4 * (*((unsigned __int8 *)SeRestrictedSid + 1) + 5);
  if ( (unsigned int)Feature_AppContainerVolumeDeviceAccess__private_IsEnabledDeviceUsageNoInline() )
  {
    v3 = v2
       + 4
       * (*((unsigned __int8 *)SeAllAppPackagesSid + 1) + *((unsigned __int8 *)SeAllRestrictedAppPackagesSid + 1) + 10);
  }
  else
  {
    v3 = 0;
  }
  v4 = *((unsigned __int8 *)SeLocalServiceSid + 1);
  v5 = *((unsigned __int8 *)SeAliasAdminsSid + 1);
  v6 = *((unsigned __int8 *)SeLocalSystemSid + 1);
  v7 = 4 * (v4 + v5 + v6 + *((unsigned __int8 *)SeWorldSid + 1)) + 88;
  v8 = 4 * (v5 + v6 + *((unsigned __int8 *)SeOwnerRightsSid + 1)) + 68;
  v9 = v8
     + 4
     * (*((unsigned __int8 *)SeNetworkServiceSid + 1)
      + *((unsigned __int8 *)SeServiceSid + 1)
      + v4
      + *((unsigned __int8 *)SeAllAppPackagesSid + 1)
      + *((unsigned __int8 *)SeRestrictedSid + 1)
      + 25);
  NumberOfBytes = 4 * *((unsigned __int8 *)SeMediumMandatorySid + 1) + 28;
  SePublicDefaultDacl = (PACL)ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED, v1, 'cAeS');
  SePublicDefaultUnrestrictedDacl = (PACL)ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED, v2, 'cAeS');
  if ( (unsigned int)Feature_AppContainerVolumeDeviceAccess__private_IsEnabledDeviceUsageNoInline() )
  {
    SePublicDefaultUnrestrictedAppContainerDacl = (PACL)ExAllocatePool2(
                                                          POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED,
                                                          v3,
                                                          'cAeS');
  }
  SePublicOpenDacl = (PACL)ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED, v1, 'cAeS');
  SePublicOpenUnrestrictedDacl = (PACL)ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED, v2, 'cAeS');
  SeSystemDefaultDacl = (PACL)ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED, v0, 'cAeS');
  SeLocalServicePublicDacl = (PACL)ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED, v7, 'cAeS');
  SeAtomDacl = (PACL)ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED, v2, 'cAeS');
  SepDefaultCapeDacl = (PACL)ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED, v8, 'cAeS');
  SepDefaultRecoveryCapeDacl = (PACL)ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED, v9, 'cAeS');
  SeMediumSacl = (PACL)ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED, NumberOfBytes, 'cAeS');
  Feature_AppContainerVolumeDeviceAccess__private_IsEnabledDeviceUsageNoInline();
  RtlCreateAcl(SePublicDefaultDacl, v1, 2u);
  RtlCreateAcl(SePublicDefaultUnrestrictedDacl, v2, 2u);
  if ( (unsigned int)Feature_AppContainerVolumeDeviceAccess__private_IsEnabledDeviceUsageNoInline() )
  {
    RtlCreateAcl(SePublicDefaultUnrestrictedAppContainerDacl, v3, 2u);
  }
  RtlCreateAcl(SePublicOpenDacl, v1, 2u);
  RtlCreateAcl(SePublicOpenUnrestrictedDacl, v2, 2u);
  RtlCreateAcl(SeSystemDefaultDacl, v0, 2u);
  RtlCreateAcl(SeLocalServicePublicDacl, v7, 2u);
  RtlCreateAcl(SeAtomDacl, v2, 2u);
  RtlCreateAcl(SepDefaultCapeDacl, v8, 2u);
  RtlCreateAcl(SepDefaultRecoveryCapeDacl, v9, 2u);
  RtlCreateAcl(SeMediumSacl, NumberOfBytes, 2u);
  RtlAddAccessAllowedAce(SePublicDefaultDacl, 2u, 0x20000000u, SeWorldSid);
  RtlAddAccessAllowedAce(SePublicDefaultUnrestrictedDacl, 2u, 0x20000000u, SeWorldSid);
  if ( (unsigned int)Feature_AppContainerVolumeDeviceAccess__private_IsEnabledDeviceUsageNoInline() )
  {
    RtlAddAccessAllowedAce(SePublicDefaultUnrestrictedAppContainerDacl, 2u, 0x20000000u, SeWorldSid);
  }
  RtlAddAccessAllowedAce(SePublicOpenDacl, 2u, 0xE0000000, SeWorldSid);
  RtlAddAccessAllowedAce(SePublicOpenUnrestrictedDacl, 2u, 0xE0000000, SeWorldSid);
  RtlAddAccessAllowedAce(SeLocalServicePublicDacl, 2u, 0x20000000u, SeWorldSid);
  RtlAddAccessAllowedAce(SeAtomDacl, 2u, 0x20000u, SeWorldSid);
  RtlAddAccessAllowedAce(SePublicDefaultDacl, 2u, 0x10000000u, SeLocalSystemSid);
  RtlAddAccessAllowedAce(SePublicDefaultUnrestrictedDacl, 2u, 0x10000000u, SeLocalSystemSid);
  if ( (unsigned int)Feature_AppContainerVolumeDeviceAccess__private_IsEnabledDeviceUsageNoInline() )
  {
    RtlAddAccessAllowedAce(SePublicDefaultUnrestrictedAppContainerDacl, 2u, 0x10000000u, SeLocalSystemSid);
  }
  RtlAddAccessAllowedAce(SePublicOpenDacl, 2u, 0x10000000u, SeLocalSystemSid);
  RtlAddAccessAllowedAce(SePublicOpenUnrestrictedDacl, 2u, 0x10000000u, SeLocalSystemSid);
  RtlAddAccessAllowedAce(SeSystemDefaultDacl, 2u, 0x10000000u, SeLocalSystemSid);
  RtlAddAccessAllowedAce(SeLocalServicePublicDacl, 2u, 0x10000000u, SeLocalSystemSid);
  RtlAddAccessAllowedAce(SeAtomDacl, 2u, 0x1F0000u, SeLocalSystemSid);
  RtlAddAccessAllowedAce(SePublicDefaultDacl, 2u, 0x10000000u, SeAliasAdminsSid);
  RtlAddAccessAllowedAce(SePublicDefaultUnrestrictedDacl, 2u, 0x10000000u, SeAliasAdminsSid);
  if ( (unsigned int)Feature_AppContainerVolumeDeviceAccess__private_IsEnabledDeviceUsageNoInline() )
  {
    RtlAddAccessAllowedAce(SePublicDefaultUnrestrictedAppContainerDacl, 2u, 0x10000000u, SeAliasAdminsSid);
  }
  RtlAddAccessAllowedAce(SePublicOpenDacl, 2u, 0x10000000u, SeAliasAdminsSid);
  RtlAddAccessAllowedAce(SePublicOpenUnrestrictedDacl, 2u, 0x10000000u, SeAliasAdminsSid);
  RtlAddAccessAllowedAce(SeSystemDefaultDacl, 2u, 0xA0020000, SeAliasAdminsSid);
  RtlAddAccessAllowedAce(SeLocalServicePublicDacl, 2u, 0x10000000u, SeAliasAdminsSid);
  RtlAddAccessAllowedAce(SeAtomDacl, 2u, 0x1F0000u, SeAliasAdminsSid);
  RtlAddAccessAllowedAce(SePublicDefaultUnrestrictedDacl, 2u, 0x20000000u, SeRestrictedSid);
  if ( (unsigned int)Feature_AppContainerVolumeDeviceAccess__private_IsEnabledDeviceUsageNoInline() )
  {
    RtlAddAccessAllowedAce(SePublicDefaultUnrestrictedAppContainerDacl, 2u, 0x20000000u, SeRestrictedSid);
    RtlAddAccessAllowedAce(SePublicDefaultUnrestrictedAppContainerDacl, 2u, 0x20000000u, SeAllAppPackagesSid);
    RtlAddAccessAllowedAce(SePublicDefaultUnrestrictedAppContainerDacl, 2u, 0x20000000u, SeAllRestrictedAppPackagesSid);
  }
  RtlAddAccessAllowedAce(SePublicOpenUnrestrictedDacl, 2u, 0xA0000000, SeRestrictedSid);
  RtlAddAccessAllowedAce(SeAtomDacl, 2u, 0x20000u, SeRestrictedSid);
  RtlAddAccessAllowedAce(SeLocalServicePublicDacl, 2u, 0x10000000u, SeLocalServiceSid);
  RtlAddAccessAllowedAce(SepDefaultCapeDacl, 2u, 0x1FFFFFu, SeLocalSystemSid);
  RtlAddAccessAllowedAce(SepDefaultCapeDacl, 2u, 0x1FFFFFu, SeAliasAdminsSid);
  RtlAddAccessAllowedAce(SepDefaultCapeDacl, 2u, 0, SeOwnerRightsSid);
  RtlAddAccessAllowedAce(SepDefaultRecoveryCapeDacl, 2u, 0x1FFFFFu, SeLocalSystemSid);
  RtlAddAccessAllowedAce(SepDefaultRecoveryCapeDacl, 2u, 0x1FFFFFu, SeAliasAdminsSid);
  RtlAddAccessAllowedAce(SepDefaultRecoveryCapeDacl, 2u, 0, SeOwnerRightsSid);
  RtlAddAccessAllowedAce(SepDefaultRecoveryCapeDacl, 2u, 0x1FFFFFu, SeLocalServiceSid);
  RtlAddAccessAllowedAce(SepDefaultRecoveryCapeDacl, 2u, 0x1FFFFFu, SeNetworkServiceSid);
  RtlAddAccessAllowedAce(SepDefaultRecoveryCapeDacl, 2u, 0x1FFFFFu, SeRestrictedSid);
  RtlAddAccessAllowedAce(SepDefaultRecoveryCapeDacl, 2u, 0x1FFFFFu, SeServiceSid);
  RtlAddAccessAllowedAce(SepDefaultRecoveryCapeDacl, 2u, 0x1200A9u, SeAllAppPackagesSid);
  RtlAddMandatoryAce(SeMediumSacl, 2u, 0, SeMediumMandatorySid, 0x11u, 2u);
  SePublicDefaultSd = (__int64)&SepPublicDefaultSd;
  RtlCreateSecurityDescriptor(&SepPublicDefaultSd, 1u);
  RtlSetDaclSecurityDescriptor(&SepPublicDefaultSd, 1u, SePublicDefaultDacl, 0);
  SePublicDefaultUnrestrictedSd = (__int64)&SepPublicDefaultUnrestrictedSd;
  RtlCreateSecurityDescriptor(&SepPublicDefaultUnrestrictedSd, 1u);
  RtlSetDaclSecurityDescriptor(&SepPublicDefaultUnrestrictedSd, 1u, SePublicDefaultUnrestrictedDacl, 0);
  if ( (unsigned int)Feature_AppContainerVolumeDeviceAccess__private_IsEnabledDeviceUsageNoInline() )
  {
    SePublicDefaultUnrestrictedAppContainerSd = (__int64)&SepPublicDefaultUnrestrictedAppContainerSd;
    RtlCreateSecurityDescriptor(&SepPublicDefaultUnrestrictedAppContainerSd, 1u);
    RtlSetDaclSecurityDescriptor(
      &SepPublicDefaultUnrestrictedAppContainerSd,
      1u,
      SePublicDefaultUnrestrictedAppContainerDacl,
      0);
  }
  SePublicOpenSd = (__int64)&SepPublicOpenSd;
  RtlCreateSecurityDescriptor(&SepPublicOpenSd, 1u);
  RtlSetDaclSecurityDescriptor(&SepPublicOpenSd, 1u, SePublicOpenDacl, 0);
  SePublicOpenUnrestrictedSd = (__int64)&SepPublicOpenUnrestrictedSd;
  RtlCreateSecurityDescriptor(&SepPublicOpenUnrestrictedSd, 1u);
  RtlSetDaclSecurityDescriptor(&SepPublicOpenUnrestrictedSd, 1u, SePublicOpenUnrestrictedDacl, 0);
  SeSystemDefaultSd = &SepSystemDefaultSd;
  RtlCreateSecurityDescriptor(&SepSystemDefaultSd, 1u);
  RtlSetDaclSecurityDescriptor(SeSystemDefaultSd, 1u, SeSystemDefaultDacl, 0);
  SeLocalServicePublicSd = (__int64)&SepLocalServicePublicSd;
  RtlCreateSecurityDescriptor(&SepLocalServicePublicSd, 1u);
  RtlSetDaclSecurityDescriptor(&SepLocalServicePublicSd, 1u, SeLocalServicePublicDacl, 0);
  SeAtomSd = (__int64)&SepAtomSd;
  RtlCreateSecurityDescriptor(&SepAtomSd, 1u);
  RtlSetDaclSecurityDescriptor(&SepAtomSd, 1u, SeAtomDacl, 0);
  SeDefaultCapeSd = (__int64)&SepDefaultCapeSd;
  RtlCreateSecurityDescriptor(&SepDefaultCapeSd, 1u);
  RtlSetDaclSecurityDescriptor(&SepDefaultCapeSd, 1u, SepDefaultCapeDacl, 0);
  v10 = SeLocalSystemSid;
  RtlSetOwnerSecurityDescriptor(&SepDefaultCapeSd, SeLocalSystemSid, 0);
  RtlSetGroupSecurityDescriptor(&SepDefaultCapeSd, v10, 0);
  SeDefaultRecoveryCapeSd = (__int64)&SepDefaultRecoveryCapeSd;
  RtlCreateSecurityDescriptor(&SepDefaultRecoveryCapeSd, 1u);
  RtlSetDaclSecurityDescriptor(&SepDefaultRecoveryCapeSd, 1u, SepDefaultRecoveryCapeDacl, 0);
  RtlSetOwnerSecurityDescriptor(&SepDefaultRecoveryCapeSd, v10, 0);
  RtlSetGroupSecurityDescriptor(&SepDefaultRecoveryCapeSd, v10, 0);
  SeNullDaclSd = &SepNullDaclSd;
  RtlCreateSecurityDescriptor(&SepNullDaclSd, 1u);
  SeMediumDaclSd = &SepMediumDaclSd;
  RtlCreateSecurityDescriptor(&SepMediumDaclSd, 1u);
  RtlSetSaclSecurityDescriptor(&SepMediumDaclSd, 1u, SeMediumSacl, 0);
  RtlSetOwnerSecurityDescriptor(&SepMediumDaclSd, v10, 0);
  return RtlSetGroupSecurityDescriptor(&SepMediumDaclSd, v10, 0);
}
