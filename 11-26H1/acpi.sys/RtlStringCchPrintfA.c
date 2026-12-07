/*
 * XREFs of RtlStringCchPrintfA
 * Callers:
 *     ACPIAmliDoubleToName
 *     ACPIBuildDockExtension
 *     ACPIBuildProcessorExtension
 *     ACPICMButtonStartWorker
 *     ACPIGetConvertToCompatibleIDWide
 *     ACPIGetConvertToDeviceIDWide
 *     ACPIGetConvertToHardwareIDWide
 *     ACPIGetConvertToInstanceIDWide
 *     ACPIGetConvertToPnpIDWide
 *     ACPIGetConvertToStringWide
 *     ACPIGetConvertToStringWideWithPrepend
 *     ACPIGetProcessorIDWide
 *     ACPIInitReadRegistryKeys
 *     ACPIRegDumpAcpiTable
 *     ACPIRegReadEntireAcpiTable
 *     ACPIRegReadEntireSimulatorAcpiTable
 *     ConvertToString
 *     GetNameSpaceObjectNoLock
 *     LogError
 *     OSOpenAMLINamespaceOverrideHandle
 *     ParseOpcode
 * Callees:
 *     <none>
 */

NTSTATUS RtlStringCchPrintfA(NTSTRSAFE_PSTR pszDest, size_t cchDest, NTSTRSAFE_PCSTR pszFormat, ...)
{
  size_t v4; // rbx
  int v5; // eax
  __int64 v6; // rcx
  NTSTATUS result; // eax
  va_list va; // [rsp+68h] [rbp+20h] BYREF

  va_start(va, pszFormat);
  if ( !cchDest )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( cchDest > 0x7FFFFFFF )
  {
    result = STATUS_INVALID_PARAMETER;
    *pszDest = 0;
  }
  else
  {
    v4 = cchDest - 1;
    v5 = _vsnprintf(pszDest, cchDest - 1, pszFormat, va);
    if ( v5 < 0 || (v6 = v5, v5 > v4) )
    {
      pszDest[v4] = 0;
      return STATUS_BUFFER_OVERFLOW;
    }
    else
    {
      result = 0;
      if ( v6 == v4 )
      {
        pszDest[v4] = 0;
      }
    }
  }
  return result;
}
