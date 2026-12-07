/*
 * XREFs of RtlCompareUnicodeStrings
 * Callers:
 *     _RtlpMuiRegInitLIPLanguage
 *     _RtlpMuiRegPopulateBaseLanguages
 *     ApiSetpSearchForApiSet
 *     ApiSetpSearchForApiSetHost
 *     ApiSetpSearchForHostOverrideIndex_V7
 *     AsiSortValueList
 *     CmpCheckLexicographicalOrder
 *     CmpCompareInIndex
 *     CmpDoCompareKeyName
 *     CmpFindNameInListCellWithStatus
 *     CmpFindNameInListWithStatus
 *     CmpFindSubKeyByNameWithStatus
 *     CmpFindSubKeyInLeafWithStatus
 *     CmpFindSubKeyInRoot
 *     CmpLoadSystemVersionData
 *     CmpSortedValueEnumStackValueCompareFunction
 *     CmpWalkOneLevel
 *     EtwpAvlCompareKeyNames
 *     IopExecuteHardwareProfileChange
 *     KsepCacheDeviceEqual
 *     MiResolveImageReferences
 *     PiCompareDDBCacheEntries
 *     PiDevCfgConfigureDevice
 *     PiDevCfgFindDeviceMigrationNode
 *     PiDevCfgResolveVariableExpression
 *     PiGetServiceNameInfo
 *     PiSwBusRelationsCompareInstancePath
 *     PnpCheckDeviceIdsChanged
 *     PnpCompareMultiSz
 *     PopConnectToPolicyDevice
 *     PopDirectedDripsUmTestDeviceCompare
 *     RtlpCapabilityCheckSystemCapability
 *     RtlpProcessIFEOKeyFilter
 *     SeExamineGlobalSacl
 *     SeMaximumAuditMaskFromGlobalSacl
 *     SeOpenObjectAuditAlarmWithTransaction
 *     SepAdtStagingEvent
 *     SepCaptureTokenSecurityAttributesInformation
 *     SepRmGlobalSaclFind
 *     SshpCacheDatabaseCompare
 *     sub_1407D37E0
 *     WmipCheckSMBiosSysInfoString
 * Callees:
 *     PsGetCurrentServerSiloGlobals
 *     RtlCompareMemory
 */

LONG __stdcall RtlCompareUnicodeStrings(
        PCWCH String1,
        SIZE_T String1Length,
        PCWCH String2,
        SIZE_T String2Length,
        BOOLEAN CaseInSensitive)
{
  int v5; // r14d
  int v7; // ebp
  _QWORD *CurrentServerSiloGlobals; // rax
  SIZE_T v10; // r9
  SIZE_T v11; // rdx
  SIZE_T v12; // rsi
  __int64 v13; // r11
  const WCHAR *v14; // r10
  SIZE_T v15; // rcx
  signed __int64 v17; // rdi
  unsigned __int64 v18; // r8
  unsigned __int64 v19; // r9

  v5 = String2Length;
  v7 = String1Length;
  CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
  v12 = v11;
  if ( v11 > v10 )
  {
    v12 = v10;
  }
  v13 = CurrentServerSiloGlobals[150];
  v14 = &String1[v12];
  if ( CaseInSensitive )
  {
    v17 = (char *)String2 - (char *)String1;
    while ( String1 < v14 )
    {
      v18 = *String1;
      v19 = *(PCWCH)((char *)String1 + v17);
      if ( (_WORD)v18 != (_WORD)v19 )
      {
        if ( (unsigned int)v18 >= 0x61 )
        {
          if ( (unsigned int)v18 > 0x7A )
          {
            if ( v13 && (unsigned __int16)v18 >= 0xC0u )
            {
              LOWORD(v18) = *(_WORD *)(v13
                                     + 2
                                     * ((v18 & 0xF)
                                      + *(unsigned __int16 *)(v13
                                                            + 2LL
                                                            * (((unsigned __int8)v18 >> 4)
                                                             + (unsigned int)*(unsigned __int16 *)(v13 + 2 * (v18 >> 8))))))
                          + v18;
            }
          }
          else
          {
            LOWORD(v18) = v18 - 32;
          }
        }
        if ( (unsigned int)v19 >= 0x61 )
        {
          if ( (unsigned int)v19 > 0x7A )
          {
            if ( v13 )
            {
              if ( (unsigned __int16)v19 >= 0xC0u )
              {
                LOWORD(v19) = *(_WORD *)(v13
                                       + 2
                                       * ((v19 & 0xF)
                                        + *(unsigned __int16 *)(v13
                                                              + 2LL
                                                              * (((unsigned __int8)v19 >> 4)
                                                               + (unsigned int)*(unsigned __int16 *)(v13 + 2 * (v19 >> 8))))))
                            + v19;
              }
            }
          }
          else
          {
            LOWORD(v19) = v19 - 32;
          }
        }
        if ( (_WORD)v18 != (_WORD)v19 )
        {
          return (unsigned __int16)v18 - (unsigned __int16)v19;
        }
      }
      ++String1;
    }
  }
  else
  {
    v15 = RtlCompareMemory(String1, String2, 2 * v12) >> 1;
    if ( v15 < v12 )
    {
      return String1[v15] - String2[v15];
    }
  }
  return v7 - v5;
}
