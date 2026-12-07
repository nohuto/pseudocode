/*
 * XREFs of ?ndisIfUpdateInterfaceOnInitialize@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_IF_BLOCK@@PEAU_NDIS_MINIPORT_ADAPTER_GENERAL_ATTRIBUTES@@@Z
 * Callers:
 *     ?ndisMInitializeAdapter@@YAHPEAU_NDIS_M_DRIVER_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_WRAPPER_CONFIGURATION_HANDLE@@PEAU_UNICODE_STRING@@PEAX@Z
 * Callees:
 *     ?ndisIfGetRcvAddressFromMiniport@@YAHPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisIfSetInterfaceState@@YAEPEAU_NDIS_MINIPORT_BLOCK@@EE@Z
 *     ?ndisIfUpdateInterfaceHiddenFlag@@YAXPEAU_NDIS_IF_BLOCK@@_N@Z
 *     ?ndisIfUpdatePersistedInterfaceInfo@@YAHPEAEKK0@Z
 *     ?ndisIfWriteBackPersistedInterface@@YAJPEAU_NDIS_IF_BLOCK@@@Z
 *     ?ndisNsiScheduleIfBlockRodChangeNotification@@YAJPEAU_NDIS_IF_BLOCK@@PEAEKK@Z
 *     ?ndisNsiSyncMiniportOperStatusNotification@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     memcmp
 *     memmove
 *     NdisCloseConfiguration
 *     ndisNsiSyncMiniportMediaConnectStateNotification
 *     NdisOpenConfigurationEx
 *     NdisReadConfiguration
 *     WPP_RECORDER_SF_qqq
 *     WPP_RECORDER_SF_qqqL
 */

__int64 __fastcall ndisIfUpdateInterfaceOnInitialize(
        struct _NDIS_MINIPORT_BLOCK *a1,
        struct _NDIS_IF_BLOCK *a2,
        struct _NDIS_MINIPORT_ADAPTER_GENERAL_ATTRIBUTES *a3)
{
  unsigned int IntegerData; // esi
  NDIS_STATUS v7; // eax
  __int64 v8; // rdx
  PVOID v9; // r12
  unsigned int v10; // edi
  unsigned int v11; // ecx
  size_t v12; // rsi
  size_t MacAddressLength; // rdi
  size_t v14; // r8
  size_t v15; // r8
  unsigned __int16 v16; // r15
  unsigned __int16 v17; // ax
  size_t v18; // r8
  unsigned __int16 v19; // ax
  _NDIS_MEDIUM MediaType; // eax
  char v21; // si
  _NDIS_PHYSICAL_MEDIUM PhysicalMediumType; // eax
  unsigned __int8 ifDeviceWakeUpEnable; // r13
  KIRQL v24; // di
  KIRQL v26; // [rsp+50h] [rbp-68h]
  int Status; // [rsp+54h] [rbp-64h] BYREF
  PVOID ConfigurationHandle; // [rsp+58h] [rbp-60h] BYREF
  PNDIS_CONFIGURATION_PARAMETER ParameterValue; // [rsp+60h] [rbp-58h] BYREF
  _NDIS_CONFIGURATION_OBJECT ConfigObject; // [rsp+68h] [rbp-50h] BYREF
  char v31; // [rsp+C0h] [rbp+8h]
  char v32; // [rsp+D8h] [rbp+20h]

  v32 = 0;
  *((_DWORD *)&ConfigObject.Header + 1) = 0;
  LOBYTE(IntegerData) = 0;
  *(&ConfigObject.Flags + 1) = 0;
  ConfigurationHandle = 0LL;
  ParameterValue = 0LL;
  v31 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qqq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x16u,
      0x10u,
      (LPGUID)&WPP_3d61bbabecaa38aa84130e7e4a2da4d6_Traceguids,
      a1,
      a2,
      a3);
  }
  ConfigObject.Header = (_NDIS_OBJECT_HEADER)1573289;
  ConfigObject.NdisHandle = a1;
  ConfigObject.Flags = 0;
  v7 = NdisOpenConfigurationEx(&ConfigObject, &ConfigurationHandle);
  v9 = ConfigurationHandle;
  v10 = v7;
  Status = v7;
  if ( v7 )
  {
    goto LABEL_42;
  }
  NdisReadConfiguration(&Status, &ParameterValue, ConfigurationHandle, &NdisDeviceTypeStr, NdisParameterInteger);
  if ( !Status )
  {
    IntegerData = ParameterValue->ParameterData.IntegerData;
  }
  Status = 0;
  v26 = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
  v11 = 0;
  a2->AccessType = a3->AccessType;
  a2->DirectionType = a3->DirectionType;
  a2->ifConnectorPresent = a3->IfConnectorPresent;
  a2->ConnectionType = a3->ConnectionType;
  a2->ifMtu = a3->MtuSize;
  a2->Flags = 0;
  if ( (a1->PnPFlags & 0x200000) != 0 )
  {
    a2->Flags = 1;
    v11 = 1;
  }
  if ( (a1->PnPFlags & 0x8000000) != 0 )
  {
    v11 |= 2u;
    a2->Flags = v11;
  }
  if ( (a1->PnPFlags & 0x400000) != 0 )
  {
    v11 |= 0x20u;
    a2->Flags = v11;
  }
  if ( (IntegerData & 1) != 0 )
  {
    v11 |= 0x40u;
    a2->Flags = v11;
  }
  if ( (a1->PnPFlags & 0x200000) != 0 && ndisAoAcCapable || (a1->FilterPnPFlags & 0x200) != 0 )
  {
    v11 |= 0x100u;
    a2->Flags = v11;
  }
  a2->ifFlags = v11;
  v12 = 32LL;
  MacAddressLength = a3->MacAddressLength;
  if ( a2->ifPhysAddress.Length == (_WORD)MacAddressLength )
  {
    v14 = a3->MacAddressLength;
    if ( (unsigned int)MacAddressLength >= 0x20 )
    {
      v14 = 32LL;
    }
    if ( !memcmp(a2->ifPhysAddress.Address, a3->CurrentMacAddress, v14) )
    {
      if ( (unsigned int)MacAddressLength >= 0x20 )
      {
        v15 = 32LL;
      }
      else
      {
        v15 = MacAddressLength;
      }
      v16 = MacAddressLength;
      if ( !memcmp(a2->PermanentPhysAddress.Address, a3->PermanentMacAddress, v15) )
      {
        goto LABEL_24;
      }
    }
    else
    {
      v16 = MacAddressLength;
    }
  }
  else
  {
    v16 = a3->MacAddressLength;
  }
  v31 = 1;
LABEL_24:
  v17 = 32;
  if ( (unsigned int)MacAddressLength < 0x20 )
  {
    v17 = v16;
  }
  a2->ifPhysAddress.Length = v17;
  if ( a3->MacAddressLength >= 0x20u )
  {
    v18 = 32LL;
  }
  else
  {
    v18 = a3->MacAddressLength;
  }
  memmove(a2->ifPhysAddress.Address, a3->CurrentMacAddress, v18);
  v19 = 32;
  if ( a3->MacAddressLength < 0x20u )
  {
    v19 = a3->MacAddressLength;
  }
  a2->PermanentPhysAddress.Length = v19;
  if ( a3->MacAddressLength < 0x20u )
  {
    v12 = a3->MacAddressLength;
  }
  memmove(a2->PermanentPhysAddress.Address, a3->PermanentMacAddress, v12);
  a2->XmitLinkSpeed = a3->XmitLinkSpeed;
  a2->RcvLinkSpeed = a3->RcvLinkSpeed;
  a2->MediaConnectState = a3->MediaConnectState;
  a2->MediaDuplexState = a3->MediaDuplexState;
  a2->SupportedStatistics = a3->SupportedStatistics;
  MediaType = a3->MediaType;
  if ( a2->MediaType == MediaType )
  {
    v21 = 0;
  }
  else
  {
    v21 = 1;
    a2->MediaType = MediaType;
    v32 = 1;
  }
  PhysicalMediumType = a3->PhysicalMediumType;
  if ( a2->PhysicalMediumType != PhysicalMediumType )
  {
    v21 = 1;
    a2->PhysicalMediumType = PhysicalMediumType;
    v32 = 1;
  }
  ifDeviceWakeUpEnable = a2->ifDeviceWakeUpEnable;
  a2->ifDeviceWakeUpEnable = a1->PMCapabilities61.Flags & 1;
  KeReleaseSpinLock(&ndisIfListLock, v26);
  ndisIfUpdateInterfaceHiddenFlag(a2, (a1->PnPFlags & 0x1000) != 0);
  if ( a2->Source == NdisIfBlockSourcePersistedNetSetup )
  {
    if ( (v21 || v31) && (int)ndisIfWriteBackPersistedInterface(a2) < 0 )
    {
      v10 = -1073741823;
      goto LABEL_42;
    }
  }
  else
  {
    if ( v32 )
    {
      Status = ndisIfUpdatePersistedInterfaceInfo(
                 (unsigned __int8 *)&a2->NetLuid,
                 8,
                 1076,
                 (unsigned __int8 *)&a2->MediaType);
      v10 = Status;
      if ( Status )
      {
        goto LABEL_42;
      }
    }
    if ( v31 )
    {
      Status = ndisIfUpdatePersistedInterfaceInfo(
                 (unsigned __int8 *)&a2->NetLuid,
                 68,
                 1088,
                 (unsigned __int8 *)&a2->ifPhysAddress);
      v10 = Status;
      if ( Status )
      {
        goto LABEL_42;
      }
    }
  }
  v24 = KeAcquireSpinLockRaiseToDpc(&a1->Lock);
  a1->MiniportThread = KeGetCurrentThread();
  ndisIfSetInterfaceState(a1, 0, v24);
  a1->MiniportThread = 0LL;
  KeReleaseSpinLock(&a1->Lock, v24);
  ndisNsiSyncMiniportOperStatusNotification(a1);
  ndisNsiSyncMiniportMediaConnectStateNotification((__int64)a1);
  ndisIfGetRcvAddressFromMiniport(a1);
  if ( ifDeviceWakeUpEnable != a2->ifDeviceWakeUpEnable )
  {
    ndisNsiScheduleIfBlockRodChangeNotification(
      a2,
      (void (__fastcall *)(_NDIS_WORK_ITEM *, void *))&a2->ifDeviceWakeUpEnable,
      1,
      641);
  }
  v10 = Status;
  v9 = ConfigurationHandle;
LABEL_42:
  if ( v9 )
  {
    NdisCloseConfiguration(v9);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qqqL(
      WPP_GLOBAL_Control->AutoLogContext,
      v8,
      0x16u,
      0x11u,
      (LPGUID)&WPP_3d61bbabecaa38aa84130e7e4a2da4d6_Traceguids,
      a1,
      a2,
      a3,
      v10);
  }
  return v10;
}
