/*
 * XREFs of CiNdisOpenDevice
 * Callers:
 *     DriverEntry
 * Callees:
 *     WPP_SF_d
 */

__int64 CiNdisOpenDevice()
{
  NTSTATUS v0; // eax
  unsigned __int32 v1; // ebx
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+30h] [rbp-48h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-38h] BYREF

  memset(&ObjectAttributes.Attributes + 1, 0, 20);
  ObjectAttributes.RootDirectory = 0LL;
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  IoStatusBlock = 0LL;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)&CiNdisDevceName;
  v0 = ZwOpenFile(
         &CiNdisDeviceHandle,
         0x12019Fu,
         &ObjectAttributes,
         &IoStatusBlock,
         FILE_SHARE_READ|FILE_SHARE_WRITE|FILE_SHARE_DELETE,
         FILE_SYNCHRONOUS_IO_NONALERT);
  v1 = v0;
  if ( v0 < 0 && (WPP_GLOBAL_Control->Flags[0] & 1) != 0 && WPP_GLOBAL_Control->Level >= 2u )
  {
    WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xCu, (__int64)&WPP_f372ca0b80a33396ff99cb14f755cfd0_Traceguids, v0);
  }
  return v1;
}
