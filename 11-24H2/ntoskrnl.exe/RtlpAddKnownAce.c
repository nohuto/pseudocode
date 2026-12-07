/*
 * XREFs of RtlpAddKnownAce
 * Callers:
 *     _CmGetRegKeySecurityDescriptor
 *     _PnpGetEnumSecurityDescriptor
 *     _PnpGetPropertiesSecurityDescriptor
 *     BiCreateKeySecurityDescriptor
 *     CMFCreateSecurityDescriptor
 *     CmpAdminSystemSecurityDescriptor
 *     CmpGenerateAppHiveSecurityDescriptor
 *     CmpHiveRootSecurityDescriptor
 *     DbgkpCreateNotificationEvent
 *     DrvDbGetSecurityDescriptor
 *     ExpInitFullProcessSecurityInfo
 *     IopCreateDefaultDeviceSecurityDescriptor
 *     LocalGetAclForString
 *     MiCreateMemoryEventSD
 *     MiCreatePagingFile
 *     NtSetUuidSeed
 *     ObCreateKernelObjectsSD
 *     ObpCreateDefaultObjectTypeSD
 *     ObpGetDosDevicesProtection
 *     ObpGetSilosRootDirectory
 *     ObpVerifyAccessToBoundaryEntry
 *     PfpCreateEventInternal
 *     PiAuCheckTokenMembership
 *     PiAuGetServiceStateSecurityObject
 *     PiAuGetStateDirectorySecurityObject
 *     PiDevCfgGetKeySecurityDescriptor
 *     PiUEventInitClientRegistrationContext
 *     PopCreateHiberFileSecurityDescriptor
 *     PopCreateNotificationName
 *     PspAllocateAndQueryNotificationChannel
 *     PspAllocateAndQueryProcessNotificationChannel
 *     PspSessionObjectCreate
 *     RtlAddAccessAllowedObjectAce
 *     RtlAddAccessDeniedAceEx
 *     RtlAddAccessDeniedObjectAce
 *     RtlAddAuditAccessAce
 *     RtlAddAuditAccessAceEx
 *     RtlAddAuditAccessObjectAce
 *     RtlpSysVolCreateSecurityDescriptor
 *     SepCreateImpersonationTokenDacl
 *     SepInitializationPhase1
 *     SmKmStoreFileMakeSecurityDescriptor
 *     sub_14097B2F0
 * Callees:
 *     memmove
 *     RtlValidAcl
 */

__int64 __fastcall RtlpAddKnownAce(ACL *a1, unsigned int a2, int a3, int a4, unsigned __int8 *Src, UCHAR a6)
{
  UCHAR v7; // si
  unsigned __int8 AclRevision; // r14
  __int64 result; // rax
  ACL *v11; // rcx
  unsigned int i; // edx
  ACL *v13; // r8
  USHORT v14; // dx
  unsigned int v15; // eax

  v7 = a3;
  if ( (unsigned __int64)Src <= 0x7FFFFFFF0000LL || (*Src & 0xF) != 1 || Src[1] > 0xFu )
  {
    return 3221225592LL;
  }
  AclRevision = a1->AclRevision;
  if ( a2 > 4 || AclRevision > 4u )
  {
    return 3221225561LL;
  }
  if ( AclRevision <= (unsigned __int8)a2 )
  {
    AclRevision = a2;
  }
  if ( (a3 & 0xFFFFFFE0) != 0 )
  {
    if ( a6 == 2 )
    {
      v15 = a3 & 0xFFFFFF20;
    }
    else
    {
      if ( a6 )
      {
        return 3221225485LL;
      }
      v15 = a3 & 0xFFFFFFC0;
    }
    if ( !v15 )
    {
      goto LABEL_12;
    }
    return 3221225485LL;
  }
LABEL_12:
  if ( !RtlValidAcl(a1) )
  {
    return 3221225591LL;
  }
  v11 = a1 + 1;
  for ( i = 0; i < a1->AceCount; ++i )
  {
    if ( v11 >= (ACL *)((char *)a1 + a1->AclSize) )
    {
      return 3221225591LL;
    }
    v11 = (ACL *)((char *)v11 + v11->AclSize);
  }
  v13 = (ACL *)((char *)a1 + a1->AclSize);
  if ( v11 > v13 )
  {
    v11 = 0LL;
  }
  v14 = 4 * (Src[1] + 4);
  if ( !v11 || (ACL *)((char *)v11 + v14) > v13 )
  {
    return 3221225625LL;
  }
  v11->AclSize = v14;
  v11->Sbz1 = v7;
  v11->AclRevision = a6;
  *(_DWORD *)&v11->AceCount = a4;
  memmove(&v11[1], Src, 4LL * Src[1] + 8);
  ++a1->AceCount;
  result = 0LL;
  a1->AclRevision = AclRevision;
  return result;
}
