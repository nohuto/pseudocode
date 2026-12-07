/*
 * XREFs of NdisOpenConfigurationEx
 * Callers:
 *     ?DisableMagicPacketKeyword@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisGetMiniportInfo@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_MINIPORT_ADAPTER_GENERAL_ATTRIBUTES@@PEAJPEAE2@Z
 *     ?ndisIfUpdateInterfaceOnInitialize@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_IF_BLOCK@@PEAU_NDIS_MINIPORT_ADAPTER_GENERAL_ATTRIBUTES@@@Z
 *     ?ndisIovCreateDefaultNicSwitch@@YAHPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisMFindNumaNode@@YAHPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisMInitializeAdapter@@YAHPEAU_NDIS_M_DRIVER_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_WRAPPER_CONFIGURATION_HANDLE@@PEAU_UNICODE_STRING@@PEAX@Z
 *     ?ndisOidPostIovNicSwitchParameters@@YAXPEAU_NDIS_REQ_TRACKER@@@Z
 *     ?ndisPDReadKeywords@@YAJPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisReadDataLinkLayerKeywords@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisReadMiniportDefaultPortAuthStates@@YAHPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisReadModernStandyWoLMagicPacketKeywords@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisReadNicAutoPowerSaverTimeoutKeywords@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisReadOffloadRegistry@@YAHPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisReadRssKeywords@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisReadSSTimeoutKeywords@@_Y2PAGE@@AXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisUpdateHDSplitKeyword@@YAHPEAU_NDIS_MINIPORT_BLOCK@@K@Z
 *     ?ndisUpdateOffloadKeywords@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OFFLOAD_PARAMETERS@@@Z
 *     ?ndisWmiSetPMAdminConfig@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_WMI_PM_ADMIN_CONFIG@@@Z
 *     ndisIfGetFilterIfInfoFromRegistry
 *     ndisIfSetFilterIfInfoInRegistry
 * Callees:
 *     ?ndisGetOrCreateFilterInstanceKey@@YAHPEBU_UNICODE_STRING@@PEAU_NDIS_FILTER_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@EPEAEPEAU1@@Z
 *     ndisAllocateConfigurationString
 *     NdisOpenConfiguration
 *     NdisOpenProtocolConfiguration
 *     ndisWdfOpenConfiguration
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qL
 */

NDIS_STATUS __stdcall NdisOpenConfigurationEx(
        PNDIS_CONFIGURATION_OBJECT ConfigObject,
        PNDIS_HANDLE ConfigurationHandle)
{
  char *NdisHandle; // rsi
  char v5; // r14
  NDIS_STATUS v6; // edi
  const UNICODE_STRING *v7; // rcx
  const UNICODE_STRING *v8; // r8
  const UNICODE_STRING *v9; // rdx
  bool v10; // zf
  __int64 v11; // rdx
  int v12; // eax
  UNICODE_STRING Destination; // [rsp+40h] [rbp-20h] BYREF
  UNICODE_STRING GuidString; // [rsp+50h] [rbp-10h] BYREF
  unsigned __int8 v16; // [rsp+A0h] [rbp+40h] BYREF
  int Status; // [rsp+B0h] [rbp+50h] BYREF

  NdisHandle = (char *)ConfigObject->NdisHandle;
  Status = 0;
  v5 = 0;
  *(_QWORD *)&Destination.Length = 0LL;
  Destination.Buffer = 0LL;
  *(_QWORD *)&GuidString.Length = 0LL;
  GuidString.Buffer = 0LL;
  v16 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      8u,
      0x13u,
      (LPGUID)&WPP_78fc2fada0c137ca2e9d99d042b3d7f2_Traceguids,
      ConfigObject);
  }
  if ( ConfigObject->Header.Type != 0xA9 || ConfigObject->Header.Size < 0x14u || !ConfigObject->Header.Revision )
  {
    return -1073741811;
  }
  switch ( *NdisHandle )
  {
    case 2:
      if ( (unsigned __int8)NdisHandle[24] >= 6u )
      {
        NdisOpenProtocolConfiguration(&Status, ConfigurationHandle, (UNICODE_STRING *)(NdisHandle + 488));
        v6 = Status;
      }
      else
      {
        v6 = -1073741637;
      }
      goto LABEL_31;
    case 3:
      v7 = (const UNICODE_STRING *)(NdisHandle + 72);
      goto LABEL_15;
    case 4:
      v7 = (const UNICODE_STRING *)(NdisHandle + 144);
LABEL_15:
      v8 = 0LL;
      v9 = 0LL;
      goto LABEL_16;
    case 5:
      if ( (ConfigObject->Flags & 1) == 0 )
      {
        if ( !RtlStringFromGUID(
                (const GUID *const)(*(_QWORD *)(*((_QWORD *)NdisHandle + 4) + 16LL) + 4008LL),
                &GuidString) )
        {
          v5 = 1;
          v12 = ndisAllocateConfigurationString(
                  (const UNICODE_STRING *)(*((_QWORD *)NdisHandle + 2) + 144LL),
                  &GuidString,
                  &ndisFilterAdapterStr,
                  &Destination);
          goto LABEL_29;
        }
LABEL_30:
        v6 = -1073741823;
        goto LABEL_31;
      }
      v11 = *((_QWORD *)NdisHandle + 2);
      if ( (*(_DWORD *)(*(_QWORD *)(v11 + 336) + 40LL) & 2) == 0 )
      {
        goto LABEL_30;
      }
      v12 = ndisGetOrCreateFilterInstanceKey(
              (const struct _UNICODE_STRING *)(v11 + 144),
              (struct _NDIS_FILTER_BLOCK *)NdisHandle,
              *((struct _NDIS_MINIPORT_BLOCK **)NdisHandle + 4),
              0,
              &v16,
              &Destination);
LABEL_29:
      v6 = v12;
      Status = v12;
      v10 = v12 == 0;
LABEL_17:
      if ( v10 )
      {
        NdisOpenProtocolConfiguration(&Status, ConfigurationHandle, &Destination);
LABEL_19:
        v6 = Status;
      }
LABEL_31:
      if ( Destination.Buffer )
      {
        ExFreePoolWithTag(Destination.Buffer, 0);
      }
      if ( !v6 && *ConfigurationHandle )
      {
        *((_QWORD *)*ConfigurationHandle + 1) = NdisHandle;
      }
      if ( v5 )
      {
        RtlFreeUnicodeString(&GuidString);
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_qL(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          8u,
          0x14u,
          (LPGUID)&WPP_78fc2fada0c137ca2e9d99d042b3d7f2_Traceguids,
          ConfigObject,
          v6);
      }
      return v6;
    case 10:
      NdisOpenConfiguration(&Status, ConfigurationHandle, NdisHandle);
      goto LABEL_19;
    case 17:
      if ( (*((_DWORD *)NdisHandle + 30) & 0x80u) == 0 || (*((_DWORD *)NdisHandle + 30) & 0x100) != 0 )
      {
        NdisOpenConfiguration(&Status, ConfigurationHandle, *((NDIS_HANDLE *)NdisHandle + 500));
        v6 = Status;
      }
      else
      {
        v6 = ndisWdfOpenConfiguration((__int64)NdisHandle, ConfigurationHandle);
      }
      goto LABEL_31;
    case 18:
      v8 = (const UNICODE_STRING *)&ndisAdapterStr;
      v9 = (const UNICODE_STRING *)(*((_QWORD *)NdisHandle + 2) + 3792LL);
      v7 = (const UNICODE_STRING *)(*((_QWORD *)NdisHandle + 3) + 72LL);
LABEL_16:
      v6 = ndisAllocateConfigurationString(v7, v9, v8, &Destination);
      Status = v6;
      v10 = v6 == 0;
      goto LABEL_17;
    case -122:
      NdisOpenProtocolConfiguration(&Status, ConfigurationHandle, *((UNICODE_STRING **)NdisHandle + 1));
      v6 = Status;
      goto LABEL_31;
    default:
      goto LABEL_30;
  }
}
