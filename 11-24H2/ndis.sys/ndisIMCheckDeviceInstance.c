/*
 * XREFs of ?ndisIMCheckDeviceInstance@@YAEPEAU_NDIS_M_DRIVER_BLOCK@@PEAU_UNICODE_STRING@@PEAPEAX@Z
 * Callers:
 *     ?ndisStartDeviceSynchronous@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEAU_IRP@@@Z
 *     NdisIMCancelInitializeDeviceInstance
 * Callees:
 *     ?ndisDeliverNetPnPEventSynchronously@@YAHPEAU_NDIS_PROTOCOL_BLOCK@@PEAU_NDIS_OPEN_BLOCK@@PEAU_NET_PNP_EVENT_NOTIFICATION@@@Z
 *     ?ndisInitializeNetPnPEvent@@YAXPEAU_NET_PNP_EVENT_NOTIFICATION@@PEAU_KEVENT@@@Z
 *     ?ndisWaitForKernelObject@@YAXPEAX@Z
 *     ?RELEASE_PROT_MUTEX@@YAXPEAU_NDIS_PROTOCOL_BLOCK@@@Z
 *     ?WAIT_FOR_PROTO_MUTEX@@YAXPEAU_NDIS_PROTOCOL_BLOCK@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     memset
 *     WPP_RECORDER_SF_qZ
 *     WPP_RECORDER_SF_qZq
 */

__int64 __fastcall ndisIMCheckDeviceInstance(struct _NDIS_M_DRIVER_BLOCK *a1, struct _UNICODE_STRING *a2, wchar_t **a3)
{
  unsigned __int8 v6; // si
  _NDIS_PENDING_IM_INSTANCE **p_PendingDeviceList; // r14
  UNICODE_STRING *v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  _NDIS_PROTOCOL_BLOCK *AssociatedProtocol; // rbx
  unsigned int v13; // eax
  int MessageGuid; // [rsp+20h] [rbp-E0h]
  _KEVENT Event; // [rsp+40h] [rbp-C0h] BYREF
  struct _NET_PNP_EVENT_NOTIFICATION v17; // [rsp+60h] [rbp-A0h] BYREF

  v6 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qZ(
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)a2,
      1u,
      0x33u,
      (LPGUID)&WPP_901e3e1acd0b36a9ab86c452924f7c21_Traceguids,
      (char)a1,
      &a2->Length);
  }
  ndisWaitForKernelObject(&a1->IMStartRemoveMutex);
  p_PendingDeviceList = &a1->PendingDeviceList;
  a1->IMStartRemoveMutexOwnerThread = KeGetCurrentThread();
  while ( 1 )
  {
    v8 = (UNICODE_STRING *)*p_PendingDeviceList;
    if ( !*p_PendingDeviceList )
    {
      break;
    }
    if ( RtlEqualUnicodeString(v8 + 1, a2, 1u) )
    {
      if ( a3 )
      {
        *a3 = v8->Buffer;
      }
      *p_PendingDeviceList = *(_NDIS_PENDING_IM_INSTANCE **)&v8->Length;
      ExFreePoolWithTag(v8, 0);
      v6 = 1;
      break;
    }
    p_PendingDeviceList = (_NDIS_PENDING_IM_INSTANCE **)v8;
  }
  a1->IMStartRemoveMutexOwnerThread = 0LL;
  KeReleaseMutex(&a1->IMStartRemoveMutex, 0);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qZq(WPP_GLOBAL_Control->AutoLogContext, v9, v10, v11, MessageGuid);
  }
  if ( !v6 )
  {
    if ( a3 )
    {
      AssociatedProtocol = a1->AssociatedProtocol;
      if ( AssociatedProtocol )
      {
        if ( AssociatedProtocol->MajorNdisVersion >= 6u )
        {
          goto LABEL_21;
        }
        if ( AssociatedProtocol->PnPEventHandler )
        {
          memset(&Event, 0, sizeof(Event));
          memset(&v17, 0, 152);
          KeInitializeEvent(&Event, NotificationEvent, 0);
          v17.Header = (_NDIS_OBJECT_HEADER)4;
          *(_QWORD *)&v17.NetPnPEvent.BufferLength = &Event;
          WAIT_FOR_PROTO_MUTEX(AssociatedProtocol);
          if ( AssociatedProtocol->PnPEventHandler(0LL, (_NET_PNP_EVENT *)&v17) == 259 )
          {
            ndisWaitForKernelObject(&Event);
          }
          RELEASE_PROT_MUTEX(AssociatedProtocol);
        }
        if ( AssociatedProtocol->MajorNdisVersion >= 6u )
        {
LABEL_21:
          memset(&v17, 0, sizeof(v17));
          memset(&Event, 0, sizeof(Event));
          ndisInitializeNetPnPEvent(&v17, &Event);
          v13 = a2->Length + 16;
          v17.NetPnPEvent.NetEvent = NetEventIMReEnableDevice;
          v17.NetPnPEvent.BufferLength = v13;
          v17.NetPnPEvent.Buffer = a2;
          WAIT_FOR_PROTO_MUTEX(AssociatedProtocol);
          ndisDeliverNetPnPEventSynchronously(AssociatedProtocol, 0LL, &v17);
          RELEASE_PROT_MUTEX(AssociatedProtocol);
        }
      }
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qZ(
      WPP_GLOBAL_Control->AutoLogContext,
      v9,
      1u,
      0x35u,
      (LPGUID)&WPP_901e3e1acd0b36a9ab86c452924f7c21_Traceguids,
      (char)a1,
      &a2->Length);
  }
  return v6;
}
