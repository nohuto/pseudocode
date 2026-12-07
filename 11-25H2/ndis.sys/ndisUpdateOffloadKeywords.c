/*
 * XREFs of ?ndisUpdateOffloadKeywords@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OFFLOAD_PARAMETERS@@@Z
 * Callers:
 *     ?ndisPreOffloadAdminSettings@@YAEPEAU_NDIS_REQ_TRACKER@@@Z
 * Callees:
 *     ?ndisConvertOffloadValueToString@@YAHPEAU_UNICODE_STRING@@K@Z
 *     ?ndisWriteConfigurationIfPresent@@YAXPEAHPEAXPEAU_UNICODE_STRING@@PEAU_NDIS_CONFIGURATION_PARAMETER@@@Z
 *     __security_check_cookie
 *     NdisCloseConfiguration
 *     NdisOpenConfigurationEx
 *     NdisReadConfiguration
 *     NdisWriteConfiguration
 *     WPP_RECORDER_SF_q
 */

__int64 __fastcall ndisUpdateOffloadKeywords(
        struct _NDIS_MINIPORT_BLOCK *a1,
        struct _NDIS_OFFLOAD_PARAMETERS *a2,
        int a3)
{
  UCHAR IPsecV2IPv4; // di
  UCHAR IPv4; // r10
  UCHAR EncapsulationTypes; // r11
  struct _NDIS_OFFLOAD_PARAMETERS *v6; // rbx
  UCHAR IPsecV2; // r13
  UCHAR EncapsulatedPacketTaskOffload; // r12
  UCHAR Enabled; // si
  UCHAR Revision; // cl
  UCHAR IPv4Checksum; // r9
  char v13; // r15
  UCHAR TCPIPv4Checksum; // al
  UCHAR TCPIPv6Checksum; // cl
  UCHAR UDPIPv4Checksum; // dl
  UCHAR UDPIPv6Checksum; // r8
  NDIS_STATUS v18; // eax
  _QWORD *v19; // rdi
  unsigned int v20; // esi
  _NDIS_CONFIGURATION_PARAMETER::<unnamed_type_ParameterData> v21; // xmm0
  int v22; // eax
  int v23; // eax
  int v24; // eax
  int v25; // eax
  int v26; // eax
  int LsoV1; // eax
  int LsoV2IPv4; // eax
  int LsoV2IPv6; // eax
  int IPsecV1; // eax
  int TcpConnectionIPv4; // eax
  int TcpConnectionIPv6; // eax
  UCHAR v33; // bl
  UCHAR v34; // bl
  UCHAR v35; // bl
  int v36; // eax
  void *v37; // rcx
  NTSTATUS v38; // eax
  int v39; // eax
  UCHAR v40; // bl
  wchar_t *v41; // rax
  void *v42; // rcx
  NTSTATUS v43; // eax
  int v44; // eax
  UCHAR v45; // bl
  wchar_t *v46; // rax
  void *v47; // rcx
  NTSTATUS v48; // eax
  int v49; // eax
  UCHAR v50; // bl
  wchar_t *v51; // rax
  void *v52; // rcx
  NTSTATUS v53; // eax
  int v54; // edx
  void *v56; // rcx
  NTSTATUS v57; // eax
  int v58; // eax
  int v59; // esi
  void *v60; // rcx
  NTSTATUS v61; // eax
  UCHAR IPv6; // al
  int v63; // esi
  int v64; // eax
  int v65; // eax
  unsigned int Value; // eax
  unsigned int v67; // eax
  unsigned int v68; // eax
  unsigned int v69; // eax
  unsigned int v70; // eax
  unsigned int v71; // eax
  unsigned int v72; // eax
  unsigned int v73; // eax
  unsigned int v74; // eax
  unsigned int v75; // eax
  unsigned int v76; // eax
  unsigned int v77; // eax
  int v78; // ecx
  int v79; // ecx
  int Status; // [rsp+30h] [rbp-59h] BYREF
  _NDIS_CONFIGURATION_PARAMETER v81; // [rsp+38h] [rbp-51h] BYREF
  UCHAR RscIPv4; // [rsp+50h] [rbp-39h]
  UCHAR RscIPv6; // [rsp+51h] [rbp-38h]
  UCHAR v84; // [rsp+52h] [rbp-37h]
  UCHAR v85; // [rsp+53h] [rbp-36h]
  UCHAR v86; // [rsp+54h] [rbp-35h]
  UCHAR v87; // [rsp+55h] [rbp-34h]
  UCHAR v88; // [rsp+56h] [rbp-33h]
  _NDIS_CONFIGURATION_PARAMETER::<unnamed_type_ParameterData> v89; // [rsp+58h] [rbp-31h]
  PVOID ConfigurationHandle; // [rsp+68h] [rbp-21h] BYREF
  int v91; // [rsp+70h] [rbp-19h]
  int v92; // [rsp+74h] [rbp-15h]
  _NDIS_CONFIGURATION_OBJECT ConfigObject; // [rsp+78h] [rbp-11h] BYREF
  PNDIS_CONFIGURATION_PARAMETER ParameterValue; // [rsp+90h] [rbp+7h] BYREF
  __int128 KeyValueInformation; // [rsp+98h] [rbp+Fh] BYREF

  *(_QWORD *)&v89.IntegerData = 262146LL;
  IPsecV2IPv4 = 0;
  IPv4 = 0;
  v86 = 0;
  LOBYTE(a3) = 0;
  v87 = 0;
  EncapsulationTypes = 0;
  v91 = a3;
  v6 = a2;
  v84 = 0;
  LOBYTE(a2) = 0;
  v89.StringData.Buffer = (wchar_t *)L"0";
  v92 = (int)a2;
  IPsecV2 = 0;
  ConfigurationHandle = 0LL;
  EncapsulatedPacketTaskOffload = 0;
  *((_DWORD *)&ConfigObject.Header + 1) = 0;
  Enabled = 0;
  *(&ConfigObject.Flags + 1) = 0;
  v88 = 0;
  memset(&v81, 0, sizeof(v81));
  ParameterValue = 0LL;
  RscIPv4 = 0;
  RscIPv6 = 0;
  v85 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0xBFu,
      (LPGUID)&WPP_e33ec7ea61c03b999e2acc6ff78fb1e7_Traceguids,
      a1);
    LOBYTE(a2) = v92;
    IPv4 = 0;
    LOBYTE(a3) = v91;
    EncapsulationTypes = 0;
  }
  Revision = v6->Header.Revision;
  if ( Revision >= 2u && v6->Header.Size >= 0x16u )
  {
    IPsecV2IPv4 = v6->IPsecV2IPv4;
    IPsecV2 = v6->IPsecV2;
    v86 = IPsecV2IPv4;
  }
  if ( Revision >= 3u && v6->Header.Size >= 0x1Au )
  {
    EncapsulationTypes = v6->EncapsulationTypes;
    EncapsulatedPacketTaskOffload = v6->EncapsulatedPacketTaskOffload;
    RscIPv4 = v6->RscIPv4;
    RscIPv6 = v6->RscIPv6;
    v84 = EncapsulationTypes;
  }
  if ( Revision >= 4u && v6->Header.Size >= 0x20u )
  {
    a3 = (unsigned __int8)a3;
    if ( (EncapsulationTypes & 1) != 0 )
    {
      a3 = EncapsulatedPacketTaskOffload;
    }
    LODWORD(a2) = (unsigned __int8)a2;
    v91 = a3;
    if ( (EncapsulationTypes & 2) != 0 )
    {
      LODWORD(a2) = EncapsulatedPacketTaskOffload;
    }
    v92 = (int)a2;
  }
  if ( Revision >= 5u && v6->Header.Size >= 0x22u )
  {
    IPv4 = v6->UdpSegmentation.IPv4;
    IPv6 = v6->UdpSegmentation.IPv6;
    v87 = IPv4;
    v85 = IPv6;
  }
  if ( Revision >= 6u && v6->Header.Size >= 0x23u )
  {
    Enabled = v6->UdpRsc.Enabled;
    v88 = Enabled;
  }
  IPv4Checksum = v6->IPv4Checksum;
  v13 = a1->Offload->MiniportHardwareCapabilities.Flags & 1;
  if ( IPv4Checksum > 4u )
  {
    return 3221291029LL;
  }
  TCPIPv4Checksum = v6->TCPIPv4Checksum;
  if ( TCPIPv4Checksum > 4u )
  {
    return 3221291029LL;
  }
  TCPIPv6Checksum = v6->TCPIPv6Checksum;
  if ( TCPIPv6Checksum > 4u )
  {
    return 3221291029LL;
  }
  UDPIPv4Checksum = v6->UDPIPv4Checksum;
  if ( UDPIPv4Checksum > 4u )
  {
    return 3221291029LL;
  }
  UDPIPv6Checksum = v6->UDPIPv6Checksum;
  if ( UDPIPv6Checksum > 4u
    || v6->LsoV1 > 2u
    || v6->LsoV2IPv4 > 2u
    || v6->LsoV2IPv6 > 2u
    || v6->IPsecV1 > 4u
    || v6->TcpConnectionIPv4 > 2u
    || v6->TcpConnectionIPv6 > 2u
    || IPsecV2 > 4u
    || IPsecV2IPv4 > 4u
    || RscIPv4 > 2u
    || RscIPv6 > 2u
    || EncapsulatedPacketTaskOffload > 2u
    || EncapsulationTypes > 3u
    || EncapsulatedPacketTaskOffload && !EncapsulationTypes )
  {
    return 3221291029LL;
  }
  if ( IPv4 > 2u || v85 > 2u || Enabled > 2u || IPsecV2 && IPsecV2IPv4 )
  {
    return 3221291029LL;
  }
  if ( v13 && (IPv4Checksum != TCPIPv4Checksum || IPv4Checksum != UDPIPv4Checksum || TCPIPv6Checksum != UDPIPv6Checksum) )
  {
    return 3221225485LL;
  }
  a1->OffloadRegistry.Value |= 0x20000u;
  ConfigObject.Header = (_NDIS_OBJECT_HEADER)1573289;
  ConfigObject.NdisHandle = a1;
  ConfigObject.Flags = 0;
  v18 = NdisOpenConfigurationEx(&ConfigObject, &ConfigurationHandle);
  v19 = ConfigurationHandle;
  v20 = v18;
  Status = v18;
  if ( v18 )
  {
    goto LABEL_91;
  }
  v21 = v89;
  if ( !v13 )
  {
    NdisReadConfiguration(
      &Status,
      &ParameterValue,
      ConfigurationHandle,
      &TCPUDPChecksumOffloadIPv4Str,
      NdisParameterString);
LABEL_34:
    v21 = v89;
    goto LABEL_35;
  }
  v64 = v6->IPv4Checksum;
  if ( (_BYTE)v64 )
  {
    v81.ParameterType = NdisParameterString;
    v81.ParameterData = v89;
    Status = ndisConvertOffloadValueToString((struct _UNICODE_STRING *)&v81.ParameterData, v64 - 1);
    v20 = Status;
    if ( Status )
    {
      goto LABEL_91;
    }
    ndisWriteConfigurationIfPresent(&Status, v19, &TCPUDPChecksumOffloadIPv4Str, &v81);
    v21 = v89;
  }
  v65 = v6->TCPIPv6Checksum;
  if ( (_BYTE)v65 )
  {
    v81.ParameterType = NdisParameterString;
    v81.ParameterData = v21;
    Status = ndisConvertOffloadValueToString((struct _UNICODE_STRING *)&v81.ParameterData, v65 - 1);
    v20 = Status;
    if ( Status )
    {
      goto LABEL_91;
    }
    ndisWriteConfigurationIfPresent(&Status, v19, &TCPUDPChecksumOffloadIPv6Str, &v81);
    goto LABEL_34;
  }
LABEL_35:
  v22 = v6->IPv4Checksum;
  if ( (_BYTE)v22 )
  {
    if ( !v13 )
    {
      v81.ParameterType = NdisParameterString;
      v81.ParameterData = v21;
      Status = ndisConvertOffloadValueToString((struct _UNICODE_STRING *)&v81.ParameterData, v22 - 1);
      v20 = Status;
      if ( Status )
      {
        goto LABEL_91;
      }
      ndisWriteConfigurationIfPresent(&Status, v19, &IPXsumIPv4Str, &v81);
      v21 = v89;
    }
    switch ( v6->IPv4Checksum )
    {
      case 1u:
        a1->OffloadRegistry.Value |= 3u;
        break;
      case 2u:
        a1->OffloadRegistry.Value = a1->OffloadRegistry.Value & 0xFFFFFFFC | 2;
        break;
      case 3u:
        a1->OffloadRegistry.Value = a1->OffloadRegistry.Value & 0xFFFFFFFC | 1;
        break;
      default:
        a1->OffloadRegistry.Value &= 0xFFFFFFFC;
        break;
    }
  }
  v23 = v6->TCPIPv4Checksum;
  if ( (_BYTE)v23 )
  {
    if ( !v13 )
    {
      v81.ParameterType = NdisParameterString;
      v81.ParameterData = v21;
      Status = ndisConvertOffloadValueToString((struct _UNICODE_STRING *)&v81.ParameterData, v23 - 1);
      v20 = Status;
      if ( Status )
      {
        goto LABEL_91;
      }
      ndisWriteConfigurationIfPresent(&Status, v19, &TCPXsumIPv4Str, &v81);
      v21 = v89;
    }
    switch ( v6->TCPIPv4Checksum )
    {
      case 1u:
        a1->OffloadRegistry.Value |= 0xCu;
        break;
      case 2u:
        a1->OffloadRegistry.Value = a1->OffloadRegistry.Value & 0xFFFFFFF3 | 8;
        break;
      case 3u:
        a1->OffloadRegistry.Value = a1->OffloadRegistry.Value & 0xFFFFFFF3 | 4;
        break;
      default:
        a1->OffloadRegistry.Value &= 0xFFFFFFF3;
        break;
    }
  }
  v24 = v6->TCPIPv6Checksum;
  if ( (_BYTE)v24 )
  {
    if ( !v13 )
    {
      v81.ParameterType = NdisParameterString;
      v81.ParameterData = v21;
      Status = ndisConvertOffloadValueToString((struct _UNICODE_STRING *)&v81.ParameterData, v24 - 1);
      v20 = Status;
      if ( Status )
      {
        goto LABEL_91;
      }
      ndisWriteConfigurationIfPresent(&Status, v19, &TCPXsumIPv6Str, &v81);
      v21 = v89;
    }
    switch ( v6->TCPIPv6Checksum )
    {
      case 1u:
        a1->OffloadRegistry.Value |= 0xC0u;
        break;
      case 2u:
        a1->OffloadRegistry.Value = a1->OffloadRegistry.Value & 0xFFFFFF3F | 0x80;
        break;
      case 3u:
        a1->OffloadRegistry.Value = a1->OffloadRegistry.Value & 0xFFFFFF3F | 0x40;
        break;
      default:
        a1->OffloadRegistry.Value &= 0xFFFFFF3F;
        break;
    }
  }
  v25 = v6->UDPIPv4Checksum;
  if ( (_BYTE)v25 )
  {
    if ( !v13 )
    {
      v81.ParameterType = NdisParameterString;
      v81.ParameterData = v21;
      Status = ndisConvertOffloadValueToString((struct _UNICODE_STRING *)&v81.ParameterData, v25 - 1);
      v20 = Status;
      if ( Status )
      {
        goto LABEL_91;
      }
      ndisWriteConfigurationIfPresent(&Status, v19, &UDPXsumIPv4Str, &v81);
      v21 = v89;
    }
    switch ( v6->UDPIPv4Checksum )
    {
      case 1u:
        a1->OffloadRegistry.Value |= 0x30u;
        break;
      case 2u:
        a1->OffloadRegistry.Value = a1->OffloadRegistry.Value & 0xFFFFFFCF | 0x20;
        break;
      case 3u:
        a1->OffloadRegistry.Value = a1->OffloadRegistry.Value & 0xFFFFFFCF | 0x10;
        break;
      default:
        a1->OffloadRegistry.Value &= 0xFFFFFFCF;
        break;
    }
  }
  v26 = v6->UDPIPv6Checksum;
  if ( (_BYTE)v26 )
  {
    if ( !v13 )
    {
      v81.ParameterType = NdisParameterString;
      v81.ParameterData = v21;
      Status = ndisConvertOffloadValueToString((struct _UNICODE_STRING *)&v81.ParameterData, v26 - 1);
      v20 = Status;
      if ( Status )
      {
        goto LABEL_91;
      }
      ndisWriteConfigurationIfPresent(&Status, v19, &UDPXsumIPv6Str, &v81);
      v21 = v89;
    }
    switch ( v6->UDPIPv6Checksum )
    {
      case 1u:
        a1->OffloadRegistry.Value |= 0x300u;
        break;
      case 2u:
        a1->OffloadRegistry.Value = a1->OffloadRegistry.Value & 0xFFFFFCFF | 0x200;
        break;
      case 3u:
        a1->OffloadRegistry.Value = a1->OffloadRegistry.Value & 0xFFFFFCFF | 0x100;
        break;
      default:
        a1->OffloadRegistry.Value &= 0xFFFFFCFF;
        break;
    }
  }
  LsoV1 = v6->LsoV1;
  if ( (_BYTE)LsoV1 )
  {
    if ( (unsigned __int8)LsoV1 > 2u )
    {
      goto LABEL_280;
    }
    v81.ParameterType = NdisParameterString;
    v81.ParameterData = v21;
    Status = ndisConvertOffloadValueToString((struct _UNICODE_STRING *)&v81.ParameterData, LsoV1 - 1);
    v20 = Status;
    if ( Status )
    {
      goto LABEL_91;
    }
    ndisWriteConfigurationIfPresent(&Status, v19, &LsoV1IPv4Str, &v81);
    Value = a1->OffloadRegistry.Value;
    v21 = v89;
    if ( v6->LsoV1 == 1 )
    {
      v67 = Value | 0x400;
    }
    else
    {
      v67 = Value & 0xFFFFFBFF;
    }
    a1->OffloadRegistry.Value = v67;
  }
  LsoV2IPv4 = v6->LsoV2IPv4;
  if ( (_BYTE)LsoV2IPv4 )
  {
    if ( (unsigned __int8)LsoV2IPv4 > 2u )
    {
      goto LABEL_280;
    }
    v81.ParameterType = NdisParameterString;
    v81.ParameterData = v21;
    Status = ndisConvertOffloadValueToString((struct _UNICODE_STRING *)&v81.ParameterData, LsoV2IPv4 - 1);
    v20 = Status;
    if ( Status )
    {
      goto LABEL_91;
    }
    ndisWriteConfigurationIfPresent(&Status, v19, &LsoV2IPv4Str, &v81);
    v68 = a1->OffloadRegistry.Value;
    v21 = v89;
    if ( v6->LsoV2IPv4 == 1 )
    {
      v69 = v68 | 0x800;
    }
    else
    {
      v69 = v68 & 0xFFFFF7FF;
    }
    a1->OffloadRegistry.Value = v69;
  }
  LsoV2IPv6 = v6->LsoV2IPv6;
  if ( (_BYTE)LsoV2IPv6 )
  {
    if ( (unsigned __int8)LsoV2IPv6 > 2u )
    {
      goto LABEL_280;
    }
    v81.ParameterType = NdisParameterString;
    v81.ParameterData = v21;
    Status = ndisConvertOffloadValueToString((struct _UNICODE_STRING *)&v81.ParameterData, LsoV2IPv6 - 1);
    v20 = Status;
    if ( Status )
    {
      goto LABEL_91;
    }
    ndisWriteConfigurationIfPresent(&Status, v19, &LsoV2IPv6Str, &v81);
    v70 = a1->OffloadRegistry.Value;
    v21 = v89;
    if ( v6->LsoV2IPv6 == 1 )
    {
      v71 = v70 | 0x1000;
    }
    else
    {
      v71 = v70 & 0xFFFFEFFF;
    }
    a1->OffloadRegistry.Value = v71;
  }
  IPsecV1 = v6->IPsecV1;
  if ( (_BYTE)IPsecV1 )
  {
    if ( (unsigned __int8)IPsecV1 > 4u )
    {
      goto LABEL_280;
    }
    v81.ParameterType = NdisParameterString;
    v81.ParameterData = v21;
    Status = ndisConvertOffloadValueToString((struct _UNICODE_STRING *)&v81.ParameterData, IPsecV1 - 1);
    v20 = Status;
    if ( Status )
    {
      goto LABEL_91;
    }
    ndisWriteConfigurationIfPresent(&Status, v19, &IPsecIPv4Str, &v81);
    if ( v6->IPsecV1 == 1 )
    {
      a1->OffloadRegistry.Value |= 0x6000u;
    }
    else
    {
      if ( v6->IPsecV1 != 2 )
      {
        v21 = v89;
        if ( v6->IPsecV1 == 3 )
        {
          a1->OffloadRegistry.Value = a1->OffloadRegistry.Value & 0xFFFF9FFF | 0x2000;
        }
        else
        {
          a1->OffloadRegistry.Value &= 0xFFFF9FFF;
        }
        goto LABEL_44;
      }
      a1->OffloadRegistry.Value = a1->OffloadRegistry.Value & 0xFFFF9FFF | 0x4000;
    }
    v21 = v89;
  }
LABEL_44:
  if ( IPsecV2 )
  {
    v81.ParameterType = NdisParameterString;
    v81.ParameterData = v21;
    Status = ndisConvertOffloadValueToString((struct _UNICODE_STRING *)&v81.ParameterData, (unsigned int)IPsecV2 - 1);
    v20 = Status;
    if ( Status )
    {
      goto LABEL_91;
    }
    ndisWriteConfigurationIfPresent(&Status, v19, &IPsecV2Str, &v81);
    v72 = a1->OffloadRegistry.Value;
    switch ( IPsecV2 )
    {
      case 1u:
        v73 = v72 | 0xC0000;
        break;
      case 2u:
        v73 = v72 & 0xFFF3FFFF | 0x80000;
        break;
      case 3u:
        v73 = v72 & 0xFFF3FFFF | 0x40000;
        break;
      default:
        v73 = v72 & 0xFFF3FFFF;
        break;
    }
    a1->OffloadRegistry.Value = v73;
  }
  else if ( v86 )
  {
    v59 = v86;
    v81.ParameterType = NdisParameterString;
    v81.ParameterData = v21;
    switch ( v86 )
    {
      case 1u:
        v81.ParameterData.StringData.Buffer = (wchar_t *)L"0";
        break;
      case 2u:
        v81.ParameterData.StringData.Buffer = L"1";
        break;
      case 3u:
        v81.ParameterData.StringData.Buffer = L"2";
        break;
      case 4u:
        v81.ParameterData.StringData.Buffer = L"3";
        break;
      default:
        goto LABEL_285;
    }
    v60 = (void *)v19[4];
    Status = 0;
    LODWORD(ConfigurationHandle) = 0;
    KeyValueInformation = 0LL;
    v61 = ZwQueryValueKey(
            v60,
            &IPsecV2IPv4Str,
            KeyValueBasicInformation,
            &KeyValueInformation,
            0x10u,
            (PULONG)&ConfigurationHandle);
    if ( ((v61 + 0x80000000) & 0x80000000) != 0 || v61 == STATUS_BUFFER_OVERFLOW )
    {
      NdisWriteConfiguration(&Status, v19, &IPsecV2IPv4Str, &v81);
    }
    if ( v59 == 1 )
    {
      a1->OffloadRegistry.Value |= 0x300000u;
    }
    else
    {
      v63 = v59 - 2;
      if ( v63 )
      {
        if ( v63 == 1 )
        {
          a1->OffloadRegistry.Value = a1->OffloadRegistry.Value & 0xFFCFFFFF | 0x100000;
        }
        else
        {
          a1->OffloadRegistry.Value &= 0xFFCFFFFF;
        }
      }
      else
      {
        a1->OffloadRegistry.Value = a1->OffloadRegistry.Value & 0xFFCFFFFF | 0x200000;
      }
    }
  }
  TcpConnectionIPv4 = v6->TcpConnectionIPv4;
  if ( (_BYTE)TcpConnectionIPv4 )
  {
    if ( (unsigned __int8)TcpConnectionIPv4 > 2u )
    {
      goto LABEL_280;
    }
    v81.ParameterType = NdisParameterString;
    v81.ParameterData = v89;
    Status = ndisConvertOffloadValueToString((struct _UNICODE_STRING *)&v81.ParameterData, TcpConnectionIPv4 - 1);
    v20 = Status;
    if ( Status )
    {
      goto LABEL_91;
    }
    ndisWriteConfigurationIfPresent(&Status, v19, &TCPConnectionOffloadIPv4Str, &v81);
    v74 = a1->OffloadRegistry.Value;
    if ( v6->TcpConnectionIPv4 == 1 )
    {
      v75 = v74 | 0x8000;
    }
    else
    {
      v75 = v74 & 0xFFFF7FFF;
    }
    a1->OffloadRegistry.Value = v75;
  }
  TcpConnectionIPv6 = v6->TcpConnectionIPv6;
  if ( !(_BYTE)TcpConnectionIPv6 )
  {
    goto LABEL_48;
  }
  if ( (unsigned __int8)TcpConnectionIPv6 > 2u )
  {
LABEL_280:
    v20 = -1073676267;
    goto LABEL_91;
  }
  v81.ParameterType = NdisParameterString;
  v81.ParameterData = v89;
  Status = ndisConvertOffloadValueToString((struct _UNICODE_STRING *)&v81.ParameterData, TcpConnectionIPv6 - 1);
  v20 = Status;
  if ( Status )
  {
    goto LABEL_91;
  }
  ndisWriteConfigurationIfPresent(&Status, v19, &TCPConnectionOffloadIPv6Str, &v81);
  v76 = a1->OffloadRegistry.Value;
  if ( v6->TcpConnectionIPv6 == 1 )
  {
    v77 = v76 | 0x10000;
  }
  else
  {
    v77 = v76 & 0xFFFEFFFF;
  }
  a1->OffloadRegistry.Value = v77;
LABEL_48:
  v33 = RscIPv4;
  if ( RscIPv4 )
  {
    v81.ParameterType = NdisParameterString;
    v81.ParameterData = v89;
    Status = ndisConvertOffloadValueToString((struct _UNICODE_STRING *)&v81.ParameterData, (unsigned int)RscIPv4 - 1);
    v20 = Status;
    if ( Status )
    {
      goto LABEL_91;
    }
    ndisWriteConfigurationIfPresent(&Status, v19, &RscIPv4Str, &v81);
    v20 = 0;
    v78 = 0;
    if ( v33 == 1 )
    {
      v78 = 0x800000;
    }
    a1->OffloadRegistry.Value = a1->OffloadRegistry.Value & 0xFF7FFFFF | v78;
  }
  else
  {
    v20 = 0;
  }
  v34 = RscIPv6;
  if ( RscIPv6 )
  {
    v81.ParameterType = NdisParameterString;
    v81.ParameterData = v89;
    Status = ndisConvertOffloadValueToString((struct _UNICODE_STRING *)&v81.ParameterData, (unsigned int)RscIPv6 - 1);
    v20 = Status;
    if ( Status )
    {
      goto LABEL_91;
    }
    ndisWriteConfigurationIfPresent(&Status, v19, &RscIPv6Str, &v81);
    v20 = 0;
    v79 = 0;
    if ( v34 == 1 )
    {
      v79 = 0x1000000;
    }
    a1->OffloadRegistry.Value = a1->OffloadRegistry.Value & 0xFEFFFFFF | v79;
  }
  if ( EncapsulatedPacketTaskOffload )
  {
    if ( EncapsulatedPacketTaskOffload == 1 )
    {
      v35 = v84;
      v81.ParameterType = NdisParameterString;
      *(_QWORD *)&v81.ParameterData.IntegerData = *(_QWORD *)&v89.IntegerData;
      v81.ParameterData.StringData.Buffer = L"1";
      Status = 0;
    }
    else
    {
      v35 = v84;
      v81.ParameterType = NdisParameterString;
      Status = 0;
      *(_QWORD *)&v81.ParameterData.IntegerData = *(_QWORD *)&v89.IntegerData;
      v81.ParameterData.StringData.Buffer = (wchar_t *)L"0";
      if ( v84 != 3 )
      {
LABEL_57:
        if ( (v35 & 1) != 0 )
        {
          v56 = (void *)v19[4];
          LODWORD(ConfigurationHandle) = 0;
          KeyValueInformation = 0LL;
          v57 = ZwQueryValueKey(
                  v56,
                  &EncapsulatedPacketTaskOffloadNvgreStr,
                  KeyValueBasicInformation,
                  &KeyValueInformation,
                  0x10u,
                  (PULONG)&ConfigurationHandle);
          if ( ((v57 + 0x80000000) & 0x80000000) != 0 || v57 == STATUS_BUFFER_OVERFLOW )
          {
            NdisWriteConfiguration(&Status, v19, &EncapsulatedPacketTaskOffloadNvgreStr, &v81);
          }
          else
          {
            Status = -1073741823;
          }
          v58 = 0;
          if ( (_BYTE)v91 == 2 )
          {
            v58 = 0x4000000;
          }
          a1->OffloadRegistry.Value = v58 | a1->OffloadRegistry.Value & 0xFBFFFFFF;
        }
        if ( (v35 & 2) != 0 )
        {
          v37 = (void *)v19[4];
          LODWORD(ConfigurationHandle) = 0;
          KeyValueInformation = 0LL;
          v38 = ZwQueryValueKey(
                  v37,
                  &EncapsulatedPacketTaskOffloadVxlanStr,
                  KeyValueBasicInformation,
                  &KeyValueInformation,
                  0x10u,
                  (PULONG)&ConfigurationHandle);
          if ( ((v38 + 0x80000000) & 0x80000000) != 0 || v38 == STATUS_BUFFER_OVERFLOW )
          {
            NdisWriteConfiguration(&Status, v19, &EncapsulatedPacketTaskOffloadVxlanStr, &v81);
          }
          v39 = 0;
          if ( (_BYTE)v92 == 2 )
          {
            v39 = 0x8000000;
          }
          a1->OffloadRegistry.Value = v39 | a1->OffloadRegistry.Value & 0xF7FFFFFF;
        }
        goto LABEL_64;
      }
    }
    ndisWriteConfigurationIfPresent(&Status, v19, &EncapsulatedPacketTaskOffloadStr, &v81);
    v36 = 0;
    if ( EncapsulatedPacketTaskOffload == 2 )
    {
      v36 = 0x2000000;
    }
    a1->OffloadRegistry.Value = v36 | a1->OffloadRegistry.Value & 0xFDFFFFFF;
    goto LABEL_57;
  }
LABEL_64:
  v40 = v87;
  if ( !v87 )
  {
    goto LABEL_73;
  }
  v81.ParameterType = NdisParameterString;
  v81.ParameterData = v89;
  switch ( v87 )
  {
    case 1u:
      v41 = (wchar_t *)L"0";
LABEL_67:
      v81.ParameterData.StringData.Buffer = v41;
      break;
    case 2u:
      v81.ParameterData.StringData.Buffer = L"1";
      break;
    case 3u:
      v81.ParameterData.StringData.Buffer = L"2";
      break;
    case 4u:
      v41 = L"3";
      goto LABEL_67;
    default:
      goto LABEL_285;
  }
  v42 = (void *)v19[4];
  Status = 0;
  LODWORD(ConfigurationHandle) = 0;
  KeyValueInformation = 0LL;
  v43 = ZwQueryValueKey(
          v42,
          &UsoIPv4Str,
          KeyValueBasicInformation,
          &KeyValueInformation,
          0x10u,
          (PULONG)&ConfigurationHandle);
  if ( ((v43 + 0x80000000) & 0x80000000) != 0 || v43 == STATUS_BUFFER_OVERFLOW )
  {
    NdisWriteConfiguration(&Status, v19, &UsoIPv4Str, &v81);
  }
  v44 = 0;
  if ( v40 == 1 )
  {
    v44 = 0x10000000;
  }
  a1->OffloadRegistry.Value = v44 | a1->OffloadRegistry.Value & 0xEFFFFFFF;
LABEL_73:
  v45 = v85;
  if ( !v85 )
  {
    goto LABEL_82;
  }
  v81.ParameterType = NdisParameterString;
  v81.ParameterData = v89;
  switch ( v85 )
  {
    case 1u:
      v46 = (wchar_t *)L"0";
LABEL_76:
      v81.ParameterData.StringData.Buffer = v46;
      break;
    case 2u:
      v81.ParameterData.StringData.Buffer = L"1";
      break;
    case 3u:
      v81.ParameterData.StringData.Buffer = L"2";
      break;
    case 4u:
      v46 = L"3";
      goto LABEL_76;
    default:
LABEL_285:
      v20 = -1073741811;
      goto LABEL_91;
  }
  v47 = (void *)v19[4];
  Status = 0;
  LODWORD(ConfigurationHandle) = 0;
  KeyValueInformation = 0LL;
  v48 = ZwQueryValueKey(
          v47,
          &UsoIPv6Str,
          KeyValueBasicInformation,
          &KeyValueInformation,
          0x10u,
          (PULONG)&ConfigurationHandle);
  if ( ((v48 + 0x80000000) & 0x80000000) != 0 || v48 == STATUS_BUFFER_OVERFLOW )
  {
    NdisWriteConfiguration(&Status, v19, &UsoIPv6Str, &v81);
  }
  v49 = 0;
  if ( v45 == 1 )
  {
    v49 = 0x20000000;
  }
  a1->OffloadRegistry.Value = v49 | a1->OffloadRegistry.Value & 0xDFFFFFFF;
LABEL_82:
  v50 = v88;
  if ( v88 )
  {
    v81.ParameterType = NdisParameterString;
    v81.ParameterData = v89;
    switch ( v88 )
    {
      case 1u:
        v51 = (wchar_t *)L"0";
LABEL_85:
        v81.ParameterData.StringData.Buffer = v51;
        break;
      case 2u:
        v81.ParameterData.StringData.Buffer = L"1";
        break;
      case 3u:
        v81.ParameterData.StringData.Buffer = L"2";
        break;
      case 4u:
        v51 = L"3";
        goto LABEL_85;
      default:
        goto LABEL_285;
    }
    v52 = (void *)v19[4];
    Status = 0;
    LODWORD(ConfigurationHandle) = 0;
    KeyValueInformation = 0LL;
    v53 = ZwQueryValueKey(
            v52,
            &UdpRscStr,
            KeyValueBasicInformation,
            &KeyValueInformation,
            0x10u,
            (PULONG)&ConfigurationHandle);
    if ( ((v53 + 0x80000000) & 0x80000000) != 0 || v53 == STATUS_BUFFER_OVERFLOW )
    {
      NdisWriteConfiguration(&Status, v19, &UdpRscStr, &v81);
    }
    v54 = 0;
    if ( v50 == 1 )
    {
      v54 = 0x40000000;
    }
    a1->OffloadRegistry.Value = a1->OffloadRegistry.Value & 0xBFFFFFFF | v54;
  }
LABEL_91:
  if ( v19 )
  {
    NdisCloseConfiguration(v19);
  }
  return v20;
}
