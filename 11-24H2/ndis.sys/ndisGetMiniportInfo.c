/*
 * XREFs of ?ndisGetMiniportInfo@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_MINIPORT_ADAPTER_GENERAL_ATTRIBUTES@@PEAJPEAE2@Z
 * Callers:
 *     ?ndisMInitializeAdapter@@YAHPEAU_NDIS_M_DRIVER_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_WRAPPER_CONFIGURATION_HANDLE@@PEAU_UNICODE_STRING@@PEAX@Z
 * Callees:
 *     ?ndisConvertPnpCapabilitiesToPM@@YAXPEAU_NDIS_PNP_CAPABILITIES@@PEAU_NDIS_PM_CAPABILITIES@@@Z
 *     ?ndisGetMiniportOffloadCapability@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisMDoMiniportOp@@YAJPEAU_NDIS_MINIPORT_BLOCK@@EKPEAXJJE@Z
 *     ?ndisQueryDeviceOid@@YAHPEAU_NDIS_USER_OPEN_CONTEXT@@PEAU_NDIS_OID_REQUEST@@KPEAXI@Z
 *     ?ndisQueryOidList@@YAHPEAU_NDIS_USER_OPEN_CONTEXT@@@Z
 *     ?ndisWriteDriverNDISVersionToServiceKey@@YAXKKEKKPEAU_UNICODE_STRING@@@Z
 *     __security_check_cookie
 *     McTemplateK0jqxb6_EtwWriteTransfer
 *     McTemplateK0jqxddq_EtwWriteTransfer
 *     memset
 *     NdisCloseConfiguration
 *     NdisOpenConfigurationEx
 *     NdisReadConfiguration
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qDDDDDD
 *     WPP_RECORDER_SF_qL
 */

__int64 __fastcall ndisGetMiniportInfo(
        struct _NDIS_MINIPORT_BLOCK *a1,
        struct _NDIS_MINIPORT_ADAPTER_GENERAL_ATTRIBUTES *a2,
        int *a3,
        unsigned __int8 *a4,
        int *a5)
{
  unsigned __int8 v6; // r15
  unsigned int v10; // r14d
  unsigned int *p_DriverVersion; // r9
  int v12; // eax
  _NDIS_M_DRIVER_BLOCK *DriverHandle; // rcx
  _NDIS_MEDIUM MediaType; // eax
  __int64 v15; // rax
  __int64 v16; // rcx
  int v17; // esi
  __int64 v18; // rcx
  __int64 v19; // rcx
  int v20; // eax
  __int64 v21; // rcx
  char v22; // si
  unsigned int v23; // eax
  _NDIS_MEDIUM v24; // eax
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rcx
  unsigned int v30; // eax
  unsigned int BytesNeeded; // r14d
  unsigned int *Pool2; // rax
  PVOID v33; // rax
  unsigned __int16 Length; // cx
  int ParameterType; // [rsp+20h] [rbp-E0h]
  char v37[8]; // [rsp+30h] [rbp-D0h]
  int v38; // [rsp+60h] [rbp-A0h] BYREF
  int Status; // [rsp+68h] [rbp-98h] BYREF
  PVOID ConfigurationHandle; // [rsp+70h] [rbp-90h] BYREF
  unsigned int *v41; // [rsp+78h] [rbp-88h]
  PNDIS_CONFIGURATION_PARAMETER ParameterValue; // [rsp+80h] [rbp-80h] BYREF
  _NDIS_CONFIGURATION_OBJECT ConfigObject; // [rsp+88h] [rbp-78h] BYREF
  UNICODE_STRING Keyword; // [rsp+A0h] [rbp-60h] BYREF
  struct _NDIS_PNP_CAPABILITIES v45[6]; // [rsp+B0h] [rbp-50h] BYREF
  struct _NDIS_PNP_CAPABILITIES v46; // [rsp+110h] [rbp+10h] BYREF
  struct _NDIS_OID_REQUEST v47; // [rsp+120h] [rbp+20h] BYREF

  Keyword.Buffer = L"*IfType";
  v41 = (unsigned int *)a5;
  *(_QWORD *)&Keyword.Length = 1048590LL;
  v6 = 0;
  v38 = 0;
  ParameterValue = 0LL;
  ConfigurationHandle = 0LL;
  v10 = -1073741823;
  memset(v45, 0, sizeof(v45));
  memset(&ConfigObject, 0, sizeof(ConfigObject));
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xDu,
      0xA1u,
      (LPGUID)&WPP_4e3a1d252147367e336140ea5d9d8397_Traceguids,
      a1);
  }
  *a5 = 1;
  p_DriverVersion = &a1->DriverHandle->DriverVersion;
  if ( !*p_DriverVersion )
  {
    v12 = ndisMDoMiniportOp(a1, 1, 0x10116u, p_DriverVersion, 4u, 1u, 1u);
    DriverHandle = a1->DriverHandle;
    ndisWriteDriverNDISVersionToServiceKey(
      DriverHandle->MajorNdisVersion,
      DriverHandle->MinorNdisVersion,
      v12 == 0,
      HIWORD(DriverHandle->DriverVersion),
      (unsigned __int16)DriverHandle->DriverVersion,
      &DriverHandle->ServiceName);
  }
  MediaType = a1->MediaType;
  if ( MediaType )
  {
    switch ( MediaType )
    {
      case NdisMediumWan:
        a2->IfType = 23;
        goto LABEL_12;
      case NdisMediumAtm:
        a2->IfType = 37;
        *(_QWORD *)&a2->AccessType = 4LL;
        a2->SupportedPacketFilters = 39;
        goto LABEL_20;
      case NdisMediumWirelessWan:
        a2->IfType = 1;
        *(_QWORD *)&a2->AccessType = 3LL;
        a2->ConnectionType = NET_IF_CONNECTION_DEMAND;
        a2->SupportedPacketFilters = 47;
        break;
      case NdisMediumIrda:
        a2->IfType = 1;
        *(_QWORD *)&a2->AccessType = 3LL;
        a2->SupportedPacketFilters = 1;
        goto LABEL_20;
      case NdisMediumBpc:
        a2->IfType = 1;
        a2->AccessType = NET_IF_ACCESS_POINT_TO_POINT;
        a2->DirectionType = NET_IF_DIRECTION_RECEIVEONLY;
        a2->SupportedPacketFilters = 1;
        goto LABEL_20;
      case NdisMediumCoWan:
        a2->IfType = 1;
LABEL_12:
        *(_QWORD *)&a2->AccessType = 3LL;
        a2->ConnectionType = NET_IF_CONNECTION_DEMAND;
        a2->SupportedPacketFilters = 1;
        break;
      case NdisMediumTunnel:
        a2->IfType = 131;
        *(_QWORD *)&a2->AccessType = 3LL;
        goto LABEL_19;
      case NdisMediumNative802_11:
        a2->IfType = 71;
        goto LABEL_18;
      default:
        a2->IfType = 1;
        goto LABEL_18;
    }
  }
  else
  {
    a2->IfType = 6;
LABEL_18:
    *(_QWORD *)&a2->AccessType = 2LL;
LABEL_19:
    a2->SupportedPacketFilters = 47;
LABEL_20:
    a2->ConnectionType = NET_IF_CONNECTION_DEDICATED;
  }
  v15 = a1->MediaType;
  if ( (int)v15 >= 0 && ((int)v15 >= 20 || (_DWORD)v15 != 3 && ndisMediaTypeCl[v15]) )
  {
    v17 = ndisMDoMiniportOp(a1, 1, 0x10105u, &a2->LookaheadSize, 4u, 1u, 1u);
    if ( v17 )
    {
      if ( a1->MediaType < NdisMediumMax )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_(
            WPP_GLOBAL_Control->AutoLogContext,
            3u,
            0xDu,
            0xA2u,
            (LPGUID)&WPP_4e3a1d252147367e336140ea5d9d8397_Traceguids);
        }
        if ( (byte_140120103 & 0x10) != 0 )
        {
          McTemplateK0jqxddq_EtwWriteTransfer(
            v16,
            &OidQueryFailed,
            &a1->InterfaceGuid,
            (__int64)&a1->InterfaceGuid,
            a1->IfIndex,
            a1->NetLuid.Value,
            5,
            v17,
            1);
        }
        goto LABEL_101;
      }
      a2->LookaheadSize = 0;
    }
  }
  ndisMDoMiniportOp(a1, 1, 0x10106u, &a2->MtuSize, 4u, 1u, 1u);
  v18 = a1->MediaType;
  if ( (unsigned int)v18 <= 0x13 && ndisMediaTypeCl[v18] || (_DWORD)v18 == 3 )
  {
    v17 = ndisMDoMiniportOp(a1, 1, 0x10113u, &a2->MacOptions, 4u, 3u, 1u);
    if ( v17 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->AutoLogContext,
          3u,
          0xDu,
          0xA3u,
          (LPGUID)&WPP_4e3a1d252147367e336140ea5d9d8397_Traceguids,
          a1);
      }
      if ( (byte_140120103 & 0x10) != 0 )
      {
        McTemplateK0jqxddq_EtwWriteTransfer(
          v19,
          &OidQueryFailed,
          &a1->InterfaceGuid,
          (__int64)&a1->InterfaceGuid,
          a1->IfIndex,
          a1->NetLuid.Value,
          19,
          v17,
          2);
      }
      goto LABEL_101;
    }
  }
  if ( (a1->SendFlags & 1) != 0 )
  {
    v38 = 16;
    v20 = ndisMDoMiniportOp(a1, 1, 0x10115u, &v38, 4u, 2u, 1u);
    v22 = v20;
    if ( v20 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->AutoLogContext,
          3u,
          0xDu,
          0xA4u,
          (LPGUID)&WPP_4e3a1d252147367e336140ea5d9d8397_Traceguids,
          a1);
      }
      if ( (byte_140120103 & 0x10) != 0 )
      {
        McTemplateK0jqxddq_EtwWriteTransfer(
          v21,
          &OidQueryFailed,
          &a1->InterfaceGuid,
          (__int64)&a1->InterfaceGuid,
          a1->IfIndex,
          a1->NetLuid.Value,
          21,
          v22,
          3);
      }
      v23 = 16;
      v38 = 16;
    }
    else
    {
      v23 = v38;
    }
    a1->MaxSendPackets = 16;
    if ( v23 < 0x10 )
    {
      a1->MaxSendPackets = v23;
    }
  }
  v24 = a1->MediaType;
  if ( v24 )
  {
    if ( v24 != NdisMediumWan )
    {
      v17 = 0;
LABEL_84:
      if ( ((a1->PnPFlags & 0x8001) != 0 || (a1->DriverHandle->Flags & 1) != 0)
        && a1->MediaType <= (unsigned int)NdisMediumIP )
      {
        v46 = 0LL;
        v30 = ndisMDoMiniportOp(a1, 1, 0xFD010100, &v46, 0x10u, 0x19u, 0);
        *v41 = v30;
        if ( !v30 )
        {
          ndisConvertPnpCapabilitiesToPM(&v46, a2->PowerManagementCapabilitiesEx);
        }
      }
      a2->IfConnectorPresent = (a1->PnPFlags & 0x200000) != 0;
      *(_QWORD *)&a2->MediaConnectState = 1LL;
      a2->MaxXmitLinkSpeed = 0x40000000LL;
      a2->XmitLinkSpeed = 0x40000000LL;
      a2->MaxRcvLinkSpeed = 0x40000000LL;
      a2->RcvLinkSpeed = 0x40000000LL;
      *(_QWORD *)&v45[0].WakeUpCapabilities.MinPatternWakeUp = a1;
      memset(&v47, 0, 248);
      if ( (((unsigned int)ndisQueryDeviceOid((struct _NDIS_USER_OPEN_CONTEXT *)v45, &v47, 0x10101u, 0LL, 0) + 1073676268) & 0xFFFFFFFD) == 0 )
      {
        BytesNeeded = v47.DATA.QUERY_INFORMATION.BytesNeeded;
        Pool2 = (unsigned int *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v47.DATA.QUERY_INFORMATION.BytesNeeded, '  DN');
        v41 = Pool2;
        if ( Pool2 )
        {
          if ( !(unsigned int)ndisQueryDeviceOid(
                                (struct _NDIS_USER_OPEN_CONTEXT *)v45,
                                &v47,
                                0x10101u,
                                Pool2,
                                BytesNeeded) )
          {
            a1->SupportedOidList = v41;
            a1->SupportedOidListLength = BytesNeeded;
          }
        }
      }
      ndisQueryOidList((struct _NDIS_USER_OPEN_CONTEXT *)v45);
      ConfigObject.Header = (_NDIS_OBJECT_HEADER)1573289;
      ConfigObject.NdisHandle = a1;
      ConfigObject.Flags = 0;
      v10 = NdisOpenConfigurationEx(&ConfigObject, &ConfigurationHandle);
      Status = v10;
      v33 = ConfigurationHandle;
      if ( !v10 )
      {
        NdisReadConfiguration(&Status, &ParameterValue, ConfigurationHandle, &Keyword, NdisParameterInteger);
        v10 = Status;
        if ( !Status )
        {
          Length = ParameterValue->ParameterData.StringData.Length;
          if ( Length != 1 )
          {
            a2->IfType = Length;
          }
          v10 = 0;
        }
        v33 = ConfigurationHandle;
      }
      if ( v33 )
      {
        NdisCloseConfiguration(v33);
      }
      goto LABEL_101;
    }
    a2->MacAddressLength = 6;
    v17 = ndisMDoMiniportOp(a1, 1, 0x4010102u, a2->CurrentMacAddress, 6u, 0x17u, 1u);
    if ( !v17 )
    {
      *(_DWORD *)a2->PermanentMacAddress = *(_DWORD *)a2->CurrentMacAddress;
      *(_WORD *)&a2->PermanentMacAddress[4] = *(_WORD *)&a2->CurrentMacAddress[4];
      goto LABEL_84;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        3u,
        0xDu,
        0xA9u,
        (LPGUID)&WPP_4e3a1d252147367e336140ea5d9d8397_Traceguids,
        a1);
    }
    if ( (byte_140120103 & 0x10) != 0 )
    {
      McTemplateK0jqxddq_EtwWriteTransfer(
        v25,
        &OidQueryFailed,
        &a1->InterfaceGuid,
        (__int64)&a1->InterfaceGuid,
        a1->IfIndex,
        a1->NetLuid.Value,
        2,
        v17,
        7);
    }
LABEL_69:
    v6 = 1;
    goto LABEL_101;
  }
  v17 = ndisMDoMiniportOp(a1, 1, 0x1010104u, &a2->MaxMulticastListSize, 4u, 7u, 1u);
  if ( !v17 )
  {
    a2->MacAddressLength = 6;
    v17 = ndisMDoMiniportOp(a1, 1, 0x1010102u, a2->CurrentMacAddress, 6u, 9u, 1u);
    if ( v17 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->AutoLogContext,
          3u,
          0xDu,
          0xA6u,
          (LPGUID)&WPP_4e3a1d252147367e336140ea5d9d8397_Traceguids,
          a1);
      }
      if ( (byte_140120103 & 0x10) != 0 )
      {
        McTemplateK0jqxddq_EtwWriteTransfer(
          v28,
          &OidQueryFailed,
          &a1->InterfaceGuid,
          (__int64)&a1->InterfaceGuid,
          a1->IfIndex,
          a1->NetLuid.Value,
          2,
          v17,
          5);
      }
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_qDDDDDD(
          WPP_GLOBAL_Control->AutoLogContext,
          a2->CurrentMacAddress[3],
          a2->CurrentMacAddress[2],
          a2->CurrentMacAddress[1],
          ParameterType,
          (char)a1,
          a2->CurrentMacAddress[0],
          a2->CurrentMacAddress[1]);
      }
      if ( Microsoft_Windows_NDISEnableBits < 0 )
      {
        McTemplateK0jqxb6_EtwWriteTransfer(
          v28,
          v27,
          &a1->InterfaceGuid,
          (__int64)&a1->InterfaceGuid,
          a1->IfIndex,
          a1->NetLuid.Value,
          (__int64)a2->CurrentMacAddress);
      }
      v17 = ndisMDoMiniportOp(a1, 1, 0x1010101u, a2->PermanentMacAddress, a2->MacAddressLength, 9u, 1u);
      if ( !v17 )
      {
        v17 = ndisMDoMiniportOp(a1, 1, 0x10202u, &a2->PhysicalMediumType, 4u, 0xAu, 1u);
        if ( v17 )
        {
          v17 = 0;
          a2->PhysicalMediumType = NdisPhysicalMediumUnspecified;
        }
        if ( a2->PhysicalMediumType == NdisPhysicalMediumWirelessLan )
        {
          a2->IfType = 71;
        }
        ndisGetMiniportOffloadCapability(a1);
        v6 = 0;
        goto LABEL_84;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->AutoLogContext,
          3u,
          0xDu,
          0xA8u,
          (LPGUID)&WPP_4e3a1d252147367e336140ea5d9d8397_Traceguids,
          a1);
      }
      if ( (byte_140120103 & 0x10) != 0 )
      {
        McTemplateK0jqxddq_EtwWriteTransfer(
          v29,
          &OidQueryFailed,
          &a1->InterfaceGuid,
          (__int64)&a1->InterfaceGuid,
          a1->IfIndex,
          a1->NetLuid.Value,
          1,
          v17,
          6);
      }
    }
    goto LABEL_69;
  }
  v6 = 1;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      3u,
      0xDu,
      0xA5u,
      (LPGUID)&WPP_4e3a1d252147367e336140ea5d9d8397_Traceguids,
      a1);
  }
  if ( (byte_140120103 & 0x10) != 0 )
  {
    McTemplateK0jqxddq_EtwWriteTransfer(
      v26,
      &OidQueryFailed,
      &a1->InterfaceGuid,
      (__int64)&a1->InterfaceGuid,
      a1->IfIndex,
      a1->NetLuid.Value,
      4,
      v17,
      4);
  }
LABEL_101:
  *a3 = v17;
  *a4 = v6;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v37 = v10;
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xDu,
      0xAAu,
      (LPGUID)&WPP_4e3a1d252147367e336140ea5d9d8397_Traceguids,
      a1,
      *(_QWORD *)v37);
  }
  return v10;
}
