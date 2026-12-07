/*
 * XREFs of RtlStringCchPrintfExW
 * Callers:
 *     _CmBuildDevicePanelId
 *     _CmGetCommonClassRegKeyPath
 *     _CmGetDeviceContainerRegKeyPath
 *     _CmGetDeviceControlKeyPath
 *     _CmGetDeviceHardwareKeyPath
 *     _CmGetDeviceInterfaceRegKeyPath
 *     _CmGetDeviceLogConfKeyPath
 *     _CmGetDevicePanelRegKeyPath
 *     _CmGetDeviceRegKeyPath
 *     _CmGetDeviceSoftwareKeyPath
 *     _CmOpenDeviceRegKeyWorker
 *     _PnpDeletePropertyWorker
 *     _PnpGetGenericStoreProperty
 *     _PnpGetGenericStorePropertyLocales
 *     _PnpGetObjectProperty
 *     _PnpGetObjectPropertyWorker
 *     _PnpOpenPropertiesKey
 *     _PnpSetPropertyWorker
 *     _PnpStringFromGuid
 *     DrvDbBuildDeviceIdDriverInfMatch
 *     DrvDbCreateDatabaseNode
 *     IopCreateLegacyDeviceIds
 *     IopInitializeBootDrivers
 *     IoReportDetectedDevice
 *     IoReportRootDevice
 *     PiCMGenerateDeviceInstance
 *     PiDmObjectGetCachedCmProperty
 *     PiFindDevInstMatch
 *     PipHardwareConfigClearStartOverrideCallback
 *     PipHardwareConfigClearStartOverrides
 *     PipInitComputerIds
 *     PipMakeGloballyUniqueId
 *     PiProcessDriverInstance
 *     PiRearrangeDeviceInstances
 *     PnpDriverLoadingFailed
 *     PopDiagTraceProcessorThrottleDurationPerfTrack
 *     PopDiagTraceProcessorThrottlePerfTrack
 *     RtlFormatMessageEx
 * Callees:
 *     _vsnwprintf
 *     RtlStringExHandleFillBehindNullW
 *     StringExHandleOtherFlagsW
 */

NTSTATUS RtlStringCchPrintfExW(
        NTSTRSAFE_PWSTR pszDest,
        size_t cchDest,
        NTSTRSAFE_PWSTR *ppszDestEnd,
        size_t *pcchRemaining,
        ULONG dwFlags,
        NTSTRSAFE_PCWSTR pszFormat,
        ...)
{
  NTSTATUS v9; // edx
  const wchar_t *v10; // r8
  NTSTRSAFE_PWSTR v11; // rbp
  size_t v12; // rdi
  NTSTATUS v13; // esi
  size_t v14; // r14
  int v15; // eax
  NTSTATUS result; // eax
  STRSAFE_LPWSTR ppszDestEnda; // [rsp+30h] [rbp-58h] BYREF
  size_t v18[2]; // [rsp+38h] [rbp-50h] BYREF
  va_list Args; // [rsp+C0h] [rbp+38h] BYREF

  va_start(Args, pszFormat);
  v9 = 0;
  if ( (dwFlags & 0x100) != 0 )
  {
    if ( !pszDest && cchDest || cchDest > 0x7FFFFFFF )
    {
      v9 = STATUS_INVALID_PARAMETER;
    }
  }
  else if ( cchDest - 1 > 0x7FFFFFFE )
  {
    v9 = STATUS_INVALID_PARAMETER;
  }
  if ( v9 >= 0 )
  {
    v10 = pszFormat;
    v11 = pszDest;
    v12 = cchDest;
    ppszDestEnda = pszDest;
    v18[0] = cchDest;
    if ( (dwFlags & 0x100) != 0 && !pszFormat )
    {
      v10 = &SourceString;
    }
    v13 = 0;
    if ( (dwFlags & 0xFFFFE000) != 0 )
    {
      v13 = STATUS_INVALID_PARAMETER;
      if ( cchDest )
      {
        *pszDest = 0;
      }
    }
    else if ( cchDest )
    {
      v14 = cchDest - 1;
      v18[0] = 0LL;
      v15 = vsnwprintf(pszDest, cchDest - 1, v10, Args);
      if ( v15 >= 0 && v15 <= v14 )
      {
        if ( v15 == v14 )
        {
          v11 = &pszDest[v14];
          *v11 = 0;
          v12 = 1LL;
        }
        else
        {
          v12 = cchDest - v15;
          v11 = &pszDest[v15];
        }
        v13 = 0;
        if ( (dwFlags & 0x200) != 0 && v12 > 1 )
        {
          RtlStringExHandleFillBehindNullW(v11, 2 * v12, dwFlags);
        }
        goto LABEL_13;
      }
      v11 = &pszDest[v14];
      v12 = 1LL;
      *v11 = 0;
      v18[0] = 1LL;
      v13 = STATUS_BUFFER_OVERFLOW;
      ppszDestEnda = v11;
    }
    else
    {
      if ( !*v10 )
      {
LABEL_13:
        if ( ppszDestEnd )
        {
          *ppszDestEnd = v11;
        }
        result = v13;
        if ( pcchRemaining )
        {
          *pcchRemaining = v12;
        }
        return result;
      }
      v13 = STATUS_BUFFER_OVERFLOW;
      if ( !pszDest )
      {
        v13 = STATUS_INVALID_PARAMETER;
      }
    }
    if ( (dwFlags & 0x1C00) != 0 && cchDest )
    {
      StringExHandleOtherFlagsW(pszDest, 2 * cchDest, (size_t)v10, &ppszDestEnda, v18, dwFlags);
      v11 = ppszDestEnda;
      v12 = v18[0];
    }
    if ( (int)(v13 + 0x80000000) >= 0 && v13 != STATUS_BUFFER_OVERFLOW )
    {
      return v13;
    }
    goto LABEL_13;
  }
  if ( cchDest )
  {
    *pszDest = 0;
  }
  return v9;
}
