/*
 * XREFs of ?ndisNotifyWmiBindUnbind@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PROTOCOL_BLOCK@@E@Z
 * Callers:
 *     ?ndisBindLegacyProtocol@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PROTOCOL_BLOCK@@PEAUNDIS_BIND_PROTOCOL_LINK@@@Z
 *     ?ndisBindNdis6Protocol@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PROTOCOL_BLOCK@@@Z
 *     ?ndisMQueuedFinishClose@@YAXPEAX@Z
 *     ?ndisOpenAdapterLegacyProtocol@@YAXPEAH0PEAPEAXPEAIPEAW4_NDIS_MEDIUM@@IPEAX4PEAU_UNICODE_STRING@@IPEAU_STRING@@0@Z
 *     ?ndisUnbindProtocolOpen@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OPEN_BLOCK@@@Z
 * Callees:
 *     ?ndisSetupWmiNode@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEBU_UNICODE_STRING@@KPEAXPEAPEAUtagWNODE_SINGLE_INSTANCE@@@Z
 *     McTemplateK0qqq_EtwWriteTransfer
 *     memmove
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_qqL
 */

void __fastcall ndisNotifyWmiBindUnbind(
        struct _NDIS_MINIPORT_BLOCK *a1,
        struct _NDIS_PROTOCOL_BLOCK *a2,
        unsigned __int8 a3)
{
  int v6; // ebp
  __int128 *v7; // r9
  int v8; // r15d
  PVOID v9; // r14
  char *v10; // rbx
  __int64 v11; // rcx
  NTSTATUS v12; // ebx
  char v13[8]; // [rsp+28h] [rbp-40h]
  __int64 v14; // [rsp+38h] [rbp-30h]
  PVOID Argument1; // [rsp+70h] [rbp+8h] BYREF

  v6 = a3;
  Argument1 = 0LL;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qqL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xDu,
      0x70u,
      (LPGUID)&WPP_9d416d0b372b3a6021f45ff96d953a7d_Traceguids,
      a1,
      a2,
      a3);
  }
  v7 = (__int128 *)&GUID_NDIS_NOTIFY_BIND;
  v8 = v6;
  if ( !a3 )
  {
    v7 = (__int128 *)&GUID_NDIS_NOTIFY_UNBIND;
  }
  ndisSetupWmiNode(
    a1,
    a1->pAdapterInstanceName,
    a1->BindPaths->Paths[0].Length + a2->Name.Length + 4,
    v7,
    (struct tagWNODE_SINGLE_INSTANCE **)&Argument1);
  v9 = Argument1;
  if ( Argument1 )
  {
    v10 = (char *)Argument1 + *((unsigned int *)Argument1 + 14);
    memmove(v10, a2->Name.Buffer, a2->Name.Length);
    memmove(&v10[a2->Name.Length + 2], a1->BindPaths->Paths[0].Buffer, a1->BindPaths->Paths[0].Length);
    if ( ndisBindUnbindCallbackObject )
    {
      ExNotifyCallback(ndisBindUnbindCallbackObject, v9, 0LL);
    }
    v12 = IoWMIWriteEvent(v9);
    if ( v12 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v13 = v12;
        WPP_RECORDER_SF_d(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0xDu,
          0x71u,
          (LPGUID)&WPP_9d416d0b372b3a6021f45ff96d953a7d_Traceguids,
          *(_QWORD *)v13);
      }
      if ( (byte_140123101 & 0x10) != 0 )
      {
        McTemplateK0qqq_EtwWriteTransfer(v11, &IoWMIWriteEventFailed, &a1->InterfaceGuid, v12, 4, 0);
      }
      ExFreePoolWithTag(v9, 0);
      v8 = v6;
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v14) = v8;
    WPP_RECORDER_SF_qqL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xDu,
      0x72u,
      (LPGUID)&WPP_9d416d0b372b3a6021f45ff96d953a7d_Traceguids,
      a1,
      a2,
      v14);
  }
}
