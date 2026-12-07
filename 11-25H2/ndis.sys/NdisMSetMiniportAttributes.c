/*
 * XREFs of NdisMSetMiniportAttributes
 * Callers:
 *     ?ndisLWMInitializeHandler@@YAHPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callees:
 *     ?ndisMSetGeneralAttributes@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_MINIPORT_ADAPTER_GENERAL_ATTRIBUTES@@@Z
 *     ?ndisMSetHDSplitAttributes@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_HD_SPLIT_ATTRIBUTES@@@Z
 *     ?ndisMSetNative802_11Attributes@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_MINIPORT_ADAPTER_NATIVE_802_11_ATTRIBUTES@@@Z
 *     ?ndisMSetNDKAttributes@@YAHPEAXPEAT_NDIS_MINIPORT_ADAPTER_ATTRIBUTES@@@Z
 *     ?ndisMSetNicSwitchAttributes@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_MINIPORT_ADAPTER_HARDWARE_ASSIST_ATTRIBUTES@@@Z
 *     ?ndisMSetOffloadAttributes@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OFFLOAD@@1PEAU_NDIS_TCP_CONNECTION_OFFLOAD@@2@Z
 *     ?ndisMSetPacketDirectAttributes@@YAHPEAXPEBT_NDIS_MINIPORT_ADAPTER_ATTRIBUTES@@@Z
 *     ?ndisMSetQosAttributes@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_MINIPORT_ADAPTER_HARDWARE_ASSIST_ATTRIBUTES@@@Z
 *     ?ndisMSetReceiveFilterAttributes@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_MINIPORT_ADAPTER_HARDWARE_ASSIST_ATTRIBUTES@@@Z
 *     ?ndisMSetSriovAttributes@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_MINIPORT_ADAPTER_HARDWARE_ASSIST_ATTRIBUTES@@@Z
 *     ?ndisReferencePackage@@YAXPEAU_PKG_REF@@@Z
 *     ?NdisTraceLoggingNDKCapabilities@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAT_NDIS_MINIPORT_ADAPTER_ATTRIBUTES@@@Z
 *     ?NdisTraceLoggingOffloads@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OFFLOAD@@1@Z
 *     ?NdisTraceLoggingQosConfigOffloads@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAT_NDIS_MINIPORT_ADAPTER_ATTRIBUTES@@@Z
 *     ?NdisTraceLoggingQosHardwareOffloads@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAT_NDIS_MINIPORT_ADAPTER_ATTRIBUTES@@@Z
 *     ?ndisUpdateNoPauseOnSuspend@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     memmove
 *     NdisMSetAttributesEx
 *     WPP_RECORDER_SF_qL
 *     WPP_RECORDER_SF_qLL
 */

NDIS_STATUS __stdcall NdisMSetMiniportAttributes(
        NDIS_HANDLE NdisMiniportHandle,
        PNDIS_MINIPORT_ADAPTER_ATTRIBUTES MiniportAttributes)
{
  int Type; // edi
  struct _NDIS_TCP_CONNECTION_OFFLOAD *DefaultTcpConnectionOffloadConfiguration; // rbx
  __int64 v6; // r8
  int v7; // edx
  _NDIS_OFFLOAD **p_HardwareOffloadCapabilities; // r14
  unsigned int Flags; // r8d
  int v10; // ecx
  int v11; // edx
  int v12; // ecx
  ULONG v13; // r15d
  _NDIS_OFFLOAD **v14; // rcx
  PVOID Pool2; // rax
  struct _NDIS_TCP_CONNECTION_OFFLOAD *TcpConnectionOffloadHardwareCapabilities; // rax
  struct _NDIS_OFFLOAD *DefaultOffloadConfiguration; // r14
  struct _NDIS_OFFLOAD *HardwareOffloadCapabilities; // r15
  UCHAR Revision; // cl
  USHORT Size; // ax
  UCHAR *p_Revision; // r14
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 v24; // r8
  __int64 v25; // rdx
  __int64 v27; // [rsp+30h] [rbp-38h]

  Type = MiniportAttributes->Header.Type;
  DefaultTcpConnectionOffloadConfiguration = 0LL;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0x75u,
      (LPGUID)&WPP_62d423a1877631231abd418d50b8bb49_Traceguids,
      NdisMiniportHandle,
      MiniportAttributes->Header.Type);
  }
  ndisReferencePackage((struct _PKG_REF *)&ndisPkgs);
  switch ( Type )
  {
    case 158:
      v7 = 16 * ((*(_WORD *)(*((_QWORD *)NdisMiniportHandle + 470) + 26LL) & 1) + 34);
      if ( (MiniportAttributes->AddDeviceRegistrationAttributes.Flags & 1) != 0 )
      {
        *((_DWORD *)NdisMiniportHandle + 31) |= 0x200000u;
      }
      p_HardwareOffloadCapabilities = &MiniportAttributes->OffloadAttributes.HardwareOffloadCapabilities;
      if ( (MiniportAttributes->AddDeviceRegistrationAttributes.Flags & 2) != 0 )
      {
        *((_DWORD *)NdisMiniportHandle + 31) |= 0x400000u;
        p_HardwareOffloadCapabilities = &MiniportAttributes->OffloadAttributes.HardwareOffloadCapabilities;
      }
      Flags = MiniportAttributes->AddDeviceRegistrationAttributes.Flags;
      if ( (Flags & 4) != 0 )
      {
        v7 |= 0x80u;
      }
      v10 = v7 | 0x100;
      if ( (Flags & 8) == 0 )
      {
        v10 = v7;
      }
      v11 = v10 | 0x400;
      if ( (Flags & 0x10) == 0 )
      {
        v11 = v10;
      }
      v12 = v11 | 0x40;
      if ( (Flags & 0x20) == 0 )
      {
        v12 = v11;
      }
      v13 = v12 | 8;
      if ( (Flags & 0x40) == 0 )
      {
        v13 = v12;
      }
      if ( (Flags & 0x100) != 0 )
      {
        *((_DWORD *)NdisMiniportHandle + 468) |= 0x80000000;
        ndisUpdateNoPauseOnSuspend((struct _NDIS_MINIPORT_BLOCK *)NdisMiniportHandle);
        v14 = &MiniportAttributes->OffloadAttributes.HardwareOffloadCapabilities;
      }
      else
      {
        v14 = p_HardwareOffloadCapabilities;
      }
      if ( (*(_DWORD *)p_HardwareOffloadCapabilities & 0x200) != 0 )
      {
        *((_DWORD *)NdisMiniportHandle + 468) |= 0x200u;
        p_HardwareOffloadCapabilities = v14;
      }
      if ( (*(_DWORD *)p_HardwareOffloadCapabilities & 0x400) != 0
        || *((_BYTE *)NdisMiniportHandle + 32) <= 6u
        && (*((_BYTE *)NdisMiniportHandle + 32) != 6 || *((_BYTE *)NdisMiniportHandle + 33) < 0x1Eu) )
      {
        _InterlockedOr((volatile signed __int32 *)NdisMiniportHandle + 30, 0x400u);
      }
      NdisMSetAttributesEx(
        NdisMiniportHandle,
        MiniportAttributes->AddDeviceRegistrationAttributes.MiniportAddDeviceContext,
        MiniportAttributes->RegistrationAttributes.CheckForHangTimeInSeconds,
        v13,
        MiniportAttributes->RegistrationAttributes.InterfaceType);
      if ( (*(_DWORD *)p_HardwareOffloadCapabilities & 0x80u) == 0 )
      {
        _InterlockedOr((volatile signed __int32 *)NdisMiniportHandle + 30, 0x10000u);
      }
      else
      {
        *((_DWORD *)NdisMiniportHandle + 31) |= 0x80u;
        _InterlockedAnd((volatile signed __int32 *)NdisMiniportHandle + 30, 0xFFFEFFFF);
      }
      goto LABEL_86;
    case 159:
      Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, MiniportAttributes->Header.Size, '  DN');
      *((_QWORD *)NdisMiniportHandle + 339) = Pool2;
      if ( Pool2 )
      {
        memmove(Pool2, MiniportAttributes, MiniportAttributes->Header.Size);
        LODWORD(DefaultTcpConnectionOffloadConfiguration) = ndisMSetGeneralAttributes(
                                                              (struct _NDIS_MINIPORT_BLOCK *)NdisMiniportHandle,
                                                              *((struct _NDIS_MINIPORT_ADAPTER_GENERAL_ATTRIBUTES **)NdisMiniportHandle
                                                              + 339));
      }
      else
      {
        LODWORD(DefaultTcpConnectionOffloadConfiguration) = -1073741670;
      }
      goto LABEL_86;
    case 160:
      TcpConnectionOffloadHardwareCapabilities = 0LL;
      DefaultOffloadConfiguration = 0LL;
      HardwareOffloadCapabilities = 0LL;
      if ( MiniportAttributes->Header.Size >= 0x28u )
      {
        DefaultOffloadConfiguration = MiniportAttributes->OffloadAttributes.DefaultOffloadConfiguration;
        HardwareOffloadCapabilities = MiniportAttributes->OffloadAttributes.HardwareOffloadCapabilities;
        DefaultTcpConnectionOffloadConfiguration = MiniportAttributes->OffloadAttributes.DefaultTcpConnectionOffloadConfiguration;
        TcpConnectionOffloadHardwareCapabilities = MiniportAttributes->OffloadAttributes.TcpConnectionOffloadHardwareCapabilities;
      }
      LODWORD(DefaultTcpConnectionOffloadConfiguration) = ndisMSetOffloadAttributes(
                                                            (struct _NDIS_MINIPORT_BLOCK *)NdisMiniportHandle,
                                                            DefaultOffloadConfiguration,
                                                            HardwareOffloadCapabilities,
                                                            DefaultTcpConnectionOffloadConfiguration,
                                                            TcpConnectionOffloadHardwareCapabilities);
      if ( !(_DWORD)DefaultTcpConnectionOffloadConfiguration && dword_1401227E8 )
      {
        NdisTraceLoggingOffloads(
          (struct _NDIS_MINIPORT_BLOCK *)NdisMiniportHandle,
          HardwareOffloadCapabilities,
          DefaultOffloadConfiguration);
      }
      goto LABEL_86;
    case 161:
      LODWORD(DefaultTcpConnectionOffloadConfiguration) = ndisMSetNative802_11Attributes(
                                                            (struct _NDIS_MINIPORT_BLOCK *)NdisMiniportHandle,
                                                            (struct _NDIS_MINIPORT_ADAPTER_NATIVE_802_11_ATTRIBUTES *)MiniportAttributes);
      goto LABEL_86;
    case 164:
      *((_QWORD *)NdisMiniportHandle + 514) = MiniportAttributes->AddDeviceRegistrationAttributes.MiniportAddDeviceContext;
      goto LABEL_86;
    case 175:
      Revision = MiniportAttributes->Header.Revision;
      if ( !Revision )
      {
        goto LABEL_85;
      }
      Size = MiniportAttributes->Header.Size;
      if ( Size < 0x10u )
      {
        goto LABEL_85;
      }
      if ( Revision == 2 )
      {
        if ( Size < 0x30u )
        {
          goto LABEL_85;
        }
        p_Revision = &MiniportAttributes->Header.Revision;
      }
      else
      {
        p_Revision = &MiniportAttributes->Header.Revision;
        if ( Revision >= 3u && Size < 0x50u )
        {
          goto LABEL_85;
        }
      }
      if ( *((_BYTE *)NdisMiniportHandle + 32) <= 6u
        && (*((_BYTE *)NdisMiniportHandle + 32) != 6 || !*((_BYTE *)NdisMiniportHandle + 33)) )
      {
        goto LABEL_51;
      }
      LODWORD(DefaultTcpConnectionOffloadConfiguration) = ndisMSetHDSplitAttributes(
                                                            (struct _NDIS_MINIPORT_BLOCK *)NdisMiniportHandle,
                                                            MiniportAttributes->HardwareAssistAttributes.HDSplitAttributes);
      if ( (int)DefaultTcpConnectionOffloadConfiguration < 0 )
      {
        goto LABEL_86;
      }
      if ( *p_Revision < 2u )
      {
        goto LABEL_61;
      }
      if ( *((_BYTE *)NdisMiniportHandle + 32) > 6u )
      {
        goto LABEL_58;
      }
      if ( *((_BYTE *)NdisMiniportHandle + 32) != 6 )
      {
        goto LABEL_51;
      }
      if ( *((_BYTE *)NdisMiniportHandle + 33) < 0x14u )
      {
        LODWORD(DefaultTcpConnectionOffloadConfiguration) = -1073741637;
        goto LABEL_86;
      }
LABEL_58:
      if ( MiniportAttributes->OffloadAttributes.HardwareOffloadCapabilities )
      {
        if ( MiniportAttributes->GeneralAttributes.MaxXmitLinkSpeed )
        {
          LODWORD(DefaultTcpConnectionOffloadConfiguration) = ndisMSetReceiveFilterAttributes(
                                                                (struct _NDIS_MINIPORT_BLOCK *)NdisMiniportHandle,
                                                                (struct _NDIS_MINIPORT_ADAPTER_HARDWARE_ASSIST_ATTRIBUTES *)MiniportAttributes,
                                                                v22,
                                                                v23);
          if ( (int)DefaultTcpConnectionOffloadConfiguration < 0 )
          {
            goto LABEL_86;
          }
        }
      }
LABEL_61:
      if ( MiniportAttributes->Header.Revision < 2u )
      {
        goto LABEL_69;
      }
      if ( *((_BYTE *)NdisMiniportHandle + 32) > 6u )
      {
        goto LABEL_66;
      }
      if ( *((_BYTE *)NdisMiniportHandle + 32) != 6 )
      {
        goto LABEL_51;
      }
      if ( *((_BYTE *)NdisMiniportHandle + 33) >= 0x14u )
      {
LABEL_66:
        if ( !MiniportAttributes->GeneralAttributes.XmitLinkSpeed
          || !MiniportAttributes->GeneralAttributes.MaxRcvLinkSpeed
          || (LODWORD(DefaultTcpConnectionOffloadConfiguration) = ndisMSetNicSwitchAttributes(
                                                                    (struct _NDIS_MINIPORT_BLOCK *)NdisMiniportHandle,
                                                                    (struct _NDIS_MINIPORT_ADAPTER_HARDWARE_ASSIST_ATTRIBUTES *)MiniportAttributes),
              (int)DefaultTcpConnectionOffloadConfiguration >= 0) )
        {
LABEL_69:
          if ( MiniportAttributes->Header.Revision >= 3u )
          {
            if ( *((_BYTE *)NdisMiniportHandle + 32) > 6u )
            {
              goto LABEL_91;
            }
            if ( *((_BYTE *)NdisMiniportHandle + 32) != 6 )
            {
LABEL_51:
              LODWORD(DefaultTcpConnectionOffloadConfiguration) = -1073741637;
              goto LABEL_86;
            }
            if ( *((_BYTE *)NdisMiniportHandle + 33) >= 0x1Eu )
            {
LABEL_91:
              if ( !MiniportAttributes->GeneralAttributes.RcvLinkSpeed
                || !MiniportAttributes->Native_802_11_Attributes.WFDAttributes
                || (LODWORD(DefaultTcpConnectionOffloadConfiguration) = ndisMSetSriovAttributes(
                                                                          (struct _NDIS_MINIPORT_BLOCK *)NdisMiniportHandle,
                                                                          (struct _NDIS_MINIPORT_ADAPTER_HARDWARE_ASSIST_ATTRIBUTES *)MiniportAttributes),
                    (int)DefaultTcpConnectionOffloadConfiguration >= 0) )
              {
                if ( MiniportAttributes->HardwareAssistAttributes.HardwareQosCapabilities )
                {
                  if ( MiniportAttributes->GeneralAttributes.PowerManagementCapabilities )
                  {
                    LODWORD(DefaultTcpConnectionOffloadConfiguration) = ndisMSetQosAttributes(
                                                                          (struct _NDIS_MINIPORT_BLOCK *)NdisMiniportHandle,
                                                                          (struct _NDIS_MINIPORT_ADAPTER_HARDWARE_ASSIST_ATTRIBUTES *)MiniportAttributes);
                    if ( (int)DefaultTcpConnectionOffloadConfiguration >= 0 )
                    {
                      NdisTraceLoggingQosHardwareOffloads(
                        (struct _NDIS_MINIPORT_BLOCK *)NdisMiniportHandle,
                        MiniportAttributes);
                      NdisTraceLoggingQosConfigOffloads(
                        (struct _NDIS_MINIPORT_BLOCK *)NdisMiniportHandle,
                        MiniportAttributes);
                    }
                  }
                }
              }
            }
            else
            {
              LODWORD(DefaultTcpConnectionOffloadConfiguration) = -1073741637;
            }
          }
        }
      }
      else
      {
        LODWORD(DefaultTcpConnectionOffloadConfiguration) = -1073741637;
      }
LABEL_86:
      MmUnlockPagableImageSection(ImageSectionHandle);
      _InterlockedDecrement((volatile signed __int32 *)&ndisPkgs);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v27) = Type;
        WPP_RECORDER_SF_qLL(
          WPP_GLOBAL_Control->AutoLogContext,
          v25,
          1u,
          0x76u,
          (LPGUID)&WPP_62d423a1877631231abd418d50b8bb49_Traceguids,
          NdisMiniportHandle,
          v27,
          (_DWORD)DefaultTcpConnectionOffloadConfiguration);
      }
      return (int)DefaultTcpConnectionOffloadConfiguration;
    case 179:
      LODWORD(DefaultTcpConnectionOffloadConfiguration) = ndisMSetNDKAttributes(
                                                            (struct _NDIS_MINIPORT_BLOCK *)NdisMiniportHandle,
                                                            MiniportAttributes);
      if ( !(_DWORD)DefaultTcpConnectionOffloadConfiguration && dword_1401227E8 )
      {
        NdisTraceLoggingNDKCapabilities((struct _NDIS_MINIPORT_BLOCK *)NdisMiniportHandle, MiniportAttributes, v24);
      }
      goto LABEL_86;
    case 197:
      LODWORD(DefaultTcpConnectionOffloadConfiguration) = ndisMSetPacketDirectAttributes(
                                                            NdisMiniportHandle,
                                                            MiniportAttributes,
                                                            v6);
      goto LABEL_86;
    default:
LABEL_85:
      LODWORD(DefaultTcpConnectionOffloadConfiguration) = -1073741811;
      goto LABEL_86;
  }
}
