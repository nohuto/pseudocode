/*
 * XREFs of WfpRegGetUint32Value @ 0x140174218
 * Callers:
 *     WfpInitializeIcmpDosDetectionParameters @ 0x14015BCEC (WfpInitializeIcmpDosDetectionParameters.c)
 *     WfpAleInitializeRegistryConfig @ 0x14015F498 (WfpAleInitializeRegistryConfig.c)
 *     WfpAleReadDynamicRegValues @ 0x14015F62C (WfpAleReadDynamicRegValues.c)
 *     InitializeWfpVerifierSettings @ 0x140174C28 (InitializeWfpVerifierSettings.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x14003E800 (WfpReportError.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

__int64 __fastcall WfpRegGetUint32Value(HANDLE KeyHandle, const WCHAR *a2, _DWORD *a3, _DWORD *a4)
{
  __int64 v5; // rdi
  NTSTATUS v8; // eax
  __int64 v9; // rcx
  int v10; // r8d
  const char *v11; // rdx
  __int64 v12; // rax
  ULONG ResultLength; // [rsp+30h] [rbp-148h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+38h] [rbp-140h] BYREF
  _DWORD KeyValueInformation[60]; // [rsp+50h] [rbp-128h] BYREF

  ResultLength = 0;
  *a4 = 0;
  v5 = 0LL;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, a2);
  memset(KeyValueInformation, 0, sizeof(KeyValueInformation));
  v8 = ZwQueryValueKey(
         KeyHandle,
         &DestinationString,
         KeyValueFullInformation,
         KeyValueInformation,
         0xF0u,
         &ResultLength);
  if ( v8 != -1073741772 )
  {
    if ( v8 )
    {
      v10 = v8;
      v11 = "WFP_ERROR_NONE";
    }
    else
    {
      if ( KeyValueInformation[1] == 4 )
      {
        *a3 = *(_DWORD *)((char *)KeyValueInformation + KeyValueInformation[2]);
        *a4 = 1;
        return v5;
      }
      v10 = -1073741776;
      v11 = "WfpRegGetUint32Value";
    }
    v12 = WfpReportSysErrorAsNtStatus(v9, (int)v11, v10);
    v5 = v12;
    if ( v12 )
      WfpReportError(v12, (int)"WfpRegGetUint32Value");
  }
  return v5;
}
