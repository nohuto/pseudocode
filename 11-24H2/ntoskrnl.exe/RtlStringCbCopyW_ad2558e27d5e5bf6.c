/*
 * XREFs of RtlStringCbCopyW
 * Callers:
 *     DbgkSendSystemDllMessages
 *     EtwTimLogRedirectionTrustPolicy
 *     ExpressionConvertToString
 *     MfgInitSystem
 *     PerfDiagpStartPerfDiagLogger
 *     PfSnParametersRead
 *     PfSnParametersSetDefaults
 *     PiDcHandleCustomDeviceEvent
 *     PiDcResetChildDeviceContainerCallback
 *     PipMakeGloballyUniqueId
 *     PiSwCompleteCreate
 *     PiSwFindSwDevice
 *     PiSwIrpInterfaceRegister
 *     PiSwIrpStartCreateWorker
 *     PopIdleWakeNotifyWakeSource
 *     PopPowerInformationInternal
 *     RtlpAllowsLowBoxAccess
 *     RtlpGetDynamicTimeZoneInfoHandle
 *     RtlpGetNameFromLangInfoNode
 *     SepRmFetchGlobalSacl
 *     SeSetLearningModeObjectInformation
 *     ViMakeVerifierSettings
 *     WmipAddMofResource
 *     WmipEnumerateMofResources
 *     WmipGenerateBinaryMofNotification
 *     WmipIncludeStaticNames
 *     WmipInsertStaticNames
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall RtlStringCbCopyW(NTSTRSAFE_PWSTR pszDest, size_t cbDest, NTSTRSAFE_PCWSTR pszSrc)
{
  size_t v3; // rdx
  size_t v4; // r9
  NTSTATUS v5; // r11d
  signed __int64 v6; // r8
  wchar_t v7; // ax
  NTSTATUS result; // eax

  v3 = cbDest >> 1;
  if ( v3 - 1 <= 0x7FFFFFFE )
  {
    v4 = 2147483646 - v3;
    v5 = 0;
    v6 = (char *)pszSrc - (char *)pszDest;
    while ( v4 + v3 )
    {
      v7 = *(NTSTRSAFE_PWSTR)((char *)pszDest + v6);
      if ( !v7 )
      {
        if ( !v3 )
        {
LABEL_6:
          --pszDest;
          v5 = STATUS_BUFFER_OVERFLOW;
          break;
        }
        break;
      }
      *pszDest++ = v7;
      if ( !--v3 )
      {
        goto LABEL_6;
      }
    }
    result = v5;
    goto LABEL_9;
  }
  result = STATUS_INVALID_PARAMETER;
  if ( v3 )
  {
LABEL_9:
    *pszDest = 0;
  }
  return result;
}
