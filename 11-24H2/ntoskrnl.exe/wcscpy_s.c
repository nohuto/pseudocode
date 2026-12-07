/*
 * XREFs of wcscpy_s
 * Callers:
 *     AslPathToNetworkPathNt
 *     BcdGetSystemStorePath
 *     BgpFwLibraryInitialize
 *     BiConvertBootEnvironmentDeviceToNt
 *     BiConvertNtDeviceToBootEnvironment
 *     BiCreateFileDeviceElement
 *     CmDeleteKeyRecursive
 *     CmpCreateHwProfileFriendlyName
 *     ExpConvertArcName
 *     ExpCreateOutputARC
 *     ExpCreateOutputNT
 *     ExpCreateOutputSIGNATURE
 *     ExpFindArcName
 *     ExpParseArcPathName
 *     ExpTranslateEfiPath
 *     ExpWatchLicenseInfoWork
 *     ExpWatchProductTypeInitialization
 *     HalGetEnvironmentVariableEx
 *     HalpQueryDebuggerInformation
 *     HalpQueryProfileSourceList
 *     HalpRegisterDeviceInUse
 *     HalSetEnvironmentVariableEx
 *     HdlspKernelAddLogEntry
 *     LocalConvertAclToString
 *     LocalConvertSDToStringSD_Rev1
 *     LocalGetStringForControl
 *     LocalGetStringForSid
 *     NtLockProductActivationKeys
 *     PnprGetPluginDriverImagePath
 *     RtlConvertSidToUnicodeString
 * Callees:
 *     xHalTimerWatchdogStop
 */

errno_t __cdecl wcscpy_s(wchar_t *Dst, rsize_t SizeInWords, const wchar_t *Src)
{
  errno_t v4; // ebx
  signed __int64 v5; // rcx
  wchar_t v6; // ax

  if ( Dst && SizeInWords )
  {
    if ( Src )
    {
      v5 = (char *)Dst - (char *)Src;
      while ( 1 )
      {
        v6 = *Src;
        *(const wchar_t *)((char *)Src + v5) = *Src;
        ++Src;
        if ( !v6 )
        {
          return 0;
        }
        if ( !--SizeInWords )
        {
          v4 = 34;
          goto LABEL_9;
        }
      }
    }
    else
    {
      v4 = 22;
LABEL_9:
      *Dst = 0;
      xHalTimerWatchdogStop(0LL, 0LL, 0LL, 0LL, 0LL);
      return v4;
    }
  }
  else
  {
    xHalTimerWatchdogStop(0LL, 0LL, 0LL, 0LL, 0LL);
    return 22;
  }
}
