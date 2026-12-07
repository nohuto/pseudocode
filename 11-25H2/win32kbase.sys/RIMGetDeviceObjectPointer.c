/*
 * XREFs of RIMGetDeviceObjectPointer
 * Callers:
 *     IsMouseDeviceOnIgnoreList
 *     RIMConfigureDeviceFeedback
 *     RIMConfigureTouchpadClickForceSensitivity
 *     RIMDeliverConfigRequest
 *     RIMEnableMonitorMappingForDevice
 *     RIMGetDeviceParent
 *     RIMGetMouseDeviceHardwareId
 *     RIMHidGetPreparsedData
 *     RIMIDECreatePointerDeviceInfo
 *     RIMLoadDeviceLegacyInfo
 *     rimOnPnpArrived
 *     RIMRegOpenDeviceInstanceKey
 *     RIMSendLatencyMgtDeviceRequest
 *     RIMSetDeviceIdleTimeout
 * Callees:
 *     __security_check_cookie
 *     WPP_RECORDER_AND_TRACE_SF_ddd
 */

__int64 __fastcall RIMGetDeviceObjectPointer(
        UNICODE_STRING *a1,
        __int64 a2,
        __int64 a3,
        HANDLE *a4,
        PVOID *a5,
        PDEVICE_OBJECT *a6)
{
  __int64 v7; // rdx
  NTSTATUS v8; // edi
  __int64 v9; // r8
  _FILE_OBJECT *v10; // rcx
  char v12; // bl
  char v13; // si
  __int64 UserSessionState; // rax
  HANDLE FileHandle; // [rsp+60h] [rbp-49h] BYREF
  PVOID Object; // [rsp+68h] [rbp-41h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp-39h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+A0h] [rbp-9h] BYREF
  _DWORD v19[4]; // [rsp+B0h] [rbp+7h] BYREF

  ObjectAttributes.ObjectName = a1;
  FileHandle = 0LL;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.SecurityDescriptor = 0LL;
  ObjectAttributes.SecurityQualityOfService = v19;
  IoStatusBlock = 0LL;
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  *(_QWORD *)&ObjectAttributes.Attributes = 512LL;
  v19[2] = 257;
  v19[0] = 12;
  v19[1] = 2;
  v8 = ZwOpenFile(
         &FileHandle,
         0,
         &ObjectAttributes,
         &IoStatusBlock,
         FILE_SHARE_READ|FILE_SHARE_WRITE,
         FILE_NON_DIRECTORY_FILE);
  if ( v8 >= 0 )
  {
    Object = 0LL;
    v8 = ObReferenceObjectByHandle(FileHandle, 0, (POBJECT_TYPE)IoFileObjectType, 0, &Object, 0LL);
    if ( v8 >= 0 )
    {
      v10 = (_FILE_OBJECT *)Object;
      *a5 = Object;
      *a6 = IoGetRelatedDeviceObject(v10);
      *a4 = FileHandle;
      return (unsigned int)v8;
    }
    ZwClose(FileHandle);
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v12 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v12 = 0;
  }
  v13 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v12 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v7, v9);
    WPP_RECORDER_AND_TRACE_SF_ddd(
      WPP_GLOBAL_Control->Logger,
      v12,
      v13,
      *(void **)(UserSessionState + 20520),
      4u,
      1u,
      0x1Eu,
      (GUID *)&WPP_d6a2dd327b813527c1da8c39f5555e3e_Traceguids,
      0,
      3,
      v8);
  }
  return (unsigned int)v8;
}
