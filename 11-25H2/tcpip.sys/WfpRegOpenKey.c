/*
 * XREFs of WfpRegOpenKey
 * Callers:
 *     InitializeWfpVerifierSettings
 *     WfpAleBfeWatchDogInitalize
 *     WfpAleInitializeRegistryConfig
 *     WfpAleRegKeyChangeCallback
 *     WfpInitializeIcmpDosDetectionParameters
 *     WfpRegNotifyCreate
 * Callees:
 *     WfpReportError
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall WfpRegOpenKey(PHANDLE KeyHandle, const WCHAR *a2, _DWORD *a3)
{
  __int64 v5; // rdi
  NTSTATUS v6; // eax
  __int64 v7; // rcx
  __int64 v8; // rax
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-40h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-30h] BYREF

  *(&ObjectAttributes.Attributes + 1) = 0;
  *a3 = 0;
  *(&ObjectAttributes.Length + 1) = 0;
  v5 = 0LL;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, a2);
  *(&ObjectAttributes.Length + 1) = 0;
  memset(&ObjectAttributes.Attributes + 1, 0, 20);
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  v6 = ZwOpenKey(KeyHandle, KEY_READ, &ObjectAttributes);
  if ( v6 >= 0 )
  {
    if ( !v6 )
    {
      *a3 = 1;
      return v5;
    }
  }
  else if ( v6 == STATUS_OBJECT_NAME_NOT_FOUND )
  {
    return v5;
  }
  v8 = WfpReportSysErrorAsNtStatus(v7, "ZwOpenKey", v6);
  v5 = v8;
  if ( v8 )
  {
    WfpReportError(v8, "WfpRegOpenKey");
  }
  return v5;
}
