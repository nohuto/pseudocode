/*
 * XREFs of ?ndisWmiChangeSingleInstance@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_GUID@@QEAUtagWNODE_SINGLE_INSTANCE@@@Z
 * Callers:
 *     NdisWdfChangeSingleInstance
 *     ndisWMIDispatch
 * Callees:
 *     ?ndisCancelMediaDisconnectTimer@@YAEPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisCancelWaitWake@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisDereferenceMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisDereferenceVcPtr@@YAXPEAU_NDIS_CO_VC_PTR_BLOCK@@@Z
 *     ?ndisInitializeNetPnPEvent@@YAXPEAU_NET_PNP_EVENT_NOTIFICATION@@PEAU_KEVENT@@@Z
 *     ?ndisMDereferenceIfBlock@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MPIF_REFTAG@@@Z
 *     ?ndisMReferenceIfBlock@@YAPEAU_NDIS_IF_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MPIF_REFTAG@@@Z
 *     ?ndisNDKHandleWmiChangeRequest@@YAJPEAU_NDIS_MINIPORT_BLOCK@@E@Z
 *     ?ndisNsiScheduleIfBlockRodChangeNotification@@YAJPEAU_NDIS_IF_BLOCK@@PEAEKK@Z
 *     ?ndisPnPNotifyAllTransports@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NET_PNP_EVENT_NOTIFICATION@@@Z
 *     ?ndisQuerySetMiniport@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_CO_VC_PTR_BLOCK@@PEAU_NDIS_OID_REQUEST@@EPEAU_NDIS_FILTER_BLOCK@@@Z
 *     ?ndisReferenceMiniportByName@@YAXPEBU_UNICODE_STRING@@PEAPEAU_NDIS_MINIPORT_BLOCK@@EW4_NDIS_MP_REFTAG@@@Z
 *     ?ndisReferencePackage@@YAXPEAU_PKG_REF@@@Z
 *     ?ndisSetMediaDisconnectTimer@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisUpdateAndIndicatePMCapabilities@@YAHPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisWakeUpDevice@@YAJPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisWmiFindInstanceName@@YAJPEAPEAU_NDIS_CO_VC_PTR_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@PEA_WG@Z
 *     ?ndisWmiGetGuid@@YAJPEAPEAU_NDIS_GUID@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_GUID@@H@Z
 *     ?ndisWmiSetPMAdminConfig@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_WMI_PM_ADMIN_CONFIG@@@Z
 *     __security_check_cookie
 *     McTemplateK0jqxddq_EtwWriteTransfer
 *     memset
 *     NdisCloseConfiguration
 *     NdisOpenConfiguration
 *     NdisWriteConfiguration
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qDq
 *     WPP_RECORDER_SF_qL
 */

__int64 __fastcall ndisWmiChangeSingleInstance(
        struct _NDIS_MINIPORT_BLOCK *a1,
        struct _NDIS_GUID *a2,
        struct tagWNODE_SINGLE_INSTANCE *const a3)
{
  struct _NDIS_GUID *v4; // r15
  int InstanceName; // ebx
  struct _NDIS_CO_VC_PTR_BLOCK *v7; // r14
  struct _NDIS_MINIPORT_BLOCK *v8; // r12
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  _NDIS_BIND_PATHS *BindPaths; // rcx
  unsigned __int16 v13; // r9
  unsigned int Flags; // ecx
  char *v15; // r13
  ULONG SizeDataBlock; // edi
  __int64 v17; // rax
  __int64 v18; // rax
  unsigned int PnPFlags; // ecx
  unsigned int *p_PnPCapabilities; // r14
  unsigned int v21; // eax
  unsigned int WSyncFlags; // edx
  unsigned int *v23; // rdi
  _NDIS_IF_BLOCK *IfBlock; // rcx
  unsigned __int8 ifDeviceWakeUpEnable; // r8
  _NDIS_IF_BLOCK *v26; // rcx
  int v27; // eax
  __int64 v28; // rax
  unsigned int v29; // ecx
  unsigned int v30; // eax
  __int64 v31; // rax
  unsigned int v32; // eax
  __int64 v33; // rax
  NDIS_HANDLE RequestHandle; // rbx
  __int64 v35; // r8
  ULONG v36; // edi
  unsigned int Oid; // ecx
  struct _NDIS_MINIPORT_BLOCK *v38; // rcx
  __int64 v39; // rcx
  int v40; // edi
  int v42; // eax
  __int64 v43; // [rsp+30h] [rbp-D0h]
  int Status; // [rsp+50h] [rbp-B0h] BYREF
  NDIS_PORT_NUMBER v45; // [rsp+54h] [rbp-ACh]
  unsigned int v46; // [rsp+58h] [rbp-A8h]
  UINT v47; // [rsp+5Ch] [rbp-A4h]
  unsigned int v48; // [rsp+60h] [rbp-A0h]
  struct _NDIS_MINIPORT_BLOCK *v49; // [rsp+68h] [rbp-98h] BYREF
  struct _NDIS_CO_VC_PTR_BLOCK *v50; // [rsp+70h] [rbp-90h] BYREF
  struct _NDIS_GUID *v51; // [rsp+78h] [rbp-88h] BYREF
  PVOID ConfigurationHandle; // [rsp+80h] [rbp-80h] BYREF
  void *v53; // [rsp+88h] [rbp-78h]
  UNICODE_STRING Keyword; // [rsp+90h] [rbp-70h] BYREF
  _NDIS_CONFIGURATION_PARAMETER ParameterValue; // [rsp+A0h] [rbp-60h] BYREF
  struct _NDIS_OID_REQUEST v56; // [rsp+C0h] [rbp-40h] BYREF
  struct _NET_PNP_EVENT_NOTIFICATION v57; // [rsp+1C0h] [rbp+C0h] BYREF

  v51 = a2;
  v4 = a2;
  InstanceName = 0;
  Status = 0;
  memset(&v56, 0, 0xF8uLL);
  v50 = 0LL;
  v45 = 0;
  Keyword.Buffer = L"PnPCapabilities";
  v46 = 0;
  v53 = 0LL;
  v7 = 0LL;
  v47 = 0;
  v8 = 0LL;
  v49 = 0LL;
  ConfigurationHandle = 0LL;
  memset(&ParameterValue, 0, sizeof(ParameterValue));
  *(_QWORD *)&Keyword.Length = 2097182LL;
  memset(&v57, 0, sizeof(v57));
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x12u,
      0x31u,
      (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
      a1);
  }
  ndisReferencePackage((struct _PKG_REF *)&ndisPkgs);
  if ( (a3->WnodeHeader.Flags & 0x80u) != 0 )
  {
    goto LABEL_8;
  }
  InstanceName = ndisWmiFindInstanceName(
                   &v50,
                   a1,
                   (wchar_t *)((char *)&a3->WnodeHeader.BufferSize + a3->OffsetInstanceName + 2),
                   *(_WORD *)((char *)&a3->WnodeHeader.BufferSize + a3->OffsetInstanceName));
  if ( InstanceName < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0x12u,
        0x32u,
        (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
        a1);
    }
    goto LABEL_110;
  }
  v7 = v50;
  InstanceName = 0;
  if ( !v50 )
  {
LABEL_8:
    BindPaths = a1->BindPaths;
    if ( BindPaths )
    {
      ndisReferenceMiniportByName(BindPaths->Paths, &v49, 0, 0x5Fu);
      v8 = v49;
    }
  }
  if ( !v4 )
  {
    ndisWmiGetGuid(&v51, a1, &a3->WnodeHeader.Guid, 0);
    v4 = v51;
    if ( !v51 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
LABEL_15:
        InstanceName = -1073741811;
        goto LABEL_106;
      }
      v13 = 51;
LABEL_14:
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0x12u,
        v13,
        (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
        a1);
      goto LABEL_15;
    }
  }
  Flags = v4->Flags;
  if ( (Flags & 0x40000000) != 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0x12u,
        0x34u,
        (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
        a1);
    }
    InstanceName = -1073741637;
    goto LABEL_106;
  }
  v15 = (char *)a3 + a3->DataBlockOffset;
  SizeDataBlock = a3->SizeDataBlock;
  if ( !SizeDataBlock )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_15;
    }
    v13 = 53;
    goto LABEL_14;
  }
  if ( (Flags & 0x200) != 0 )
  {
    if ( SizeDataBlock < 0x20 )
    {
      InstanceName = -1073741811;
      goto LABEL_106;
    }
    if ( *((_QWORD *)v15 + 1) != a1->NetLuid.Value )
    {
      InstanceName = -1073741811;
      goto LABEL_106;
    }
    v45 = *((_DWORD *)v15 + 1);
    v53 = (void *)*((_QWORD *)v15 + 2);
    v47 = *((_DWORD *)v15 + 6);
    v46 = 32;
  }
  if ( v7 || (Flags & 0x20000000) == 0 )
  {
    if ( (Flags & 1) == 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0x12u,
          0x38u,
          (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
          a1);
      }
      InstanceName = -1073741808;
      goto LABEL_106;
    }
    if ( v4->Oid == 66076 )
    {
      if ( SizeDataBlock != 4 )
      {
        InstanceName = -1073741808;
        goto LABEL_106;
      }
      if ( (*(_DWORD *)v15 & 0xFFFFF000) != 0 )
      {
        InstanceName = -1073741808;
        goto LABEL_106;
      }
    }
    *(_DWORD *)&v56.NdisReserved[16] |= 8u;
    RequestHandle = &ndisIntReqWmi;
    *(_QWORD *)&v56.NdisReserved[32] = &ndisIntReqWmi;
    EtwActivityIdControl(3u, (LPGUID)&v56.NdisReserved[96]);
    v36 = SizeDataBlock - v46;
    v56.Header = (NDIS_OBJECT_HEADER)15466902;
    Oid = v4->Oid;
    v56.PortNumber = v45;
    v56.DATA.QUERY_INFORMATION.InformationBuffer = &v15[v46];
    v56.RequestId = v53;
    if ( !v53 )
    {
      RequestHandle = v56.RequestHandle;
    }
    v56.RequestHandle = RequestHandle;
    v56.DATA.QUERY_INFORMATION.Oid = Oid;
    v56.RequestType = NdisRequestSetInformation;
    v56.DATA.QUERY_INFORMATION.InformationBufferLength = v36;
    v56.Timeout = v47;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qDq(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        v35,
        0x39u,
        (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
        &v56,
        Oid,
        a1);
    }
    if ( v7 || (v38 = v8) == 0LL )
    {
      v38 = a1;
    }
    Status = ndisQuerySetMiniport(v38, v7, &v56, 0, 0LL);
    v40 = Status;
    if ( Status == -1071448017 )
    {
      if ( (v4->Flags & 0x200) == 0 )
      {
LABEL_105:
        InstanceName = 0;
        goto LABEL_106;
      }
    }
    else if ( !Status )
    {
      goto LABEL_105;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0x12u,
        0x3Au,
        (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
        a1);
    }
    if ( (byte_140120101 & 0x10) != 0 )
    {
      McTemplateK0jqxddq_EtwWriteTransfer(
        v39,
        &ChangeInformationFailed,
        &a1->InterfaceGuid,
        (__int64)&a1->InterfaceGuid,
        a1->IfIndex,
        a1->NetLuid.Value,
        Status,
        1,
        0);
    }
    if ( (v4->Flags & 0x200) != 0 )
    {
      if ( (Status & 0xC0010000) == 0xC0010000 )
      {
        v40 = (unsigned __int16)Status | 0xC0230000;
        Status = v40;
      }
    }
    else if ( Status != 259 && Status != -2147483643 )
    {
      v42 = -1073741823;
      if ( Status != -1073741823 && Status != -1073741670 && Status != -1073741637 )
      {
        if ( Status == -1073676266 )
        {
          InstanceName = -1073741789;
        }
        else if ( Status == -1073676268 )
        {
          InstanceName = -1073741306;
        }
        else
        {
          if ( Status == -1073676267 )
          {
            v42 = -1073741811;
          }
          InstanceName = v42;
        }
        goto LABEL_106;
      }
    }
    InstanceName = v40;
LABEL_106:
    if ( v7 )
    {
      ndisDereferenceVcPtr(v7, v9, v10, v11);
    }
    goto LABEL_108;
  }
  if ( SizeDataBlock == 4 )
  {
    v48 = *(_DWORD *)v15;
    if ( v48 > 1 )
    {
      goto LABEL_33;
    }
  }
  v17 = *(_QWORD *)&v4->Guid.Data1 - *(_QWORD *)&GUID_NDIS_NDK_STATE.Data1;
  if ( *(_QWORD *)&v4->Guid.Data1 == *(_QWORD *)&GUID_NDIS_NDK_STATE.Data1 )
  {
    v17 = *(_QWORD *)v4->Guid.Data4 - *(_QWORD *)GUID_NDIS_NDK_STATE.Data4;
  }
  if ( !v17 )
  {
    InstanceName = ndisNDKHandleWmiChangeRequest(a1, *v15);
    goto LABEL_108;
  }
  v18 = *(_QWORD *)&v4->Guid.Data1 - *(_QWORD *)&GUID_POWER_DEVICE_ENABLE.Data1;
  if ( *(_QWORD *)&v4->Guid.Data1 == *(_QWORD *)&GUID_POWER_DEVICE_ENABLE.Data1 )
  {
    v18 = *(_QWORD *)v4->Guid.Data4 - *(_QWORD *)GUID_POWER_DEVICE_ENABLE.Data4;
  }
  if ( !v18 )
  {
    PnPFlags = a1->PnPFlags;
    if ( (PnPFlags & 0x8001) == 1 && !a1->AoAc )
    {
      p_PnPCapabilities = &a1->PnPCapabilities;
      v21 = a1->PnPCapabilities & 0xEFFFFFFF;
      a1->PnPCapabilities = v21;
      if ( *v15 )
      {
        WSyncFlags = a1->WSyncFlags;
        if ( (WSyncFlags & 0x10) == 0 )
        {
          a1->PnPFlags = PnPFlags | 0x20;
        }
        v23 = &a1->PnPCapabilities;
        *p_PnPCapabilities = v21 & 0xFFFFFFF7;
        if ( (WSyncFlags & 8) != 0 )
        {
          a1->PMCurrentParameters.WakeUpFlags |= 1u;
          if ( a1->MediaConnectState == MediaConnectStateDisconnected )
          {
            ndisSetMediaDisconnectTimer(a1);
          }
        }
        goto LABEL_49;
      }
      a1->PMCurrentParameters.WakeUpFlags &= ~1u;
      a1->PnPFlags = PnPFlags & 0xFFFFFFDF;
      *p_PnPCapabilities = v21 | 0x18;
      ndisCancelMediaDisconnectTimer(a1);
      v23 = &a1->PnPCapabilities;
      if ( a1->CurrentDevicePowerState != PowerDeviceD0 )
      {
        if ( (a1->Flags & 0x20000000) == 0 && (a1->WSyncFlags & 8) != 0 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_q(
              WPP_GLOBAL_Control->AutoLogContext,
              4u,
              0xEu,
              0x36u,
              (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
              a1);
          }
          v27 = ndisWakeUpDevice(a1);
          v8 = v49;
          goto LABEL_82;
        }
        v8 = v49;
      }
LABEL_49:
      ndisUpdateAndIndicatePMCapabilities(a1);
      NdisOpenConfiguration(&Status, &ConfigurationHandle, a1->ConfigurationHandle);
      if ( Status >= 0 )
      {
        ParameterValue.ParameterData.IntegerData = *v23;
        NdisWriteConfiguration(&Status, ConfigurationHandle, &Keyword, &ParameterValue);
        NdisCloseConfiguration(ConfigurationHandle);
      }
      ndisInitializeNetPnPEvent(&v57, 0LL);
      v57.NetPnPEvent.NetEvent = NetEventPnPCapabilities;
      v57.NetPnPEvent.Buffer = &a1->PMCapabilities61;
      v57.NetPnPEvent.BufferLength = 4;
      ndisPnPNotifyAllTransports(a1, &v57);
      if ( ndisMReferenceIfBlock(a1, 0x10u) )
      {
        IfBlock = a1->IfBlock;
        ifDeviceWakeUpEnable = IfBlock->ifDeviceWakeUpEnable;
        IfBlock->ifDeviceWakeUpEnable = a1->PMCapabilities61.Flags & 1;
        v26 = a1->IfBlock;
        if ( ifDeviceWakeUpEnable != v26->ifDeviceWakeUpEnable )
        {
          ndisNsiScheduleIfBlockRodChangeNotification(
            v26,
            (void (__fastcall *)(_NDIS_WORK_ITEM *, void *))&v26->ifDeviceWakeUpEnable,
            1,
            641);
        }
        ndisMDereferenceIfBlock(a1, 0x10u);
      }
      goto LABEL_108;
    }
LABEL_33:
    InstanceName = -1073741808;
    goto LABEL_108;
  }
  v28 = *(_QWORD *)&v4->Guid.Data1 - *(_QWORD *)&GUID_POWER_DEVICE_WAKE_ENABLE.Data1;
  if ( *(_QWORD *)&v4->Guid.Data1 == *(_QWORD *)&GUID_POWER_DEVICE_WAKE_ENABLE.Data1 )
  {
    v28 = *(_QWORD *)v4->Guid.Data4 - *(_QWORD *)GUID_POWER_DEVICE_WAKE_ENABLE.Data4;
  }
  if ( !v28 )
  {
    v29 = a1->PnPFlags;
    if ( (v29 & 0x4000001) == 0x4000001 && !a1->AoAc )
    {
      v23 = &a1->PnPCapabilities;
      v30 = a1->PnPCapabilities & 0xEFFFFFFF;
      a1->PnPCapabilities = v30;
      if ( *v15 )
      {
        a1->PnPFlags = v29 | 0x40;
        *v23 = v30 & 0xFFFFFFEF;
      }
      else
      {
        a1->PnPFlags = v29 & 0xFFFFFFBF;
        *v23 = v30 | 0x10;
        ndisCancelWaitWake(a1);
      }
      goto LABEL_49;
    }
    goto LABEL_33;
  }
  v31 = *(_QWORD *)&v4->Guid.Data1 - *(_QWORD *)&GUID_NDIS_WAKE_ON_MAGIC_PACKET_ONLY.Data1;
  if ( *(_QWORD *)&v4->Guid.Data1 == *(_QWORD *)&GUID_NDIS_WAKE_ON_MAGIC_PACKET_ONLY.Data1 )
  {
    v31 = *(_QWORD *)v4->Guid.Data4 - *(_QWORD *)GUID_NDIS_WAKE_ON_MAGIC_PACKET_ONLY.Data4;
  }
  if ( !v31 )
  {
    if ( (a1->PnPFlags & 0x4000001) == 0x4000001
      && (unsigned int)(a1->PMHardwareCapabilities.MinMagicPacketWakeUp - 2) <= 2 )
    {
      v23 = &a1->PnPCapabilities;
      v32 = a1->PnPCapabilities & 0xEFFFFFFF;
      a1->PnPCapabilities = v32;
      if ( *v15 )
      {
        *v23 = v32 | 0x100;
      }
      else
      {
        *v23 = v32 & 0xFFFFFEFF;
      }
      goto LABEL_49;
    }
    goto LABEL_33;
  }
  v33 = *(_QWORD *)&v4->Guid.Data1 - *(_QWORD *)&GUID_NDIS_PM_ADMIN_CONFIG.Data1;
  if ( *(_QWORD *)&v4->Guid.Data1 == *(_QWORD *)&GUID_NDIS_PM_ADMIN_CONFIG.Data1 )
  {
    v33 = *(_QWORD *)v4->Guid.Data4 - *(_QWORD *)GUID_NDIS_PM_ADMIN_CONFIG.Data4;
  }
  if ( v33 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0x12u,
        0x37u,
        (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
        a1);
    }
    InstanceName = -1073741808;
    goto LABEL_108;
  }
  v27 = ndisWmiSetPMAdminConfig(a1, (struct _NDIS_WMI_PM_ADMIN_CONFIG *)v15);
  v23 = &a1->PnPCapabilities;
LABEL_82:
  InstanceName = v27;
  if ( v27 >= 0 )
  {
    goto LABEL_49;
  }
LABEL_108:
  if ( v8 )
  {
    ndisDereferenceMiniport(v8, 0x5Fu);
  }
LABEL_110:
  MmUnlockPagableImageSection(ImageSectionHandle);
  _InterlockedDecrement((volatile signed __int32 *)&ndisPkgs);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v43) = InstanceName;
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x12u,
      0x3Bu,
      (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
      a1,
      v43);
  }
  return (unsigned int)InstanceName;
}
