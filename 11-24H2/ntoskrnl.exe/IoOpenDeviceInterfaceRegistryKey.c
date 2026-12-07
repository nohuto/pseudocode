/*
 * XREFs of IoOpenDeviceInterfaceRegistryKey
 * Callers:
 *     DifIoOpenDeviceInterfaceRegistryKeyWrapper
 *     IoWMISuggestInstanceName
 * Callees:
 *     _CmOpenDeviceInterfaceRegKey
 *     ExAcquireResourceExclusiveLite
 *     ExReleaseResourceLite
 *     IopApplyMutableTagToRegistryKey
 *     KeLeaveCriticalRegion
 *     PnpUnicodeStringToWstr
 *     PnpUnicodeStringToWstrFree
 */

NTSTATUS __stdcall IoOpenDeviceInterfaceRegistryKey(
        PUNICODE_STRING SymbolicLinkName,
        ACCESS_MASK DesiredAccess,
        PHANDLE DeviceInterfaceRegKey)
{
  WCHAR *v6; // rdi
  NTSTATUS v7; // esi
  struct _KTHREAD *CurrentThread; // rax
  __int64 v9; // r9
  WCHAR *v11; // [rsp+60h] [rbp+8h] BYREF

  v11 = 0LL;
  v6 = 0LL;
  if ( SymbolicLinkName && SymbolicLinkName->Buffer && SymbolicLinkName->Length )
  {
    v7 = PnpUnicodeStringToWstr(&v11, 0LL, &SymbolicLinkName->Length);
    if ( v7 < 0 )
    {
      v6 = v11;
    }
    else
    {
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->KernelApcDisable;
      ExAcquireResourceExclusiveLite(&PnpRegistryDeviceResource, 1u);
      v6 = v11;
      v7 = CmOpenDeviceInterfaceRegKey(
             *(_QWORD **)&PiPnpRtlCtx,
             v11,
             50,
             v9,
             DesiredAccess,
             1,
             DeviceInterfaceRegKey,
             0LL);
      if ( v7 >= 0 && DeviceInterfaceRegKey )
      {
        IopApplyMutableTagToRegistryKey(*DeviceInterfaceRegKey);
      }
      ExReleaseResourceLite(&PnpRegistryDeviceResource);
      KeLeaveCriticalRegion();
    }
  }
  else
  {
    v7 = STATUS_INVALID_PARAMETER;
  }
  PnpUnicodeStringToWstrFree(v6, (__int64)SymbolicLinkName);
  return v7;
}
