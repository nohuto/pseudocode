/*
 * XREFs of WfpRegGetUint32Value
 * Callers:
 *     InitializeWfpVerifierSettings
 *     WfpAleInitializeRegistryConfig
 *     WfpAleReadDynamicRegValues
 *     WfpInitializeIcmpDosDetectionParameters
 * Callees:
 *     __security_check_cookie
 *     memset
 *     WfpReportError
 *     WfpReportSysErrorAsNtStatus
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
  UNICODE_STRING DestinationString; // [rsp+38h] [rbp-140h] BYREF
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
  if ( v8 != STATUS_OBJECT_NAME_NOT_FOUND )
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
    v12 = WfpReportSysErrorAsNtStatus(v9, v11, v10);
    v5 = v12;
    if ( v12 )
    {
      WfpReportError(v12, "WfpRegGetUint32Value");
    }
  }
  return v5;
}
