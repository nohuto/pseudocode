/*
 * XREFs of RtlEqualUnicodeString
 * Callers:
 *     _CmClassFilterCallback
 *     _CmDeviceClassesSubkeyCallback
 *     _CmIsRootDevice
 *     _CmServiceFilterCallback
 *     _PnpCtxFindNode
 *     AdtpBuildAccessesString
 *     AdtpLookupDriveLetter
 *     AuthzBasepCompareUnicodeStringOperands
 *     AuthzBasepCopyoutSecurityAttributes
 *     AuthzBasepEqualUnicodeString
 *     AuthzBasepFindSecurityAttribute
 *     AuthzBasepFindSecurityAttributeValue
 *     AuthzBasepQuerySecurityAttributeAndValues
 *     AuthzBasepQuerySecurityAttributesToken
 *     AuthzBasepSecurityAttributePresent
 *     CmGetSystemDriverList
 *     CmLoadAppKey
 *     CmpCreateHardwareProfiles
 *     CmpDoSort
 *     CmpFindHiveSubKey
 *     CmpFindMachineHiveByMountPoint
 *     CmpGetKnownHivePathNode
 *     CmSetValueKey
 *     DrvDbFindDatabaseNode
 *     EtwpAcquireLoggerContext
 *     EtwpAcquireLoggerContextByLoggerName
 *     EtwpLookupLoggerIdByName
 *     ExpFindArcName
 *     ExpPrmInitialization
 *     IopCreateSecureDeviceClassSettings
 *     IopDeviceInterfaceFilterCallback
 *     IopGetDeviceInterfaces
 *     IopIsReportedAlready
 *     IopQueryRegistryKeySystemPath
 *     KseHookQueryValueKey
 *     KsepDbCacheQueryDeviceData
 *     MiInsertPreviouslyRegisteredHotPatchRecord
 *     MiObtainSectionForDriver
 *     MiResolveImageReferences
 *     PiDevCfgCheckDeviceNeedsUpdate
 *     PiDevCfgConfigureDevice
 *     PiDevCfgLogDeviceConfigured
 *     PiDevCfgQueryIncludedDriverConfigurations
 *     PiDevCfgResolveMultiSzValue
 *     PiDevCfgResolveVariable
 *     PiDrvDbFindNode
 *     PiDrvDbResolveFilePathKeyValues
 *     PiDrvDbResolveSystemFilePath
 *     PiFindDevInstMatch
 *     PipAddRequestToEdge
 *     PipDeleteBindingId
 *     PipFindDeviceOverrideEntry
 *     PipLookupGroupName
 *     PiPnpRtlServiceFilterCallback
 *     PipQueryBindingResolution
 *     PiRemoveDeferredSetInterfaceState
 *     PiUEventCoalesceBroadcastEvents
 *     PnpLoadBootFilterDriver
 *     PnpMultiSzContainsString
 *     PopBatteryDeviceState
 *     PopEmModuleAddressMatchCallback
 *     PopEmUpdateDeviceConstraintCallback
 *     PopPepInitializeVetoMasks
 *     PopPepUpdateDripsDeviceVetoMask
 *     PpInitGetGroupOrderIndex
 *     PspIdentityBasedJobBreakaway
 *     RtlDeriveCapabilitySidsFromName
 *     RtlpGetNtProductTypeFromRegistry
 *     SepAddTokenOriginClaim
 *     SepFindMatchingCachedHandlesEntry
 *     SepGetAgentIdFromOriginClaim
 *     SepInternalQuerySecurityAttributesTokenEx
 *     SepIsImageInMinTcbList
 *     SepIsMinTCB
 *     SepIsNgenImage
 *     SepUserClaimsContainAgentId
 *     SepValidateReferencedCachedHandles
 *     SeSecurityAttributePresent
 *     SLQueryLicenseValueInternal
 *     sub_140BFA610
 *     VfAddVerifierEntry
 *     VfCheckUserHandle
 *     VfDriverApplyDifVerification
 *     VfDriverEnableVerifier
 *     VfDriverLoadImage
 *     VfDriverLoadSucceeded
 *     VfDriverRemoveAllDifVerification
 *     VfDriverRemoveDifVerification
 *     VfInitBootDriversLoaded
 *     VfSuspectDriversLoadCallback
 *     VfSuspectDriversUnloadCallback
 *     ViDriverReApplyVerifierForAll
 *     ViFilterIsDeviceExcluded
 *     ViInitSystemPhase0
 *     ViIsDriverSuspectForVerifier
 *     ViLogAndLoadXdv
 *     ViSuspectDriversLookupEntry
 *     VrpCreateNamespaceNode
 *     VrpFindDiffHiveEntryForMountPointWithLock
 *     VrpHandleIoctlUnloadDifferencingHiveForHost
 *     VrpPreLoadKey
 *     VrpPreOpenOrCreate
 * Callees:
 *     memcmp
 *     PsGetCurrentServerSiloGlobals
 *     RtlCompareMemory
 */

BOOLEAN __stdcall RtlEqualUnicodeString(PCUNICODE_STRING String1, PCUNICODE_STRING String2, BOOLEAN CaseInSensitive)
{
  __int64 v4; // rdx
  __int64 v5; // rbp
  char v6; // r8
  size_t Length; // rax
  wchar_t *Buffer; // rbx
  char *v10; // rdi
  size_t v11; // r14
  wchar_t *v12; // rsi
  SIZE_T v13; // rax
  __int64 v14; // rax
  wchar_t *v15; // rbx
  char *v16; // rdi
  unsigned __int64 v17; // r8
  unsigned __int64 v18; // r9

  v5 = *((_QWORD *)PsGetCurrentServerSiloGlobals() + 150);
  Length = String1->Length;
  if ( (_WORD)Length != *(_WORD *)v4 )
  {
    return 0;
  }
  Buffer = String1->Buffer;
  v10 = *(char **)(v4 + 8);
  v11 = Length;
  v12 = (wchar_t *)((char *)Buffer + Length);
  if ( !v6 )
  {
    return memcmp(Buffer, v10, Length) == 0;
  }
  v13 = RtlCompareMemory(Buffer, v10, Length);
  if ( v13 != v11 )
  {
    v14 = v13 >> 1;
    v15 = &Buffer[v14];
    v16 = &v10[v14 * 2];
    while ( v15 < v12 )
    {
      v17 = *v15;
      v18 = *(unsigned __int16 *)v16;
      if ( (_WORD)v17 != (_WORD)v18 )
      {
        if ( (unsigned int)v17 >= 0x61 )
        {
          if ( (unsigned int)v17 > 0x7A )
          {
            if ( v5 && (unsigned __int16)v17 >= 0xC0u )
            {
              LOWORD(v17) = *(_WORD *)(v5
                                     + 2
                                     * ((v17 & 0xF)
                                      + *(unsigned __int16 *)(v5
                                                            + 2LL
                                                            * (((unsigned __int8)v17 >> 4)
                                                             + (unsigned int)*(unsigned __int16 *)(v5 + 2 * (v17 >> 8))))))
                          + v17;
            }
          }
          else
          {
            LOWORD(v17) = v17 - 32;
          }
        }
        if ( (unsigned int)v18 >= 0x61 )
        {
          if ( (unsigned int)v18 > 0x7A )
          {
            if ( v5 )
            {
              if ( (unsigned __int16)v18 >= 0xC0u )
              {
                LOWORD(v18) = *(_WORD *)(v5
                                       + 2
                                       * ((v18 & 0xF)
                                        + *(unsigned __int16 *)(v5
                                                              + 2LL
                                                              * (((unsigned __int8)v18 >> 4)
                                                               + (unsigned int)*(unsigned __int16 *)(v5 + 2 * (v18 >> 8))))))
                            + v18;
              }
            }
          }
          else
          {
            LOWORD(v18) = v18 - 32;
          }
        }
        if ( (_WORD)v17 != (_WORD)v18 )
        {
          return 0;
        }
      }
      ++v15;
      v16 += 2;
    }
  }
  return 1;
}
