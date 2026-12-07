/*
 * XREFs of ndisMiniportDeviceReadyNotification
 * Callers:
 *     <none>
 * Callees:
 *     ??$CopyPartialStringToBuffer@$0EA@@@YAXAEAY0EA@_WPEBU_UNICODE_STRING@@@Z
 *     ??$ReadNoFence@KX@mem@@YAKPEDK@Z
 *     ?ndisMSetMiniportReadyForBinding@@YAXPEAU_NDIS_MINIPORT_BLOCK@@_NW4NDIS_DO_NOT_BIND_REASON@@W4CallRunMode@@@Z
 *     ?ndisNotifyWmiAdapterArrival@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ndisFindMiniportByPdo
 *     WPP_RECORDER_SF_q
 */

__int64 __fastcall ndisMiniportDeviceReadyNotification(char *NotificationStructure, PVOID Context)
{
  __int64 v3; // rax
  UNICODE_STRING *v4; // rax
  PVOID v5; // rdi
  struct _NDIS_MINIPORT_BLOCK *MiniportByPdo; // rax
  struct _NDIS_MINIPORT_BLOCK *v7; // rbx
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+30h] [rbp-40h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-30h] BYREF
  HANDLE FileHandle; // [rsp+80h] [rbp+10h] BYREF
  PVOID Object; // [rsp+90h] [rbp+20h] BYREF

  v3 = *(_QWORD *)(NotificationStructure + 4) - *(_QWORD *)&GUID_DEVICE_INTERFACE_ARRIVAL.Data1;
  if ( !v3 )
  {
    v3 = *(_QWORD *)(NotificationStructure + 12) - *(_QWORD *)GUID_DEVICE_INTERFACE_ARRIVAL.Data4;
  }
  if ( !v3 )
  {
    CopyPartialStringToBuffer<64>((__int64)NotificationStructure, *((const void ***)NotificationStructure + 5));
    v4 = (UNICODE_STRING *)*((_QWORD *)NotificationStructure + 5);
    *(&ObjectAttributes.Length + 1) = 0;
    memset(&ObjectAttributes.Attributes + 1, 0, 20);
    ObjectAttributes.RootDirectory = 0LL;
    FileHandle = 0LL;
    ObjectAttributes.ObjectName = v4;
    ObjectAttributes.Length = 48;
    IoStatusBlock = 0LL;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    if ( ZwOpenFile(
           &FileHandle,
           0,
           &ObjectAttributes,
           &IoStatusBlock,
           FILE_SHARE_READ|FILE_SHARE_WRITE,
           FILE_DIRECTORY_FILE) >= 0 )
    {
      Object = 0LL;
      if ( ObReferenceObjectByHandle(FileHandle, 0, (POBJECT_TYPE)IoFileObjectType, 0, &Object, 0LL) >= 0 )
      {
        v5 = Object;
        MiniportByPdo = ndisFindMiniportByPdo(*((_DEVICE_OBJECT **)Object + 1));
        v7 = MiniportByPdo;
        if ( MiniportByPdo && (mem::ReadNoFence<unsigned long,void>(&MiniportByPdo->Flags) & 0x80u) == 0LL )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_q(
              WPP_GLOBAL_Control->AutoLogContext,
              4u,
              1u,
              0xAu,
              (LPGUID)&WPP_f00da8f968e6359a19e0f980265937f0_Traceguids,
              v7);
          }
          ndisMSetMiniportReadyForBinding(v7, 1, 0x80000u, RunAsynchronous);
          ndisNotifyWmiAdapterArrival(v7);
        }
        ObfDereferenceObject(v5);
      }
      ZwClose(FileHandle);
    }
  }
  return 0LL;
}
