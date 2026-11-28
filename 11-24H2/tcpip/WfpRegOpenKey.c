/*
 * XREFs of WfpRegOpenKey @ 0x1401747A8
 * Callers:
 *     WfpInitializeIcmpDosDetectionParameters @ 0x14015BF0C (WfpInitializeIcmpDosDetectionParameters.c)
 *     WfpAleInitializeRegistryConfig @ 0x14015F6B8 (WfpAleInitializeRegistryConfig.c)
 *     WfpAleRegKeyChangeCallback @ 0x14015F8B0 (WfpAleRegKeyChangeCallback.c)
 *     WfpAleBfeWatchDogInitalize @ 0x14016BC7C (WfpAleBfeWatchDogInitalize.c)
 *     WfpRegNotifyCreate @ 0x140174540 (WfpRegNotifyCreate.c)
 *     InitializeWfpVerifierSettings @ 0x140174E38 (InitializeWfpVerifierSettings.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x14003E800 (WfpReportError.c)
 */

__int64 __fastcall WfpRegOpenKey(PHANDLE KeyHandle, const WCHAR *a2, _DWORD *a3)
{
  __int64 v5; // rdi
  NTSTATUS v6; // eax
  __int64 v7; // rcx
  __int64 v8; // rax
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-30h] BYREF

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
  ObjectAttributes.Attributes = 576;
  v6 = ZwOpenKey(KeyHandle, 0x20019u, &ObjectAttributes);
  if ( v6 >= 0 )
  {
    if ( !v6 )
    {
      *a3 = 1;
      return v5;
    }
  }
  else if ( v6 == -1073741772 )
  {
    return v5;
  }
  v8 = WfpReportSysErrorAsNtStatus(v7, (int)"ZwOpenKey", v6);
  v5 = v8;
  if ( v8 )
    WfpReportError(v8, (int)"WfpRegOpenKey");
  return v5;
}
