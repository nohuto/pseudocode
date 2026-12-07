/*
 * XREFs of RtlStringCchPrintfW
 * Callers:
 *     _CmSetDeviceMappedPropertyFromDriverKeyRegValue
 *     _SysCtxOpenControlSet
 *     AslGuidToString
 *     AslGuidToString_UStr
 *     AslpFileQueryVersionString
 *     CarLiveDumpCallBack
 *     CMFFlushHitsFile
 *     CMFSystemThreadRoutine
 *     ConvertDevpropcompkeyToString
 *     DrvDbGetConfigurationSubKeyCallback
 *     EncloseSubCondition
 *     EtwpPsProvTraceProcess
 *     GetPrintableOperandValue
 *     IoCreateDevice
 *     IoCreateDriver
 *     IopBootLog
 *     IopCopyBootLogRegistryToFile
 *     IopCreateArcName
 *     IopCreateArcNamesDisk
 *     IopCreateLegacyDeviceIds
 *     IopReassignSystemRoot
 *     IoWMIOpenBlock
 *     LocalpGetStringForCondition
 *     PiDevCfgLogDeviceConfigured
 *     PiDevCfgResolveVariableExpression
 *     PiDevCfgResolveVariableFormatString
 *     PiDevCfgResolveVariableSwitchCase
 *     PiDrvDbRegisterNode
 *     PiDrvDbRegisterNodeCallback
 *     PipInitComputerIds
 *     PipMakeGloballyUniqueId
 *     PopAdaptiveStandbyTraceBatteryUpdate
 *     PopAdaptiveStandbyTraceSessionSettings
 *     PspSessionObjectCreate
 *     PspShutdownCsrProcess
 *     RtlpEtcGetDwordFromPersistedState
 *     RtlpEtcIsValidFeatureId
 *     RtlpGetTokenNamedObjectPath
 *     RtlpInitNlsFileName
 *     RtlpInitNlsSectionName
 *     SdbpCheckMatchingRegistryEntry
 *     SepReadAndInsertCaps
 *     SepValidateReferencedCachedHandles
 * Callees:
 *     _vsnwprintf
 */

NTSTATUS RtlStringCchPrintfW(NTSTRSAFE_PWSTR pszDest, size_t cchDest, NTSTRSAFE_PCWSTR pszFormat, ...)
{
  size_t v4; // rsi
  NTSTATUS v5; // edi
  int v6; // eax
  va_list Args; // [rsp+78h] [rbp+20h] BYREF

  va_start(Args, pszFormat);
  if ( cchDest - 1 <= 0x7FFFFFFE )
  {
    v4 = cchDest - 1;
    v5 = 0;
    v6 = vsnwprintf(pszDest, cchDest - 1, pszFormat, Args);
    if ( v6 < 0 || v6 > v4 )
    {
      v5 = STATUS_BUFFER_OVERFLOW;
    }
    else if ( v6 != v4 )
    {
      return v5;
    }
    pszDest[v4] = 0;
    return v5;
  }
  v5 = STATUS_INVALID_PARAMETER;
  if ( cchDest )
  {
    *pszDest = 0;
  }
  return v5;
}
