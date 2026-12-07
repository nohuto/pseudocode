/*
 * XREFs of NdisReadConfiguration
 * Callers:
 *     ?ndisGetMiniportInfo@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_MINIPORT_ADAPTER_GENERAL_ATTRIBUTES@@PEAJPEAE2@Z
 *     ?ndisIfInterfaceSubsystemInitialize@@YAJXZ
 *     ?ndisIfLuidAllocatorSubsystemInitialize@@YAJXZ
 *     ?ndisIfUpdateInterfaceOnInitialize@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_IF_BLOCK@@PEAU_NDIS_MINIPORT_ADAPTER_GENERAL_ATTRIBUTES@@@Z
 *     ?ndisInitializeConfiguration@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAX@Z
 *     ?ndisIovReadSwitchConfiguration@@YAHPEAXPEAU_NDIS_NIC_SWITCH_PARAMETERS@@@Z
 *     ?ndisMFindNumaNode@@YAHPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisPDReadKeywords@@YAJPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?NdisReadConfigShimHook@@YAXPEAHPEAPEAU_NDIS_CONFIGURATION_PARAMETER@@PEAXPEAU_UNICODE_STRING@@W4_NDIS_PARAMETER_TYPE@@@Z
 *     ?ndisReadDataLinkLayerKeywords@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisReadMiniportDefaultPortAuthStates@@YAHPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisReadMiniportSpecificPortAuthStates@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_CONFIGURATION_HANDLE@@@Z
 *     ?ndisReadModernStandyWoLMagicPacketKeywords@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisReadNicAutoPowerSaverTimeoutKeywords@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisReadOffloadRegistry@@YAHPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisReadPMAdminConfigState@@YA?AW4_NDIS_PM_ADMIN_CONFIG_STATE@@PEAU_NDIS_CONFIGURATION_HANDLE@@PEAU_UNICODE_STRING@@@Z
 *     ?ndisReadRssKeywords@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisReadSoftwareTimestampSettings@@YAXPEAU_NDIS_CONFIGURATION_HANDLE@@PEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisReadSSTimeoutKeywords@@_Y2PAGE@@AXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisUpdateOffloadKeywords@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OFFLOAD_PARAMETERS@@@Z
 *     ndisIfGetFilterIfInfoFromRegistry
 *     NdisReadNetworkAddress
 *     NdisWdfReadConfiguration
 * Callees:
 *     ?ndisNDKGlobalDisabled@@YAEXZ
 *     ?ndisReadNDKGlobalFlags@@YAKXZ
 *     ?ndisSaveParameters@@YAJPEA_WKPEAXK11@Z
 *     __security_check_cookie
 *     memmove
 *     ndisOpenProtocolSubkey
 *     ndisReadUpperBindings
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_Z
 */

void __stdcall NdisReadConfiguration(
        PNDIS_STATUS Status,
        PNDIS_CONFIGURATION_PARAMETER *ParameterValue,
        NDIS_HANDLE ConfigurationHandle,
        PNDIS_STRING Keyword,
        NDIS_PARAMETER_TYPE ParameterType)
{
  PNDIS_STATUS v6; // r12
  _QWORD *v7; // r13
  unsigned int v8; // r15d
  int RegistryValues; // edi
  unsigned int i; // ebx
  __int64 v11; // r14
  unsigned int j; // ebx
  __int64 v13; // r14
  __int64 v14; // r12
  char *v15; // rax
  char *v16; // rdi
  PNDIS_CONFIGURATION_PARAMETER *v17; // rbx
  _DWORD *v18; // rcx
  size_t v19; // rbx
  const void *v20; // r14
  char *Pool2; // rax
  _QWORD *v22; // rdi
  _NDIS_CONFIGURATION_PARAMETER *v23; // rax
  __int64 v24; // rax
  unsigned int v25; // r8d
  __int64 v26; // rbx
  int v27; // eax
  __int64 v28; // rdx
  int v29; // eax
  _NDIS_M_DRIVER_BLOCK *v30; // rcx
  PVOID v31; // rbx
  PNDIS_CONFIGURATION_PARAMETER *v32; // [rsp+30h] [rbp-89h]
  int v34; // [rsp+40h] [rbp-79h] BYREF
  PNDIS_STATUS v35; // [rsp+48h] [rbp-71h]
  unsigned int v36; // [rsp+50h] [rbp-69h] BYREF
  void *v37; // [rsp+58h] [rbp-61h]
  __int64 v38; // [rsp+60h] [rbp-59h]
  PVOID v39; // [rsp+68h] [rbp-51h] BYREF
  PVOID P; // [rsp+70h] [rbp-49h]
  UNICODE_STRING String; // [rsp+78h] [rbp-41h] BYREF
  _DWORD v42[2]; // [rsp+88h] [rbp-31h]
  char v43; // [rsp+90h] [rbp-29h]
  _OWORD v44[2]; // [rsp+98h] [rbp-21h] BYREF
  __int64 v45; // [rsp+B8h] [rbp-1h]

  v6 = Status;
  v7 = ConfigurationHandle;
  v8 = 0;
  v37 = ConfigurationHandle;
  v45 = 0LL;
  v35 = Status;
  v34 = 0;
  String = 0LL;
  v39 = 0LL;
  memset(v44, 0, sizeof(v44));
  v36 = 0;
  v42[0] = 67305985;
  v42[1] = 33620481;
  v43 = 3;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_Z(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      8u,
      0x1Eu,
      (LPGUID)&WPP_78fc2fada0c137ca2e9d99d042b3d7f2_Traceguids,
      &Keyword->Length);
  }
  RegistryValues = -1073741823;
  P = Keyword->Buffer;
  for ( i = 0; i < 3; ++i )
  {
    if ( RtlEqualUnicodeString(Keyword, (PCUNICODE_STRING)&unk_1400F9DD8 + i, 1u) )
    {
      RegistryValues = 0;
      *ParameterValue = (PNDIS_CONFIGURATION_PARAMETER)(0x140000000LL + 24LL * i + 1050176);
      goto LABEL_8;
    }
  }
  v11 = *(_QWORD *)(v7[2] + 8LL);
  v38 = v11;
  if ( !v11 )
  {
    goto LABEL_24;
  }
  if ( RtlEqualUnicodeString(Keyword, &String2, 1u) )
  {
    v19 = *(unsigned __int16 *)(v11 + 3808);
    v20 = *(const void **)(v11 + 3816);
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(v19 + 32), 'npDN');
    v22 = Pool2;
    if ( Pool2 )
    {
      *ParameterValue = (PNDIS_CONFIGURATION_PARAMETER)(Pool2 + 8);
      *((_DWORD *)Pool2 + 2) = 2;
      (*ParameterValue)->ParameterData.StringData.Buffer = (wchar_t *)(Pool2 + 32);
      memmove((*ParameterValue)->ParameterData.StringData.Buffer, v20, v19);
      (*ParameterValue)->ParameterData.StringData.Length = v19;
      (*ParameterValue)->ParameterData.StringData.MaximumLength = v19;
      if ( !*((_BYTE *)v20 + (unsigned int)(v19 - 1)) && !*((_BYTE *)v20 + (unsigned int)(v19 - 2)) )
      {
        (*ParameterValue)->ParameterData.StringData.Length -= 2;
      }
      *v22 = v7[3];
      v7[3] = v22;
      RegistryValues = 0;
    }
    else
    {
      RegistryValues = -1073741670;
    }
    goto LABEL_8;
  }
  if ( RtlEqualUnicodeString(Keyword, &stru_1400F9E38, 1u) && (*(_DWORD *)(v7[2] + 16LL) & 1) == 0 )
  {
    if ( (unsigned int)ParameterType <= NdisParameterHexInteger )
    {
      RegistryValues = ndisSaveParameters((wchar_t *)L"BusType", 4, (_DWORD *)(v11 + 3720), 4u, v7, ParameterValue);
      goto LABEL_8;
    }
    if ( ParameterType == NdisParameterString )
    {
      String.MaximumLength = 40;
      String.Buffer = (wchar_t *)v44;
      RegistryValues = RtlIntegerToUnicodeString(*(_DWORD *)(v11 + 3720), 0xAu, &String);
      if ( !RegistryValues )
      {
        RegistryValues = ndisSaveParameters(
                           (wchar_t *)L"BusType",
                           1,
                           (_DWORD *)String.Buffer,
                           String.Length,
                           v7,
                           ParameterValue);
      }
      goto LABEL_8;
    }
  }
  for ( j = 0; j < 9; ++j )
  {
    v13 = 2LL * j;
    v14 = j;
    if ( RtlEqualUnicodeString(Keyword, (PCUNICODE_STRING)((char *)&unk_1400FB200 + v13 * 8), 1u) )
    {
      v24 = *(_QWORD *)(v38 + 944);
      if ( v24 )
      {
        v25 = *(_DWORD *)(v24 + 16);
        v26 = v24 + 12;
        while ( v8 < v25 )
        {
          v27 = *((unsigned __int8 *)v42 + v14);
          v28 = v26 + 20LL * v8;
          if ( *(_BYTE *)(v28 + 8) == (_BYTE)v27 )
          {
            if ( v27 == 1 )
            {
              goto LABEL_71;
            }
            if ( v27 == 2 )
            {
              v29 = *(unsigned __int16 *)(v28 + 12);
LABEL_72:
              v34 = v29;
            }
            else if ( (unsigned int)(v27 - 3) <= 1 )
            {
LABEL_71:
              v29 = *(_DWORD *)(v28 + 12);
              goto LABEL_72;
            }
            RegistryValues = ndisSaveParameters((&off_1400FB208)[v13], 4, &v34, 4u, v37, ParameterValue);
            break;
          }
          ++v8;
        }
        v6 = v35;
        if ( v8 >= *(_DWORD *)(v26 + 4) )
        {
          RegistryValues = -1073741823;
        }
        goto LABEL_8;
      }
LABEL_85:
      v6 = v35;
      goto LABEL_8;
    }
  }
  if ( !RtlEqualUnicodeString(Keyword, &stru_1400F9E18, 1u) )
  {
    goto LABEL_21;
  }
  if ( ParameterType )
  {
    goto LABEL_85;
  }
  if ( (unsigned __int8)ndisNDKGlobalDisabled() )
  {
    RegistryValues = 0;
    v23 = (_NDIS_CONFIGURATION_PARAMETER *)&unk_1400FCAF8;
    goto LABEL_84;
  }
LABEL_21:
  if ( RtlEqualUnicodeString(Keyword, &stru_1400F9E28, 1u) )
  {
    if ( ParameterType == NdisParameterInteger )
    {
      dword_140132D58 = ndisReadNDKGlobalFlags();
      RegistryValues = 0;
      v23 = (_NDIS_CONFIGURATION_PARAMETER *)&unk_140132D50;
LABEL_84:
      *ParameterValue = v23;
    }
    goto LABEL_85;
  }
  v11 = v38;
  v6 = v35;
  v7 = v37;
  if ( RtlEqualUnicodeString(Keyword, &::Keyword, 1u) )
  {
    *(_DWORD *)(v38 + 568) |= 0x80u;
    *(_DWORD *)(v11 + 1872) |= 0x10000u;
  }
LABEL_24:
  if ( !ndisAllowFlowControl && RtlEqualUnicodeString(Keyword, &FlowControlStr, 1u) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        3u,
        8u,
        0x1Fu,
        (LPGUID)&WPP_78fc2fada0c137ca2e9d99d042b3d7f2_Traceguids);
    }
    RegistryValues = 0;
    *ParameterValue = (PNDIS_CONFIGURATION_PARAMETER)&unk_1400FCAF8;
    goto LABEL_8;
  }
  if ( (*(_DWORD *)(v7[2] + 16LL) & 2) == 0
    || v7[4]
    || (RegistryValues = ndisOpenProtocolSubkey((__int64)v7), RegistryValues >= 0) )
  {
    v15 = (char *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, Keyword->Length + 2LL, '  DN');
    P = v15;
    v16 = v15;
    if ( v15 )
    {
      memmove(v15, Keyword->Buffer, Keyword->Length);
      v17 = ParameterValue;
      *(_WORD *)&v16[Keyword->Length] = 0;
      *(_QWORD *)(v7[2] + 40LL) = v16;
      *(_QWORD *)(v7[2] + 48LL) = ParameterValue;
      RegistryValues = RtlQueryRegistryValuesEx(
                         0x40000000u,
                         (PCWSTR)v7[4],
                         (PRTL_QUERY_REGISTRY_TABLE)(v7[2] + 24LL),
                         v7,
                         0LL);
      goto LABEL_28;
    }
    RegistryValues = -1073741670;
  }
  else
  {
    v17 = ParameterValue;
LABEL_28:
    if ( v11 )
    {
LABEL_29:
      if ( RegistryValues < 0 )
      {
        goto LABEL_8;
      }
    }
    else if ( RegistryValues < 0 )
    {
      if ( !RtlEqualUnicodeString(Keyword, &stru_1400F9E48, 1u) )
      {
        goto LABEL_8;
      }
      v30 = (_NDIS_M_DRIVER_BLOCK *)v7[1];
      if ( !v30
        || v30->Header.Type != 2
        || v30->MajorNdisVersion < 6u
        || (unsigned int)ndisReadUpperBindings(v30, &v39, &v36) )
      {
        goto LABEL_8;
      }
      v32 = v17;
      v31 = v39;
      RegistryValues = ndisSaveParameters((wchar_t *)L"UpperBindings", 7, v39, v36, v7, v32);
      if ( v31 )
      {
        ExFreePoolWithTag(v31, 0);
      }
      v17 = ParameterValue;
      goto LABEL_29;
    }
    v18 = *v17;
    if ( (*v17)->ParameterType == NdisParameterString )
    {
      if ( ParameterType )
      {
        if ( ParameterType == NdisParameterHexInteger )
        {
          RtlUnicodeStringToInteger((PCUNICODE_STRING)(v18 + 2), 0x10u, v18 + 2);
          (*v17)->ParameterType = NdisParameterHexInteger;
        }
      }
      else
      {
        RtlUnicodeStringToInteger((PCUNICODE_STRING)(v18 + 2), 0xAu, v18 + 2);
        (*v17)->ParameterType = NdisParameterInteger;
      }
    }
LABEL_8:
    if ( P && P != Keyword->Buffer )
    {
      ExFreePoolWithTag(P, 0);
    }
  }
  *v6 = (RegistryValues >> 31) & 0xC0000001;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      8u,
      0x20u,
      (LPGUID)&WPP_78fc2fada0c137ca2e9d99d042b3d7f2_Traceguids);
  }
}
