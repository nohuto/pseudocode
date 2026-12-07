/*
 * XREFs of RtlCreateSecurityDescriptor
 * Callers:
 *     _CmGetRegKeySecurityDescriptor
 *     _PnpGetEnumSecurityDescriptor
 *     AdtpBuildAccessReasonAuditStringInternal
 *     CMFCreateSecurityDescriptor
 *     CmpAdminSystemSecurityDescriptor
 *     CmpCopySaclToVirtualKey
 *     CmpGenerateAppHiveSecurityDescriptor
 *     CmpHiveRootSecurityDescriptor
 *     DbgkpCreateNotificationEvent
 *     DrvDbGetRegistrarSecurityDescriptor
 *     DrvDbGetSecurityDescriptor
 *     ExpKeyedEventInitialization
 *     ExpPlRunOnceInit
 *     IopApplySystemPartitionProt
 *     IopCreateDefaultDeviceSecurityDescriptor
 *     IopCreateSecurityDescriptorPerType
 *     IopCreateUmdfDirectory
 *     MiCreateMemoryEventSD
 *     MiCreatePagingFile
 *     NtSetUuidSeed
 *     ObCreateKernelObjectsSD
 *     ObInitSystem
 *     ObpGetDosDevicesProtection
 *     ObpGetSilosRootDirectory
 *     ObpVerifyAccessToBoundaryEntry
 *     PfpCreateEventInternal
 *     PiAuCheckTokenMembership
 *     PiAuCreateLocalSystemSecurityObject
 *     PiAuCreateStandardSecurityObject
 *     PiAuGetDriverDataDirectorySecurityObject
 *     PiAuGetServiceStateSecurityObject
 *     PiAuGetStateDirectorySecurityObject
 *     PiDevCfgGetKeySecurityDescriptor
 *     PopCreateHiberFileSecurityDescriptor
 *     PopUmpoInitializeChannel
 *     PspInitializeCpuPartitionsDefaultSd
 *     PspInitializeSystemPartitionPhase0
 *     PspSessionObjectCreate
 *     RtlCheckTokenCapability
 *     RtlCheckTokenMembershipEx
 *     RtlpSysVolCreateSecurityDescriptor
 *     RtlpSysVolTakeOwnership
 *     SeAdjustAntiTamperCreatorAccess
 *     SeMakeAnonymousLogonToken
 *     SeMakeAnonymousLogonTokenNoEveryone
 *     SeMakeSystemToken
 *     SepBuildCapeSecurityDescriptor
 *     SepInitializationPhase1
 *     SepInitProcessAuditSd
 *     SepInitSystemDacls
 *     SepMandatorySubProcessToken
 *     SepSetProcessTrustLabelAceForToken
 *     SepVerifyDesktopAppxImage
 *     SmKmStoreFileMakeSecurityDescriptor
 *     SshpAlpcInitialize
 *     ViInitializeLocalSystemDescriptor
 *     WdipAccessCheck
 *     WmipInitializeSecurity
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall RtlCreateSecurityDescriptor(PSECURITY_DESCRIPTOR SecurityDescriptor, ULONG Revision)
{
  NTSTATUS result; // eax

  if ( Revision != 1 )
  {
    return STATUS_UNKNOWN_REVISION;
  }
  result = 0;
  *(_OWORD *)SecurityDescriptor = 0LL;
  *((_OWORD *)SecurityDescriptor + 1) = 0LL;
  *((_QWORD *)SecurityDescriptor + 4) = 0LL;
  *(_BYTE *)SecurityDescriptor = 1;
  return result;
}
