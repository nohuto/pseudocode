/*
 * XREFs of RtlPrefixUnicodeString
 * Callers:
 *     _CmDeleteCommonClassRegKeyWorker
 *     _CmDeleteDeviceContainerRegKeyWorker
 *     _CmDeleteDeviceInterfaceRegKeyWorker
 *     _CmDeleteDevicePanelRegKeyWorker
 *     _CmDeleteDeviceRegKeyWorker
 *     _CmOpenCommonClassRegKeyWorker
 *     _CmOpenDeviceContainerRegKeyWorker
 *     _CmOpenDeviceInterfaceRegKeyWorker
 *     _CmOpenDevicePanelRegKeyWorker
 *     _CmOpenDeviceRegKeyWorker
 *     AuthzBasepIsCompareRelevantAttribute
 *     CmpDoParseKey
 *     CmpIsFileInSystemConfig
 *     ExWnfHiveUnloaded
 *     IoConfigureCrashDump
 *     IopBuildFullDriverPath
 *     IopQueryRegistryKeySystemPath
 *     IopValidateJunctionTarget
 *     ObCheckRefTraceProcess
 *     ObpIsUnsecureName
 *     PiCreateDriverSwDeviceCallback
 *     PiCreateRegistryPath
 *     PiDevCfgMakeServiceBootStart
 *     PiDrvDbQuerySystemPathWin32
 *     PiDrvDbResolveKeyFilePaths
 *     PiNormalizeDeviceText
 *     PiOpenDirectoryWithRoot
 *     PiPnpRtlEnumeratorFilterCallback
 *     PopDirectedDripsDiagSanitizeHardwareId
 *     PopFxBuildDripsBlockingDeviceList
 *     PspQueryAndCheckCpuPartitionName
 *     RtlDeriveCapabilitySidsFromName
 *     RtlpProcessIFEOKeyFilter
 *     SepIsMinTCB
 *     SepIsSystemAppTCB
 *     SepPotentialGlobalTableAttribute
 *     SepValidateReferencedCachedHandles
 * Callees:
 *     memcmp
 *     PsGetCurrentServerSiloGlobals
 */

BOOLEAN __stdcall RtlPrefixUnicodeString(PCUNICODE_STRING String1, PCUNICODE_STRING String2, BOOLEAN CaseInSensitive)
{
  _QWORD *CurrentServerSiloGlobals; // rax
  __int64 v4; // rdx
  unsigned __int16 *v5; // r9
  char v6; // r10
  unsigned __int16 *v7; // rcx
  __int64 v8; // rdi
  __int64 v9; // rax
  unsigned __int16 *v10; // r11
  __int64 v11; // rbx
  unsigned __int64 v12; // r9
  unsigned __int64 v13; // r10

  CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
  v7 = (unsigned __int16 *)*((_QWORD *)v5 + 1);
  v8 = CurrentServerSiloGlobals[150];
  v9 = *v5;
  if ( *(_WORD *)v4 < (unsigned __int16)v9 )
  {
    return 0;
  }
  v10 = (unsigned __int16 *)((char *)v7 + v9);
  if ( !v6 )
  {
    return memcmp(v7, *(const void **)(v4 + 8), *v5) == 0;
  }
  v11 = *(_QWORD *)(v4 + 8) - (_QWORD)v7;
  while ( v7 < v10 )
  {
    v12 = *v7;
    v13 = *(unsigned __int16 *)((char *)v7 + v11);
    if ( (_WORD)v12 != (_WORD)v13 )
    {
      if ( (unsigned int)v12 >= 0x61 )
      {
        if ( (unsigned int)v12 > 0x7A )
        {
          if ( v8 && (unsigned __int16)v12 >= 0xC0u )
          {
            LOWORD(v12) = *(_WORD *)(v8
                                   + 2
                                   * ((v12 & 0xF)
                                    + *(unsigned __int16 *)(v8
                                                          + 2LL
                                                          * (((unsigned __int8)v12 >> 4)
                                                           + (unsigned int)*(unsigned __int16 *)(v8 + 2 * (v12 >> 8))))))
                        + v12;
          }
        }
        else
        {
          LOWORD(v12) = v12 - 32;
        }
      }
      if ( (unsigned int)v13 >= 0x61 )
      {
        if ( (unsigned int)v13 > 0x7A )
        {
          if ( v8 )
          {
            if ( (unsigned __int16)v13 >= 0xC0u )
            {
              LOWORD(v13) = *(_WORD *)(v8
                                     + 2
                                     * ((v13 & 0xF)
                                      + *(unsigned __int16 *)(v8
                                                            + 2LL
                                                            * (((unsigned __int8)v13 >> 4)
                                                             + (unsigned int)*(unsigned __int16 *)(v8 + 2 * (v13 >> 8))))))
                          + v13;
            }
          }
        }
        else
        {
          LOWORD(v13) = v13 - 32;
        }
      }
      if ( (_WORD)v12 != (_WORD)v13 )
      {
        return 0;
      }
    }
    ++v7;
  }
  return 1;
}
