/*
 * XREFs of _RegRtlOpenKeyTransacted
 * Callers:
 *     _CmGetDeviceCompoundFilters
 *     _CmGetDeviceInterfaceMappedPropertyFromRegValue
 *     _CmGetInstallerClassCompoundFilters
 *     _CmGetInterfaceClassMappedPropertyFromRegValue
 *     _CmIsDeviceInContainer
 *     _CmOpenCommonClassRegKeyWorker
 *     _CmOpenDeviceInterfaceRegKeyWorker
 *     _CmOpenDeviceRegKeyWorker
 *     _PnpCtxRegOpenKey
 *     _PnpGetGenericStoreProperty
 *     _PnpGetGenericStorePropertyKeys
 *     _PnpGetObjectProperty
 *     _PnpGetObjectPropertyWorker
 *     _PnpOpenPropertiesKey
 *     _RegRtlCopyTreeInternal
 *     _RegRtlDeleteKeyTransacted
 *     _RegRtlDeletePathInternal
 *     _RegRtlDeleteTreeInternal
 *     _RegRtlOpenPredefinedKey
 *     _SysCtxOpenControlSet
 *     _SysCtxOpenMachine
 *     _SysCtxRegOpenKey
 *     DrvDbGetObjectSubKeyCallback
 *     DrvDbOpenObjectRegKey
 *     PiCreateDriverSwDeviceCallback
 *     PiCreateDriverSwDevices
 *     PiDevCfgClearDeviceMigrationNode
 *     PiDevCfgQueryDeviceMigrationNode
 *     PiDqDeleteUserObjectFromLoadedHives
 *     PiDqOpenUserObjectRegKey
 *     PiDrvDbLoadNode
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     _RegRtlOpenPredefinedKey
 *     NtOpenKeyTransactedEx_Stub
 *     RtlInitUnicodeStringEx
 *     ZwClose
 *     ZwOpenKeyEx
 */

__int64 __fastcall RegRtlOpenKeyTransacted(
        char *a1,
        const WCHAR *a2,
        ULONG a3,
        ACCESS_MASK a4,
        PHANDLE KeyHandle,
        __int64 a6)
{
  HANDLE v8; // rdi
  int inited; // ebx
  ULONG v11; // eax
  PHANDLE v13; // rsi
  NTSTATUS (__stdcall *v14)(PHANDLE, ACCESS_MASK, POBJECT_ATTRIBUTES, HANDLE); // rax
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-58h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-48h] BYREF
  HANDLE Handle; // [rsp+90h] [rbp+8h] BYREF

  memset(&ObjectAttributes, 0, 44);
  Handle = 0LL;
  v8 = a1;
  DestinationString = 0LL;
  if ( (unsigned __int64)(a1 + 0x80000000) > 7 || (inited = RegRtlOpenPredefinedKey(a1, &Handle), inited >= 0) )
  {
    inited = RtlInitUnicodeStringEx(&DestinationString, a2);
    if ( inited >= 0 )
    {
      ObjectAttributes.Length = 48;
      if ( Handle )
      {
        v8 = Handle;
      }
      ObjectAttributes.RootDirectory = v8;
      v11 = 832;
      if ( (a3 & 8) == 0 )
      {
        v11 = 576;
      }
      ObjectAttributes.Attributes = v11;
      ObjectAttributes.ObjectName = &DestinationString;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      if ( a6 )
      {
        v13 = KeyHandle;
        inited = NtOpenKeyTransactedEx_Stub((__int64)KeyHandle);
        if ( inited == -1073741702 )
        {
          if ( byte_140EF0170 )
          {
            v14 = (NTSTATUS (__stdcall *)(PHANDLE, ACCESS_MASK, POBJECT_ATTRIBUTES, HANDLE))qword_140EF0168;
          }
          else
          {
            v14 = ZwOpenKeyTransacted;
            byte_140EF0170 = 1;
            qword_140EF0168 = (__int64)ZwOpenKeyTransacted;
          }
          if ( !v14 || (inited = guard_dispatch_icall_no_overrides(v13), inited == -1073741702) )
          {
            inited = -1072103420;
          }
        }
      }
      else
      {
        inited = ZwOpenKeyEx(KeyHandle, a4, &ObjectAttributes, a3);
      }
    }
  }
  if ( Handle )
  {
    ZwClose(Handle);
  }
  return (unsigned int)inited;
}
