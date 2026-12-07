/*
 * XREFs of SepVariableInitialization
 * Callers:
 *     SepInitializationPhase0
 * Callees:
 *     ExAllocatePool2
 *     Feature_AgenticAppContainerBfsSupport__private_IsEnabledDeviceUsageNoInline
 *     Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline
 *     memset_0
 *     RtlDeriveCapabilitySidsFromName
 *     RtlInitializeSid
 *     RtlLengthRequiredSid
 *     SepInitializeSharedSidMap
 *     SepInitSystemDacls
 */

char SepVariableInitialization()
{
  int v0; // eax
  bool v1; // cl
  ULONG v2; // ebx
  _DWORD *Pool2; // rdi
  _DWORD *v4; // r12
  _DWORD *v5; // r13
  _DWORD *v6; // r15
  _DWORD *v7; // r14
  _DWORD *v8; // rsi
  ULONG v9; // eax
  ULONG v10; // esi
  ULONG v11; // edi
  ULONG v12; // ebx
  ULONG v13; // ebx
  _DWORD *v14; // r12
  _DWORD *v15; // r13
  _DWORD *v16; // r15
  _DWORD *v17; // rsi
  _DWORD *v18; // rdi
  PSID v19; // r14
  _DWORD *v20; // rbx
  _DWORD *v21; // r8
  _DWORD *v22; // r9
  _DWORD *v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rax
  _DWORD *v27; // rbx
  _DWORD *v28; // rax
  __int64 v29; // rax
  __int64 v30; // rax
  __int64 v31; // rax
  __int64 v32; // rax
  __int64 v33; // rax
  __int64 v34; // rax
  _DWORD *v35; // rax
  PSID v36; // r8
  PSID v37; // rdx
  __int64 v38; // rbx
  __int64 v39; // rcx
  char *v40; // rax
  _QWORD *v41; // rcx
  _DWORD *Sid; // [rsp+20h] [rbp-E0h]
  _DWORD *Sida; // [rsp+20h] [rbp-E0h]
  __int64 v45; // [rsp+28h] [rbp-D8h] BYREF
  __int64 IdentifierAuthority; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v47; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v48; // [rsp+40h] [rbp-C0h] BYREF
  PSID v49; // [rsp+48h] [rbp-B8h]
  PSID v50; // [rsp+50h] [rbp-B0h]
  PSID v51; // [rsp+58h] [rbp-A8h]
  PSID v52; // [rsp+60h] [rbp-A0h]
  PSID v53; // [rsp+68h] [rbp-98h]
  PSID v54; // [rsp+70h] [rbp-90h]
  PSID v55; // [rsp+78h] [rbp-88h]
  PSID v56; // [rsp+80h] [rbp-80h]
  PSID v57; // [rsp+88h] [rbp-78h]
  PSID v58; // [rsp+90h] [rbp-70h]
  PSID v59; // [rsp+98h] [rbp-68h]
  PSID v60; // [rsp+A0h] [rbp-60h]
  PSID v61; // [rsp+A8h] [rbp-58h]
  PSID v62; // [rsp+B0h] [rbp-50h]
  PSID v63; // [rsp+B8h] [rbp-48h]
  PSID v64; // [rsp+C0h] [rbp-40h]
  PSID v65; // [rsp+C8h] [rbp-38h]
  PSID v66; // [rsp+D0h] [rbp-30h]
  PSID v67; // [rsp+D8h] [rbp-28h]
  PSID v68; // [rsp+E0h] [rbp-20h]
  UNICODE_STRING v69; // [rsp+E8h] [rbp-18h] BYREF
  UNICODE_STRING v70; // [rsp+F8h] [rbp-8h] BYREF
  UNICODE_STRING v71; // [rsp+108h] [rbp+8h] BYREF
  UNICODE_STRING v72; // [rsp+118h] [rbp+18h] BYREF
  UNICODE_STRING v73; // [rsp+128h] [rbp+28h] BYREF
  UNICODE_STRING v74; // [rsp+138h] [rbp+38h] BYREF
  UNICODE_STRING v75; // [rsp+148h] [rbp+48h] BYREF
  UNICODE_STRING UnicodeString; // [rsp+158h] [rbp+58h] BYREF
  UNICODE_STRING v77; // [rsp+168h] [rbp+68h] BYREF
  UNICODE_STRING v78; // [rsp+178h] [rbp+78h] BYREF
  UNICODE_STRING v79; // [rsp+188h] [rbp+88h] BYREF
  UNICODE_STRING v80; // [rsp+198h] [rbp+98h] BYREF
  UNICODE_STRING v81; // [rsp+1A8h] [rbp+A8h] BYREF
  UNICODE_STRING v82; // [rsp+1B8h] [rbp+B8h] BYREF
  UNICODE_STRING v83; // [rsp+1C8h] [rbp+C8h] BYREF
  UNICODE_STRING v84; // [rsp+1D8h] [rbp+D8h] BYREF
  UNICODE_STRING v85; // [rsp+1E8h] [rbp+E8h] BYREF
  UNICODE_STRING v86; // [rsp+1F8h] [rbp+F8h] BYREF
  UNICODE_STRING v87; // [rsp+208h] [rbp+108h] BYREF
  UNICODE_STRING v88; // [rsp+218h] [rbp+118h] BYREF
  UNICODE_STRING v89; // [rsp+228h] [rbp+128h] BYREF
  UNICODE_STRING v90; // [rsp+238h] [rbp+138h] BYREF
  UNICODE_STRING v91; // [rsp+248h] [rbp+148h] BYREF
  UNICODE_STRING v92; // [rsp+258h] [rbp+158h] BYREF
  UNICODE_STRING v93; // [rsp+268h] [rbp+168h] BYREF
  UNICODE_STRING v94; // [rsp+278h] [rbp+178h] BYREF
  PSID v95; // [rsp+288h] [rbp+188h]
  size_t Size; // [rsp+290h] [rbp+190h]
  PSID v97; // [rsp+298h] [rbp+198h]
  PSID v98; // [rsp+2A0h] [rbp+1A0h]
  PSID v99; // [rsp+2A8h] [rbp+1A8h]
  PSID v100; // [rsp+2B0h] [rbp+1B0h]
  PSID v101; // [rsp+2B8h] [rbp+1B8h]
  PSID v102; // [rsp+2C0h] [rbp+1C0h]
  PSID v103; // [rsp+2C8h] [rbp+1C8h]
  PSID CapabilityGroupSid; // [rsp+2D0h] [rbp+1D0h]
  PSID v105; // [rsp+2D8h] [rbp+1D8h]
  __int64 v106; // [rsp+330h] [rbp+230h] BYREF
  __int64 v107; // [rsp+338h] [rbp+238h] BYREF
  __int64 v108; // [rsp+340h] [rbp+240h] BYREF
  __int64 v109; // [rsp+348h] [rbp+248h] BYREF

  *(_QWORD *)&UnicodeString.Length = 2359330LL;
  UnicodeString.Buffer = L"lpacAppExperience";
  *(_QWORD *)&v77.Length = 1048590LL;
  v77.Buffer = L"lpacCom";
  v75.Buffer = L"lpacCryptoServices";
  v78.Buffer = L"lpacIdentityServices";
  v79.Buffer = L"lpacInstrumentation";
  v80.Buffer = L"lpacEnterprisePolicyChangeNotifications";
  v81.Buffer = L"lpacMedia";
  v82.Buffer = L"lpacPnpNotifications";
  v83.Buffer = L"registryRead";
  v84.Buffer = L"lpacServicesManagement";
  v85.Buffer = L"lpacSessionManagement";
  v86.Buffer = L"lpacPrinting";
  v87.Buffer = L"lpacWebPlatform";
  v88.Buffer = L"lpacPayments";
  v89.Buffer = L"lpacClipboard";
  v90.Buffer = L"lpacIME";
  v91.Buffer = L"lpacPackageManagerOperation";
  v92.Buffer = L"lpacDeviceAccess";
  v71.Buffer = L"learningModeLogging";
  v72.Buffer = L"permissiveLearningMode";
  v74.Buffer = L"sessionImpersonation";
  v73.Buffer = L"constrainedImpersonation";
  v93.Buffer = L"isolatedWin32-volumeRootMinimal";
  v94.Buffer = L"isolatedWin32-profilesRootMinimal";
  v69.Buffer = L"isolatedWin32-promptForAccess";
  v70.Buffer = L"isolatedWin32-accessToPublisherDirectory";
  LODWORD(IdentifierAuthority) = 0;
  *(_QWORD *)&v75.Length = 2490404LL;
  *(_QWORD *)&v78.Length = 2752552LL;
  *(_QWORD *)&v79.Length = 2621478LL;
  *(_QWORD *)&v80.Length = 5242958LL;
  *(_QWORD *)&v81.Length = 1310738LL;
  *(_QWORD *)&v82.Length = 2752552LL;
  *(_QWORD *)&v83.Length = 1703960LL;
  *(_QWORD *)&v84.Length = 3014700LL;
  *(_QWORD *)&v85.Length = 2883626LL;
  *(_QWORD *)&v86.Length = 1703960LL;
  *(_QWORD *)&v87.Length = 2097182LL;
  *(_QWORD *)&v88.Length = 1703960LL;
  *(_QWORD *)&v89.Length = 1835034LL;
  *(_QWORD *)&v90.Length = 1048590LL;
  *(_QWORD *)&v91.Length = 3670070LL;
  *(_QWORD *)&v92.Length = 2228256LL;
  *(_QWORD *)&v71.Length = 2621478LL;
  *(_QWORD *)&v72.Length = 3014700LL;
  *(_QWORD *)&v74.Length = 2752552LL;
  *(_QWORD *)&v73.Length = 3276848LL;
  *(_QWORD *)&v93.Length = 4194366LL;
  *(_QWORD *)&v94.Length = 4456514LL;
  *(_QWORD *)&v69.Length = 3932218LL;
  *(_QWORD *)&v70.Length = 5374032LL;
  WORD2(IdentifierAuthority) = 0;
  LODWORD(v47) = 0;
  WORD2(v47) = 256;
  LODWORD(v48) = 0;
  WORD2(v48) = 512;
  LODWORD(v108) = 0;
  WORD2(v108) = 768;
  LODWORD(v106) = 0;
  WORD2(v106) = 1280;
  LODWORD(v109) = 0;
  WORD2(v109) = 4096;
  LODWORD(v45) = 0;
  WORD2(v45) = 3840;
  LODWORD(v107) = 0;
  WORD2(v107) = 4864;
  v0 = *(_DWORD *)(*(_QWORD *)(KeLoaderBlock_0 + 240) + 132LL);
  v1 = (v0 & 0x40) == 0
    && SharedUserData.NtProductType == NtProductWinNt
    && SharedUserData.FullNumberOfPhysicalPages <= 0x83400;
  SepTokenSidSharingEnabled = v1;
  SepTokenCapabilitySidSharingEnabled = v1;
  SepOsLoaderTpmDriverLoaded = (v0 & 0x80) != 0;
  v2 = RtlLengthRequiredSid(1u);
  SeNullSid = ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED, v2, 'iSeS');
  SeCreatorOwnerSid = ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_NON_PAGED, v2, 'iSeS');
  SeCreatorGroupSid = ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_NON_PAGED, v2, 'iSeS');
  SeCreatorOwnerServerSid = ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_NON_PAGED, v2, 'iSeS');
  SeCreatorGroupServerSid = ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_NON_PAGED, v2, 'iSeS');
  SeWorldSid = ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_NON_PAGED, v2, 'iSeS');
  SeLocalSid = ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_NON_PAGED, v2, 'iSeS');
  Pool2 = ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_NON_PAGED, v2, 'iSeS');
  SeOwnerRightsSid = Pool2;
  v63 = SeNullSid;
  if ( !SeNullSid )
  {
    return 0;
  }
  Sid = SeWorldSid;
  if ( !SeWorldSid )
  {
    return 0;
  }
  v4 = SeLocalSid;
  if ( !SeLocalSid )
  {
    return 0;
  }
  v5 = SeCreatorOwnerSid;
  if ( !SeCreatorOwnerSid )
  {
    return 0;
  }
  v6 = SeCreatorGroupSid;
  if ( !SeCreatorGroupSid )
  {
    return 0;
  }
  v7 = SeCreatorOwnerServerSid;
  if ( !SeCreatorOwnerServerSid )
  {
    return 0;
  }
  if ( !Pool2 )
  {
    return 0;
  }
  v8 = SeCreatorGroupServerSid;
  if ( !SeCreatorGroupServerSid )
  {
    return 0;
  }
  RtlInitializeSid(SeNullSid, (PSID_IDENTIFIER_AUTHORITY)&IdentifierAuthority, 1u);
  RtlInitializeSid(Sid, (PSID_IDENTIFIER_AUTHORITY)&v47, 1u);
  RtlInitializeSid(v4, (PSID_IDENTIFIER_AUTHORITY)&v48, 1u);
  RtlInitializeSid(v5, (PSID_IDENTIFIER_AUTHORITY)&v108, 1u);
  RtlInitializeSid(v6, (PSID_IDENTIFIER_AUTHORITY)&v108, 1u);
  RtlInitializeSid(v7, (PSID_IDENTIFIER_AUTHORITY)&v108, 1u);
  RtlInitializeSid(v8, (PSID_IDENTIFIER_AUTHORITY)&v108, 1u);
  RtlInitializeSid(Pool2, (PSID_IDENTIFIER_AUTHORITY)&v108, 1u);
  *((_DWORD *)v63 + 2) = 0;
  Sid[2] = 0;
  v4[2] = 0;
  v5[2] = 0;
  v6[2] = 1;
  v7[2] = 2;
  v8[2] = 3;
  Pool2[2] = 4;
  v9 = RtlLengthRequiredSid(0);
  SeNtAuthoritySid = ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED, v9, 'iSeS');
  SeDialupSid = (__int64)ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED, v2, 'iSeS');
  SeNetworkSid = (__int64)ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_NON_PAGED, v2, 'iSeS');
  SeBatchSid = (__int64)ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_NON_PAGED, v2, 'iSeS');
  SeInteractiveSid = (__int64)ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_NON_PAGED, v2, 'iSeS');
  SePrincipalSelfSid = ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_NON_PAGED, v2, 'iSeS');
  SeServiceSid = ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED, v2, 'iSeS');
  SeLocalSystemSid = ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_NON_PAGED, v2, 'iSeS');
  SeAuthenticatedUsersSid = (__int64)ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED, v2, 'iSeS');
  SeRestrictedSid = ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED, v2, 'iSeS');
  SeAnonymousLogonSid = ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED, v2, 'iSeS');
  SeLocalServiceSid = ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED, v2, 'iSeS');
  SeNetworkServiceSid = ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED, v2, 'iSeS');
  SeIUserSid = ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED, v2, 'iSeS');
  v10 = RtlLengthRequiredSid(2u);
  SeAliasAdminsSid = ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED, v10, 'iSeS');
  SeAliasUsersSid = ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED, v10, 'iSeS');
  SeAliasGuestsSid = (__int64)ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED, v10, 'iSeS');
  SeAliasPowerUsersSid = (__int64)ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED, v10, 'iSeS');
  SeAliasAccountOpsSid = (__int64)ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED, v10, 'iSeS');
  SeAliasSystemOpsSid = ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED, v10, 'iSeS');
  SeAliasPrintOpsSid = ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED, v10, 'iSeS');
  SeAliasBackupOpsSid = ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED, v10, 'iSeS');
  SeUntrustedMandatorySid = ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_NON_PAGED, v2, 'iSeS');
  SeLowMandatorySid = ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_NON_PAGED, v2, 'iSeS');
  SeMediumMandatorySid = ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_NON_PAGED, v2, 'iSeS');
  SeHighMandatorySid = ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_NON_PAGED, v2, 'iSeS');
  SeSystemMandatorySid = (__int64)ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_NON_PAGED, v2, 'iSeS');
  SePackagePrefixSid = (__int64)ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_NON_PAGED, v2, 'iSeS');
  SeCapabilityPrefixSid = (__int64)ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_NON_PAGED, v2, 'iSeS');
  SeAllAppPackagesSid = ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_NON_PAGED, v10, 'iSeS');
  SeAllRestrictedAppPackagesSid = ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_NON_PAGED, v10, 'iSeS');
  v11 = RtlLengthRequiredSid(0xAu);
  SeLpacAppExperienceCapabilitySid = ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED, v11, 'iSeS');
  SeLpacComCapabilitySid = ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED, v11, 'iSeS');
  SeLpacCryptoServicesCapabilitySid = ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED, v11, 'iSeS');
  SeLpacIdentityServicesCapabilitySid = ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED, v11, 'iSeS');
  SeLpacInstrumentationCapabilitySid = ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED, v11, 'iSeS');
  SeLpacEnterprisePolicyChangeNotificationsCapabilitySid = ExAllocatePool2(
                                                             POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED,
                                                             v11,
                                                             'iSeS');
  SeLpacMediaCapabilitySid = ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED, v11, 'iSeS');
  SeLpacPnpNotificationsCapabilitySid = ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED, v11, 'iSeS');
  SeRegistryReadCapabilitySid = ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED, v11, 'iSeS');
  SeLpacServicesManagementCapabilitySid = ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED, v11, 'iSeS');
  SeLpacSessionManagementCapabilitySid = ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED, v11, 'iSeS');
  SeLpacPrintingCapabilitySid = ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED, v11, 'iSeS');
  SeLpacWebPlatformCapabilitySid = ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED, v11, 'iSeS');
  SeLpacPaymentsCapabilitySid = ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED, v11, 'iSeS');
  SeLpacClipboardCapabilitySid = ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED, v11, 'iSeS');
  SeLpacImeCapabilitySid = ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED, v11, 'iSeS');
  SeLpacPackageManagerOperationCapabilitySid = ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED, v11, 'iSeS');
  SeLpacDeviceAccessCapabilitySid = ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED, v11, 'iSeS');
  v12 = RtlLengthRequiredSid(6u);
  Size = v12;
  SeUserModeDriversSid = ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_NON_PAGED, v12, 'iSeS');
  SeTrustedInstallerSid = (__int64)ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_NON_PAGED, v12, 'iSeS');
  SeProcTrustWinTcbSid = ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_NON_PAGED, v10, 'iSeS');
  SeProcTrustWinSid = (__int64)ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_NON_PAGED, v10, 'iSeS');
  SeProcTrustAuthenticodeSid = (__int64)ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_NON_PAGED, v10, 'iSeS');
  SeProcTrustLiteAntimalwareSid = (__int64)ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_NON_PAGED, v10, 'iSeS');
  SeProcTrustLiteWinTcbSid = (__int64)ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_NON_PAGED, v10, 'iSeS');
  SeProcTrustLiteWinSid = (__int64)ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_NON_PAGED, v10, 'iSeS');
  SeProcTrustLiteAppSid = (__int64)ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_NON_PAGED, v10, 'iSeS');
  SeProcTrustNoneSid = (__int64)ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_NON_PAGED, v10, 'iSeS');
  SeDefaultAccountAliasSid = ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED, v10, 'iSeS');
  SeLearningModeLoggingCapabilitySid = ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED, v11, 'iSeS');
  SePermissiveLearningModeCapabilitySid = ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED, v11, 'iSeS');
  v13 = RtlLengthRequiredSid(9u);
  SeConstrainedImpersonationCapabilityGroupSid = ExAllocatePool2(
                                                   POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED,
                                                   v13,
                                                   'iSeS');
  SeConstrainedImpersonationCapabilitySid = ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED, v11, 'iSeS');
  SeSessionImpersonationCapabilityGroupSid = ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED, v13, 'iSeS');
  SeSessionImpersonationCapabilitySid = ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED, v11, 'iSeS');
  SeAppSiloSid = ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_NON_PAGED, v10, 'iSeS');
  SeAppSiloVolumeRootMinimalCapabilitySid = ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED, v11, 'iSeS');
  SeAppSiloProfilesRootMinimalCapabilitySid = ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED, v11, 'iSeS');
  SeAppSiloPromptForAccessCapabilitySid = ExAllocatePool2(POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED, v11, 'iSeS');
  SeAppSiloAccessToPublisherDirectoryCapabilitySid = ExAllocatePool2(
                                                       POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED,
                                                       v11,
                                                       'iSeS');
  if ( !SeNtAuthoritySid )
  {
    return 0;
  }
  v108 = SeDialupSid;
  if ( !SeDialupSid )
  {
    return 0;
  }
  Sida = (_DWORD *)SeNetworkSid;
  if ( !SeNetworkSid )
  {
    return 0;
  }
  v62 = (PSID)SeBatchSid;
  if ( !SeBatchSid )
  {
    return 0;
  }
  v61 = (PSID)SeInteractiveSid;
  if ( !SeInteractiveSid )
  {
    return 0;
  }
  v60 = SeServiceSid;
  if ( !SeServiceSid )
  {
    return 0;
  }
  v59 = SePrincipalSelfSid;
  if ( !SePrincipalSelfSid )
  {
    return 0;
  }
  v58 = SeLocalSystemSid;
  if ( !SeLocalSystemSid )
  {
    return 0;
  }
  v57 = (PSID)SeAuthenticatedUsersSid;
  if ( !SeAuthenticatedUsersSid )
  {
    return 0;
  }
  v56 = SeRestrictedSid;
  if ( !SeRestrictedSid )
  {
    return 0;
  }
  v55 = SeAnonymousLogonSid;
  if ( !SeAnonymousLogonSid )
  {
    return 0;
  }
  v54 = SeLocalServiceSid;
  if ( !SeLocalServiceSid )
  {
    return 0;
  }
  v53 = SeNetworkServiceSid;
  if ( !SeNetworkServiceSid )
  {
    return 0;
  }
  v52 = SeIUserSid;
  if ( !SeIUserSid )
  {
    return 0;
  }
  v51 = SeAliasAdminsSid;
  if ( !SeAliasAdminsSid )
  {
    return 0;
  }
  v50 = SeAliasUsersSid;
  if ( !SeAliasUsersSid )
  {
    return 0;
  }
  v49 = (PSID)SeAliasGuestsSid;
  if ( !SeAliasGuestsSid )
  {
    return 0;
  }
  v48 = SeAliasPowerUsersSid;
  if ( !SeAliasPowerUsersSid )
  {
    return 0;
  }
  v47 = SeAliasAccountOpsSid;
  if ( !SeAliasAccountOpsSid )
  {
    return 0;
  }
  v14 = SeAliasSystemOpsSid;
  if ( !SeAliasSystemOpsSid )
  {
    return 0;
  }
  v15 = SeAliasPrintOpsSid;
  if ( !SeAliasPrintOpsSid )
  {
    return 0;
  }
  v16 = SeAliasBackupOpsSid;
  if ( !SeAliasBackupOpsSid )
  {
    return 0;
  }
  IdentifierAuthority = (__int64)SeUntrustedMandatorySid;
  if ( !SeUntrustedMandatorySid )
  {
    return 0;
  }
  v64 = SeLowMandatorySid;
  if ( !SeLowMandatorySid )
  {
    return 0;
  }
  v65 = SeMediumMandatorySid;
  if ( !SeMediumMandatorySid )
  {
    return 0;
  }
  v66 = SeHighMandatorySid;
  if ( !SeHighMandatorySid )
  {
    return 0;
  }
  v67 = (PSID)SeSystemMandatorySid;
  if ( !SeSystemMandatorySid )
  {
    return 0;
  }
  v68 = (PSID)SePackagePrefixSid;
  if ( !SePackagePrefixSid )
  {
    return 0;
  }
  v63 = (PSID)SeCapabilityPrefixSid;
  if ( !SeCapabilityPrefixSid )
  {
    return 0;
  }
  v17 = SeAllAppPackagesSid;
  if ( !SeAllAppPackagesSid )
  {
    return 0;
  }
  v18 = SeAllRestrictedAppPackagesSid;
  if ( !SeAllRestrictedAppPackagesSid )
  {
    return 0;
  }
  if ( !SeLpacAppExperienceCapabilitySid )
  {
    return 0;
  }
  if ( !SeLpacComCapabilitySid )
  {
    return 0;
  }
  if ( !SeLpacCryptoServicesCapabilitySid )
  {
    return 0;
  }
  if ( !SeLpacIdentityServicesCapabilitySid )
  {
    return 0;
  }
  if ( !SeLpacInstrumentationCapabilitySid )
  {
    return 0;
  }
  if ( !SeLpacEnterprisePolicyChangeNotificationsCapabilitySid )
  {
    return 0;
  }
  if ( !SeLpacMediaCapabilitySid )
  {
    return 0;
  }
  if ( !SeLpacPnpNotificationsCapabilitySid )
  {
    return 0;
  }
  if ( !SeRegistryReadCapabilitySid )
  {
    return 0;
  }
  if ( !SeLpacServicesManagementCapabilitySid )
  {
    return 0;
  }
  if ( !SeLpacSessionManagementCapabilitySid )
  {
    return 0;
  }
  if ( !SeLpacPrintingCapabilitySid )
  {
    return 0;
  }
  if ( !SeLpacWebPlatformCapabilitySid )
  {
    return 0;
  }
  if ( !SeLpacPaymentsCapabilitySid )
  {
    return 0;
  }
  if ( !SeLpacClipboardCapabilitySid )
  {
    return 0;
  }
  if ( !SeLpacImeCapabilitySid )
  {
    return 0;
  }
  if ( !SeLpacPackageManagerOperationCapabilitySid )
  {
    return 0;
  }
  if ( !SeLpacDeviceAccessCapabilitySid )
  {
    return 0;
  }
  v19 = SeUserModeDriversSid;
  if ( !SeUserModeDriversSid )
  {
    return 0;
  }
  v98 = SeProcTrustWinTcbSid;
  if ( !SeProcTrustWinTcbSid )
  {
    return 0;
  }
  v99 = (PSID)SeProcTrustWinSid;
  if ( !SeProcTrustWinSid )
  {
    return 0;
  }
  v100 = (PSID)SeProcTrustAuthenticodeSid;
  if ( !SeProcTrustAuthenticodeSid )
  {
    return 0;
  }
  v102 = (PSID)SeProcTrustLiteAntimalwareSid;
  if ( !SeProcTrustLiteAntimalwareSid )
  {
    return 0;
  }
  v105 = (PSID)SeProcTrustLiteWinTcbSid;
  if ( !SeProcTrustLiteWinTcbSid )
  {
    return 0;
  }
  v101 = (PSID)SeProcTrustLiteWinSid;
  if ( !SeProcTrustLiteWinSid )
  {
    return 0;
  }
  v103 = (PSID)SeProcTrustLiteAppSid;
  if ( !SeProcTrustLiteAppSid )
  {
    return 0;
  }
  v97 = (PSID)SeProcTrustNoneSid;
  if ( !SeProcTrustNoneSid )
  {
    return 0;
  }
  v95 = (PSID)SeTrustedInstallerSid;
  if ( !SeTrustedInstallerSid )
  {
    return 0;
  }
  if ( !SeDefaultAccountAliasSid )
  {
    return 0;
  }
  if ( !SeLearningModeLoggingCapabilitySid )
  {
    return 0;
  }
  if ( !SePermissiveLearningModeCapabilitySid )
  {
    return 0;
  }
  if ( !SeConstrainedImpersonationCapabilitySid )
  {
    return 0;
  }
  CapabilityGroupSid = SeConstrainedImpersonationCapabilityGroupSid;
  if ( !SeConstrainedImpersonationCapabilityGroupSid )
  {
    return 0;
  }
  if ( !SeSessionImpersonationCapabilitySid )
  {
    return 0;
  }
  if ( !SeSessionImpersonationCapabilityGroupSid )
  {
    return 0;
  }
  v20 = SeAppSiloSid;
  if ( !SeAppSiloSid )
  {
    return 0;
  }
  if ( !SeAppSiloProfilesRootMinimalCapabilitySid )
  {
    return 0;
  }
  if ( !SeAppSiloVolumeRootMinimalCapabilitySid )
  {
    return 0;
  }
  if ( !SeAppSiloPromptForAccessCapabilitySid )
  {
    return 0;
  }
  if ( !SeAppSiloAccessToPublisherDirectoryCapabilitySid )
  {
    return 0;
  }
  RtlInitializeSid(SeNtAuthoritySid, (PSID_IDENTIFIER_AUTHORITY)&v106, 0);
  RtlInitializeSid((PSID)v108, (PSID_IDENTIFIER_AUTHORITY)&v106, 1u);
  RtlInitializeSid(Sida, (PSID_IDENTIFIER_AUTHORITY)&v106, 1u);
  RtlInitializeSid(v62, (PSID_IDENTIFIER_AUTHORITY)&v106, 1u);
  RtlInitializeSid(v61, (PSID_IDENTIFIER_AUTHORITY)&v106, 1u);
  RtlInitializeSid(v60, (PSID_IDENTIFIER_AUTHORITY)&v106, 1u);
  RtlInitializeSid(v59, (PSID_IDENTIFIER_AUTHORITY)&v106, 1u);
  RtlInitializeSid(v58, (PSID_IDENTIFIER_AUTHORITY)&v106, 1u);
  RtlInitializeSid(v57, (PSID_IDENTIFIER_AUTHORITY)&v106, 1u);
  RtlInitializeSid(v56, (PSID_IDENTIFIER_AUTHORITY)&v106, 1u);
  RtlInitializeSid(v55, (PSID_IDENTIFIER_AUTHORITY)&v106, 1u);
  RtlInitializeSid(v54, (PSID_IDENTIFIER_AUTHORITY)&v106, 1u);
  RtlInitializeSid(v53, (PSID_IDENTIFIER_AUTHORITY)&v106, 1u);
  RtlInitializeSid(v52, (PSID_IDENTIFIER_AUTHORITY)&v106, 1u);
  RtlInitializeSid(v51, (PSID_IDENTIFIER_AUTHORITY)&v106, 2u);
  RtlInitializeSid(v50, (PSID_IDENTIFIER_AUTHORITY)&v106, 2u);
  RtlInitializeSid(v49, (PSID_IDENTIFIER_AUTHORITY)&v106, 2u);
  RtlInitializeSid((PSID)v48, (PSID_IDENTIFIER_AUTHORITY)&v106, 2u);
  RtlInitializeSid((PSID)v47, (PSID_IDENTIFIER_AUTHORITY)&v106, 2u);
  RtlInitializeSid(v14, (PSID_IDENTIFIER_AUTHORITY)&v106, 2u);
  RtlInitializeSid(v15, (PSID_IDENTIFIER_AUTHORITY)&v106, 2u);
  RtlInitializeSid(v16, (PSID_IDENTIFIER_AUTHORITY)&v106, 2u);
  RtlInitializeSid(v95, (PSID_IDENTIFIER_AUTHORITY)&v106, 6u);
  RtlInitializeSid((PSID)IdentifierAuthority, (PSID_IDENTIFIER_AUTHORITY)&v109, 1u);
  RtlInitializeSid(v64, (PSID_IDENTIFIER_AUTHORITY)&v109, 1u);
  RtlInitializeSid(v65, (PSID_IDENTIFIER_AUTHORITY)&v109, 1u);
  RtlInitializeSid(v66, (PSID_IDENTIFIER_AUTHORITY)&v109, 1u);
  RtlInitializeSid(v67, (PSID_IDENTIFIER_AUTHORITY)&v109, 1u);
  RtlInitializeSid(v68, (PSID_IDENTIFIER_AUTHORITY)&v45, 1u);
  RtlInitializeSid(v63, (PSID_IDENTIFIER_AUTHORITY)&v45, 1u);
  RtlInitializeSid(v17, (PSID_IDENTIFIER_AUTHORITY)&v45, 2u);
  RtlInitializeSid(v18, (PSID_IDENTIFIER_AUTHORITY)&v45, 2u);
  memset_0(v19, 0, Size);
  RtlInitializeSid(v19, (PSID_IDENTIFIER_AUTHORITY)&v106, 6u);
  RtlInitializeSid(v97, (PSID_IDENTIFIER_AUTHORITY)&v107, 2u);
  RtlInitializeSid(v98, (PSID_IDENTIFIER_AUTHORITY)&v107, 2u);
  RtlInitializeSid(v99, (PSID_IDENTIFIER_AUTHORITY)&v107, 2u);
  RtlInitializeSid(v100, (PSID_IDENTIFIER_AUTHORITY)&v107, 2u);
  RtlInitializeSid(v102, (PSID_IDENTIFIER_AUTHORITY)&v107, 2u);
  RtlInitializeSid(v105, (PSID_IDENTIFIER_AUTHORITY)&v107, 2u);
  RtlInitializeSid(v101, (PSID_IDENTIFIER_AUTHORITY)&v107, 2u);
  RtlInitializeSid(v103, (PSID_IDENTIFIER_AUTHORITY)&v107, 2u);
  RtlInitializeSid(v20, (PSID_IDENTIFIER_AUTHORITY)&v45, 2u);
  v21 = v50;
  v22 = v51;
  v23 = v49;
  *(_DWORD *)(v108 + 8) = 1;
  v24 = v48;
  Sida[2] = 2;
  *((_DWORD *)v62 + 2) = 3;
  *((_DWORD *)v61 + 2) = 4;
  *((_DWORD *)v60 + 2) = 6;
  *((_DWORD *)v59 + 2) = 10;
  *((_DWORD *)v58 + 2) = 18;
  *((_DWORD *)v57 + 2) = 11;
  *((_DWORD *)v56 + 2) = 12;
  *((_DWORD *)v55 + 2) = 7;
  *((_DWORD *)v54 + 2) = 19;
  *((_DWORD *)v53 + 2) = 20;
  *((_DWORD *)v52 + 2) = 17;
  v25 = v47;
  v22[2] = 32;
  v21[2] = 32;
  v23[2] = 32;
  *(_DWORD *)(v24 + 8) = 32;
  *(_DWORD *)(v25 + 8) = 32;
  v14[2] = 32;
  v15[2] = 32;
  v16[2] = 32;
  v22[3] = 544;
  v21[3] = 545;
  v23[3] = 546;
  *(_DWORD *)(v24 + 12) = 547;
  *(_DWORD *)(v25 + 12) = 548;
  v26 = IdentifierAuthority;
  v14[3] = 549;
  v15[3] = 550;
  v16[3] = 551;
  *(_DWORD *)(v26 + 8) = 0;
  *((_DWORD *)v64 + 2) = 4096;
  *((_DWORD *)v65 + 2) = 0x2000;
  *((_DWORD *)v66 + 2) = 12288;
  *((_DWORD *)v67 + 2) = 0x4000;
  *((_DWORD *)v68 + 2) = 2;
  *((_DWORD *)v63 + 2) = 3;
  v17[2] = 2;
  v17[3] = 1;
  v18[2] = 2;
  v18[3] = 2;
  v20[2] = 3;
  v20[3] = 0x10000;
  if ( RtlDeriveCapabilitySidsFromName(&UnicodeString, CapabilityGroupSid, SeLpacAppExperienceCapabilitySid) < 0 )
  {
    return 0;
  }
  if ( RtlDeriveCapabilitySidsFromName(&v77, SeConstrainedImpersonationCapabilityGroupSid, SeLpacComCapabilitySid) < 0 )
  {
    return 0;
  }
  if ( RtlDeriveCapabilitySidsFromName(
         &v75,
         SeConstrainedImpersonationCapabilityGroupSid,
         SeLpacCryptoServicesCapabilitySid) < 0 )
  {
    return 0;
  }
  if ( RtlDeriveCapabilitySidsFromName(
         &v78,
         SeConstrainedImpersonationCapabilityGroupSid,
         SeLpacIdentityServicesCapabilitySid) < 0 )
  {
    return 0;
  }
  if ( RtlDeriveCapabilitySidsFromName(
         &v79,
         SeConstrainedImpersonationCapabilityGroupSid,
         SeLpacInstrumentationCapabilitySid) < 0 )
  {
    return 0;
  }
  if ( RtlDeriveCapabilitySidsFromName(
         &v80,
         SeConstrainedImpersonationCapabilityGroupSid,
         SeLpacEnterprisePolicyChangeNotificationsCapabilitySid) < 0 )
  {
    return 0;
  }
  if ( RtlDeriveCapabilitySidsFromName(&v81, SeConstrainedImpersonationCapabilityGroupSid, SeLpacMediaCapabilitySid) < 0 )
  {
    return 0;
  }
  if ( RtlDeriveCapabilitySidsFromName(
         &v82,
         SeConstrainedImpersonationCapabilityGroupSid,
         SeLpacPnpNotificationsCapabilitySid) < 0 )
  {
    return 0;
  }
  if ( RtlDeriveCapabilitySidsFromName(&v83, SeConstrainedImpersonationCapabilityGroupSid, SeRegistryReadCapabilitySid) < 0 )
  {
    return 0;
  }
  if ( RtlDeriveCapabilitySidsFromName(
         &v84,
         SeConstrainedImpersonationCapabilityGroupSid,
         SeLpacServicesManagementCapabilitySid) < 0 )
  {
    return 0;
  }
  if ( RtlDeriveCapabilitySidsFromName(
         &v85,
         SeConstrainedImpersonationCapabilityGroupSid,
         SeLpacSessionManagementCapabilitySid) < 0 )
  {
    return 0;
  }
  if ( RtlDeriveCapabilitySidsFromName(&v86, SeConstrainedImpersonationCapabilityGroupSid, SeLpacPrintingCapabilitySid) < 0 )
  {
    return 0;
  }
  if ( RtlDeriveCapabilitySidsFromName(
         &v87,
         SeConstrainedImpersonationCapabilityGroupSid,
         SeLpacWebPlatformCapabilitySid) < 0 )
  {
    return 0;
  }
  if ( RtlDeriveCapabilitySidsFromName(&v88, SeConstrainedImpersonationCapabilityGroupSid, SeLpacPaymentsCapabilitySid) < 0 )
  {
    return 0;
  }
  if ( RtlDeriveCapabilitySidsFromName(&v89, SeConstrainedImpersonationCapabilityGroupSid, SeLpacClipboardCapabilitySid) < 0 )
  {
    return 0;
  }
  if ( RtlDeriveCapabilitySidsFromName(&v90, SeConstrainedImpersonationCapabilityGroupSid, SeLpacImeCapabilitySid) < 0 )
  {
    return 0;
  }
  if ( RtlDeriveCapabilitySidsFromName(
         &v91,
         SeConstrainedImpersonationCapabilityGroupSid,
         SeLpacPackageManagerOperationCapabilitySid) < 0 )
  {
    return 0;
  }
  if ( RtlDeriveCapabilitySidsFromName(
         &v92,
         SeConstrainedImpersonationCapabilityGroupSid,
         SeLpacDeviceAccessCapabilitySid) < 0 )
  {
    return 0;
  }
  if ( RtlDeriveCapabilitySidsFromName(
         &v93,
         SeConstrainedImpersonationCapabilityGroupSid,
         SeAppSiloVolumeRootMinimalCapabilitySid) < 0 )
  {
    return 0;
  }
  if ( RtlDeriveCapabilitySidsFromName(
         &v94,
         SeConstrainedImpersonationCapabilityGroupSid,
         SeAppSiloProfilesRootMinimalCapabilitySid) < 0 )
  {
    return 0;
  }
  if ( RtlDeriveCapabilitySidsFromName(
         &v69,
         SeConstrainedImpersonationCapabilityGroupSid,
         SeAppSiloPromptForAccessCapabilitySid) < 0 )
  {
    return 0;
  }
  if ( RtlDeriveCapabilitySidsFromName(
         &v70,
         SeConstrainedImpersonationCapabilityGroupSid,
         SeAppSiloAccessToPublisherDirectoryCapabilitySid) < 0 )
  {
    return 0;
  }
  v27 = SeDefaultAccountAliasSid;
  *((_DWORD *)SeUserModeDriversSid + 2) = 84;
  *(_QWORD *)(SeProcTrustNoneSid + 8) = 0LL;
  v28 = SeProcTrustWinTcbSid;
  *((_DWORD *)SeProcTrustWinTcbSid + 2) = 1024;
  v28[3] = 0x2000;
  v29 = SeProcTrustWinSid;
  *(_DWORD *)(SeProcTrustWinSid + 8) = 1024;
  *(_DWORD *)(v29 + 12) = 4096;
  v30 = SeProcTrustAuthenticodeSid;
  *(_DWORD *)(SeProcTrustAuthenticodeSid + 8) = 1024;
  *(_DWORD *)(v30 + 12) = 1024;
  v31 = SeProcTrustLiteAntimalwareSid;
  *(_DWORD *)(SeProcTrustLiteAntimalwareSid + 8) = 512;
  *(_DWORD *)(v31 + 12) = 1536;
  v32 = SeProcTrustLiteWinTcbSid;
  *(_DWORD *)(SeProcTrustLiteWinTcbSid + 8) = 512;
  *(_DWORD *)(v32 + 12) = 0x2000;
  v33 = SeProcTrustLiteWinSid;
  *(_DWORD *)(SeProcTrustLiteWinSid + 8) = 512;
  *(_DWORD *)(v33 + 12) = 4096;
  v34 = SeProcTrustLiteAppSid;
  *(_DWORD *)(SeProcTrustLiteAppSid + 8) = 512;
  *(_DWORD *)(v34 + 12) = 2048;
  v35 = (_DWORD *)SeTrustedInstallerSid;
  *(_DWORD *)(SeTrustedInstallerSid + 8) = 80;
  v35[3] = 956008885;
  v35[4] = -876444647;
  v35[5] = 1831038044;
  v35[6] = 1853292631;
  v35[7] = -2023488832;
  RtlInitializeSid(v27, (PSID_IDENTIFIER_AUTHORITY)&v106, 2u);
  v36 = SeLearningModeLoggingCapabilitySid;
  v37 = SeConstrainedImpersonationCapabilityGroupSid;
  v27[2] = 32;
  v27[3] = 581;
  if ( RtlDeriveCapabilitySidsFromName(&v71, v37, v36) < 0
    || RtlDeriveCapabilitySidsFromName(
         &v72,
         SeConstrainedImpersonationCapabilityGroupSid,
         SePermissiveLearningModeCapabilitySid) < 0
    || RtlDeriveCapabilitySidsFromName(
         &v73,
         SeConstrainedImpersonationCapabilityGroupSid,
         SeConstrainedImpersonationCapabilitySid) < 0
    || RtlDeriveCapabilitySidsFromName(
         &v74,
         SeSessionImpersonationCapabilityGroupSid,
         SeSessionImpersonationCapabilitySid) < 0 )
  {
    return 0;
  }
  SepInitSystemDacls();
  v107 = 3LL;
  SeCreateTokenPrivilege = (LUID)2LL;
  SeAssignPrimaryTokenPrivilege = (LUID)3LL;
  v108 = 4LL;
  SeLockMemoryPrivilege = (LUID)4LL;
  v109 = 5LL;
  SeIncreaseQuotaPrivilege = (LUID)5LL;
  v48 = 6LL;
  SeUnsolicitedInputPrivilege = 6LL;
  v47 = 7LL;
  SeTcbPrivilege = (LUID)7LL;
  IdentifierAuthority = 8LL;
  SeSecurityPrivilege = (LUID)8LL;
  v45 = 9LL;
  SeTakeOwnershipPrivilege = 9LL;
  v49 = (PSID)10;
  SeLoadDriverPrivilege = (LUID)10LL;
  v50 = (PSID)15;
  SeCreatePagefilePrivilege = (LUID)15LL;
  v51 = (PSID)14;
  SeIncreaseBasePriorityPrivilege = (LUID)14LL;
  v52 = (PSID)11;
  SeSystemProfilePrivilege = (LUID)11LL;
  v53 = (PSID)12;
  SeSystemtimePrivilege = (LUID)12LL;
  v54 = (PSID)13;
  SeProfileSingleProcessPrivilege = (LUID)13LL;
  v55 = (PSID)16;
  SeCreatePermanentPrivilege = (LUID)16LL;
  v56 = (PSID)17;
  SeBackupPrivilege = (LUID)17LL;
  v57 = (PSID)18;
  SeRestorePrivilege = (LUID)18LL;
  v58 = (PSID)19;
  SeShutdownPrivilege = (LUID)19LL;
  v59 = (PSID)20;
  SeDebugPrivilege = (LUID)20LL;
  v106 = 2LL;
  v60 = (PSID)21;
  v61 = (PSID)22;
  v62 = (PSID)23;
  SeAuditPrivilege = 21LL;
  SeSystemEnvironmentPrivilege = (LUID)22LL;
  SeChangeNotifyPrivilege = 23LL;
  SeRemoteShutdownPrivilege = 24LL;
  SeUndockPrivilege = 25LL;
  SeSyncAgentPrivilege = 26LL;
  SeEnableDelegationPrivilege = 27LL;
  qword_140FDB1A8 = (__int64)SeNullSid;
  qword_140FDB1B0 = (__int64)SeWorldSid;
  qword_140FDB1B8 = (__int64)SeLocalSid;
  qword_140FDB1C0 = (__int64)SeCreatorOwnerSid;
  qword_140FDB1C8 = (__int64)SeCreatorGroupSid;
  qword_140FDB2F0 = (__int64)SeOwnerRightsSid;
  qword_140FDB1D0 = (__int64)SeNtAuthoritySid;
  qword_140FDB1D8 = SeDialupSid;
  qword_140FDB1E0 = SeNetworkSid;
  qword_140FDB1E8 = SeBatchSid;
  qword_140FDB1F0 = SeInteractiveSid;
  qword_140FDB1F8 = (__int64)SeLocalSystemSid;
  qword_140FDB240 = SeAuthenticatedUsersSid;
  qword_140FDB248 = (__int64)SeRestrictedSid;
  qword_140FDB250 = (__int64)SeAnonymousLogonSid;
  qword_140FDB270 = (__int64)SeLocalServiceSid;
  qword_140FDB278 = (__int64)SeNetworkServiceSid;
  qword_140FDB2C0 = (__int64)SeIUserSid;
  qword_140FDB200 = (__int64)SeAliasAdminsSid;
  qword_140FDB208 = (__int64)SeAliasUsersSid;
  qword_140FDB210 = SeAliasGuestsSid;
  qword_140FDB218 = SeAliasPowerUsersSid;
  qword_140FDB220 = SeAliasAccountOpsSid;
  qword_140FDB228 = (__int64)SeAliasSystemOpsSid;
  qword_140FDB230 = (__int64)SeAliasPrintOpsSid;
  qword_140FDB238 = (__int64)SeAliasBackupOpsSid;
  qword_140FDB2C8 = (__int64)SeUntrustedMandatorySid;
  qword_140FDB2D0 = (__int64)SeLowMandatorySid;
  SeManageVolumePrivilege = 28LL;
  SeImpersonatePrivilege = 29LL;
  SeCreateGlobalPrivilege = (LUID)30LL;
  SeTrustedCredManAccessPrivilege = 31LL;
  SeRelabelPrivilege = 32LL;
  SeIncreaseWorkingSetPrivilege = 33LL;
  SeTimeZonePrivilege = (LUID)34LL;
  SeCreateSymbolicLinkPrivilege = 35LL;
  SeDelegateSessionUserImpersonatePrivilege = 36LL;
  qword_140FDB2D8 = (__int64)SeMediumMandatorySid;
  qword_140FDB2E0 = (__int64)SeHighMandatorySid;
  qword_140FDB2E8 = SeSystemMandatorySid;
  qword_140FDB2F8 = (__int64)SeAllAppPackagesSid;
  qword_140FDB300 = (__int64)SeUserModeDriversSid;
  qword_140FDB308 = (__int64)SeProcTrustWinTcbSid;
  qword_140FDB310 = SeTrustedInstallerSid;
  qword_140FDB320 = (__int64)SeAppSiloSid;
  dword_140FDB0F4 = 0;
  dword_140FDB0FC = 0;
  dword_140FDB104 = 0;
  dword_140FDB10C = 0;
  dword_140FDB114 = 0;
  dword_140FDB11C = 0;
  dword_140FDB124 = 0;
  dword_140FDB12C = 0;
  dword_140FDB134 = 0;
  dword_140FDB13C = 0;
  dword_140FDB144 = 0;
  dword_140FDB14C = 0;
  dword_140FDB154 = 0;
  dword_140FDB15C = 0;
  dword_140FDB164 = 0;
  dword_140FDB16C = 0;
  SepExports = 2;
  dword_140FDB0F8 = 3;
  dword_140FDB100 = 4;
  dword_140FDB108 = 5;
  dword_140FDB110 = 6;
  dword_140FDB118 = 7;
  dword_140FDB120 = 8;
  dword_140FDB128 = 9;
  dword_140FDB130 = 10;
  dword_140FDB138 = 15;
  dword_140FDB140 = 14;
  dword_140FDB148 = 11;
  dword_140FDB150 = 12;
  dword_140FDB158 = 13;
  dword_140FDB160 = 16;
  dword_140FDB168 = 17;
  dword_140FDB170 = 18;
  dword_140FDB174 = 0;
  dword_140FDB17C = 0;
  dword_140FDB184 = 0;
  dword_140FDB18C = 0;
  dword_140FDB194 = 0;
  dword_140FDB31C = 0;
  qword_140FDB328 = (__int64)SeAppSiloVolumeRootMinimalCapabilitySid;
  qword_140FDB330 = (__int64)SeAppSiloProfilesRootMinimalCapabilitySid;
  qword_140FDB338 = (__int64)SeAppSiloPromptForAccessCapabilitySid;
  qword_140FDB340 = (__int64)SeAppSiloAccessToPublisherDirectoryCapabilitySid;
  dword_140FDB178 = 19;
  dword_140FDB180 = 20;
  dword_140FDB188 = 21;
  dword_140FDB190 = 22;
  dword_140FDB198 = 23;
  dword_140FDB19C = 0;
  dword_140FDB1A0 = 24;
  dword_140FDB1A4 = 0;
  dword_140FDB258 = 25;
  dword_140FDB25C = 0;
  dword_140FDB260 = 26;
  dword_140FDB264 = 0;
  dword_140FDB268 = 27;
  dword_140FDB26C = 0;
  dword_140FDB280 = 28;
  dword_140FDB284 = 0;
  dword_140FDB288 = 29;
  dword_140FDB28C = 0;
  dword_140FDB290 = 30;
  dword_140FDB294 = 0;
  dword_140FDB298 = 31;
  dword_140FDB29C = 0;
  dword_140FDB2A0 = 32;
  dword_140FDB2A4 = 0;
  dword_140FDB2A8 = 33;
  dword_140FDB2AC = 0;
  dword_140FDB2B0 = 34;
  dword_140FDB2B4 = 0;
  dword_140FDB2B8 = 35;
  dword_140FDB2BC = 0;
  dword_140FDB318 = 36;
  if ( (unsigned int)Feature_AgenticAppContainerBfsSupport__private_IsEnabledDeviceUsageNoInline() )
  {
    qword_140FDB348 = (__int64)SeAllRestrictedAppPackagesSid;
  }
  v38 = 5LL;
  SeExports = (PSE_EXPORTS)&SepExports;
  v39 = 5LL;
  v40 = (char *)&unk_140F10298;
  do
  {
    v40[8] = 0;
    *(_QWORD *)v40 = 0LL;
    *((_QWORD *)v40 - 3) = 0LL;
    v40 += 40;
    --v39;
  }
  while ( v39 );
  LowboxSessionMapLock = 0LL;
  g_SessionLowboxMap = 0LL;
  if ( (int)SepInitializeSharedSidMap(0LL) < 0 )
  {
    return 0;
  }
  if ( (unsigned int)Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline() )
  {
    v41 = &g_SessionAntiTamperArray;
    do
    {
      *v41 = 0LL;
      v41 += 5;
      --v38;
    }
    while ( v38 );
    AntiTamperSessionMapLock = 0LL;
    g_SessionAntiTamperMap = 0LL;
  }
  return 1;
}
