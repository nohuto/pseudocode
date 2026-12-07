/*
 * XREFs of ZwSetSecurityObject
 * Callers:
 *     _RegRtlSetKeySecurity
 *     BiZwSetSecurityObject
 *     CmpApplyAdminSdOnHiveFiles
 *     CmpDoReDoRecord
 *     DifZwSetSecurityObjectWrapper
 *     IopApplySystemPartitionProt
 *     MiCreatePagingFile
 *     PiDevCfgCopyDeviceKey
 *     PiDevCfgCopyDeviceKeys
 *     SmKmStoreFileCreateForIoType
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS __stdcall ZwSetSecurityObject(
        HANDLE Handle,
        SECURITY_INFORMATION SecurityInformation,
        PSECURITY_DESCRIPTOR SecurityDescriptor)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
