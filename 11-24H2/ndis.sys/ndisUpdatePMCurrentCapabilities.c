/*
 * XREFs of ?ndisUpdatePMCurrentCapabilities@@YAEPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callers:
 *     ?ndisMInitializeAdapter@@YAHPEAU_NDIS_M_DRIVER_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_WRAPPER_CONFIGURATION_HANDLE@@PEAU_UNICODE_STRING@@PEAX@Z
 *     ?ndisPmInitializeMiniport@@_Y2PAGENPNP@@AHPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisQueuedUpdatePMCapabilities@@_Y2PAGE@@AXPEAU_NDIS_WORK_ITEM@@PEAX@Z
 * Callees:
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAE@Z
 *     ?ndisConvertPMCapabilitiesToPnp@@YAXPEAU_NDIS_PM_CAPABILITIES@@PEAU_NDIS_PNP_CAPABILITIES@@@Z
 *     WPP_RECORDER_SF_qZ
 */

bool __fastcall ndisUpdatePMCurrentCapabilities(struct _NDIS_MINIPORT_BLOCK *a1)
{
  __int128 v1; // xmm0
  __int128 v3; // xmm1
  unsigned int MediaSpecificWakeUpEvents; // eax
  __int128 v5; // xmm0
  unsigned int Flags; // ecx
  unsigned int Value; // eax
  unsigned int v8; // edx
  _NDIS_M_DRIVER_BLOCK *DriverHandle; // rax
  unsigned int v10; // ecx
  unsigned int v11; // ecx
  __int64 v12; // rdx
  unsigned int v13; // ecx
  KIRQL v14; // dl
  unsigned int v15; // r9d
  unsigned int SupportedProtocolOffloads; // edx
  unsigned int PnPCapabilities; // r8d
  _NDIS_DEVICE_POWER_STATE MinMagicPacketWakeUp; // ecx
  _NDIS_DEVICE_POWER_STATE MinPatternWakeUp; // ecx
  unsigned int SupportedWoLPacketPatterns; // eax
  __int128 v22; // [rsp+40h] [rbp-48h]
  __int128 v23; // [rsp+50h] [rbp-38h]
  __int128 v24; // [rsp+60h] [rbp-28h]
  __int64 v25; // [rsp+70h] [rbp-18h]
  unsigned __int8 v26; // [rsp+90h] [rbp+8h] BYREF

  v1 = *(_OWORD *)&a1->PMAdvertisedCapabilities.Header.Type;
  v26 = 0;
  v22 = v1;
  v23 = *(_OWORD *)&a1->PMAdvertisedCapabilities.MaxWoLPatternSize;
  v24 = *(_OWORD *)&a1->PMAdvertisedCapabilities.NumArpOffloadIPv4Addresses;
  v25 = *(_QWORD *)&a1->PMAdvertisedCapabilities.MinLinkChangeWakeUp;
  v3 = *(_OWORD *)&a1->PMHardwareCapabilities.MaxWoLPatternSize;
  MediaSpecificWakeUpEvents = a1->PMHardwareCapabilities.MediaSpecificWakeUpEvents;
  *(_OWORD *)&a1->PMAdvertisedCapabilities.Header.Type = *(_OWORD *)&a1->PMHardwareCapabilities.Header.Type;
  v5 = *(_OWORD *)&a1->PMHardwareCapabilities.NumArpOffloadIPv4Addresses;
  *(_OWORD *)&a1->PMAdvertisedCapabilities.MaxWoLPatternSize = v3;
  *(_QWORD *)&v3 = *(_QWORD *)&a1->PMHardwareCapabilities.MinLinkChangeWakeUp;
  *(_OWORD *)&a1->PMAdvertisedCapabilities.NumArpOffloadIPv4Addresses = v5;
  *(_QWORD *)&a1->PMAdvertisedCapabilities.MinLinkChangeWakeUp = v3;
  a1->PMAdvertisedCapabilities.MediaSpecificWakeUpEvents = MediaSpecificWakeUpEvents;
  *(_QWORD *)&a1->PMAdvertisedCapabilities.Flags = 0LL;
  a1->PMAdvertisedCapabilities.SupportedProtocolOffloads = 0;
  *(_QWORD *)&a1->PMAdvertisedCapabilities.MinMagicPacketWakeUp = 0LL;
  a1->PMAdvertisedCapabilities.MinLinkChangeWakeUp = NdisDeviceStateUnspecified;
  Flags = a1->PMHardwareCapabilities.Flags;
  if ( (Flags & 0x10) != 0 )
  {
    a1->PMAdvertisedCapabilities.Flags = 16;
  }
  if ( (a1->PnPFlags & 1) != 0
    && (a1->PnPCapabilities & 8) == 0
    && (unsigned int)(a1->DeviceCaps.DeviceWake - 2) <= 2
    && a1->DeviceCaps.SystemWake )
  {
    if ( (Flags & 4) != 0 && !ndisDefaultNapsState )
    {
      Value = a1->PMAdminConfig.Value;
      if ( (Value & 0xC000) == 0 )
      {
        a1->PMAdminConfig.Value = Value & 0xFFFF0FFF | 0xA000;
      }
    }
    if ( (a1->Flags & 0x80u) != 0
      && (a1->Flags & 0x100) == 0
      && (a1->PMAdminConfig.Value & 0x3000) == 0x2000
      && (v8 = a1->PMHardwareCapabilities.Flags, (v8 & 6) != 0)
      || (a1->MajorNdisVersion > 6u || a1->MajorNdisVersion == 6 && a1->MinorNdisVersion >= 0x1Eu)
      && (a1->Flags & 0x20000) == 0
      && (DriverHandle = a1->DriverHandle, DriverHandle->IdleNotificationHandler)
      && DriverHandle->CancelIdleNotificationHandler
      && (a1->PMAdminConfig.Value & 0x3000) == 0x2000
      && (v8 = a1->PMHardwareCapabilities.Flags, (v8 & 6) != 0) )
    {
      v10 = a1->PMAdvertisedCapabilities.Flags | 2;
      a1->PMAdvertisedCapabilities.Flags = v10;
      if ( (v8 & 4) != 0 )
      {
        v11 = v10 | 4;
        v12 = v8 & 0xC;
        a1->PMAdvertisedCapabilities.Flags = v11;
        if ( (_BYTE)v12 == 12 )
        {
          a1->PMAdvertisedCapabilities.Flags = v11 | 8;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_qZ(
              WPP_GLOBAL_Control->AutoLogContext,
              v12,
              9u,
              0x92u,
              (LPGUID)&WPP_33b5c7f837793d19eb735ddb4a4631dd_Traceguids,
              (char)a1,
              &a1->pAdapterInstanceName->Length);
          }
        }
      }
    }
    if ( (a1->PMHardwareCapabilities.Flags & 1) != 0 )
    {
      a1->PMAdvertisedCapabilities.Flags |= 1u;
    }
    a1->PMAdvertisedCapabilities.MinLinkChangeWakeUp = a1->PMHardwareCapabilities.MinLinkChangeWakeUp;
    NDIS_ACQUIRE_MINIPORT_SPIN_LOCK(a1, &v26);
    if ( ndisAoAcCapable
      || ndisAoAcTest
      || a1->MajorNdisVersion <= 6u && (a1->MajorNdisVersion != 6 || a1->MinorNdisVersion < 0x14u)
      || (unsigned int)(a1->PMAdvertisedCapabilities.MinLinkChangeWakeUp - 2) > 2
      || a1->MediaDisconnectTimeOut == 0xFFFF
      || (v13 = a1->PMAdminConfig.Value, (v13 & 0x30) == 0x10)
      || (v13 & 0x3000) == 0x2000
      || a1->MediaType
      || a1->PhysicalMediumType != NdisPhysicalMedium802_3
      || !a1->S0WakeupSupported
      || (a1->Flags & 0x80u) != 0 )
    {
      a1->WSyncFlags &= ~8u;
    }
    else
    {
      a1->WSyncFlags |= 8u;
    }
    v14 = v26;
    a1->MiniportThread = 0LL;
    KeReleaseSpinLock(&a1->Lock, v14);
    v15 = a1->PMAdminConfig.Value;
    SupportedProtocolOffloads = a1->PMHardwareCapabilities.SupportedProtocolOffloads;
    a1->PMAdvertisedCapabilities.SupportedProtocolOffloads = SupportedProtocolOffloads;
    if ( (v15 & 0xC0) == 0x40 )
    {
      SupportedProtocolOffloads &= ~1u;
      a1->PMAdvertisedCapabilities.SupportedProtocolOffloads = SupportedProtocolOffloads;
    }
    if ( (v15 & 0x300) == 0x100 )
    {
      SupportedProtocolOffloads &= ~2u;
      a1->PMAdvertisedCapabilities.SupportedProtocolOffloads = SupportedProtocolOffloads;
    }
    if ( (v15 & 0xC00) == 0x400 )
    {
      SupportedProtocolOffloads &= ~0x80u;
      a1->PMAdvertisedCapabilities.SupportedProtocolOffloads = SupportedProtocolOffloads;
    }
    PnPCapabilities = a1->PnPCapabilities;
    if ( (PnPCapabilities & 0x10000000) != 0
      && (SupportedProtocolOffloads & 1) == 0
      && a1->MiniportPhysicalMediumType != NdisPhysicalMediumWirelessWan )
    {
      PnPCapabilities |= 0x100u;
      a1->PnPCapabilities = PnPCapabilities;
    }
    if ( (PnPCapabilities & 0x10) == 0 )
    {
      MinMagicPacketWakeUp = a1->PMHardwareCapabilities.MinMagicPacketWakeUp;
      if ( (unsigned int)(MinMagicPacketWakeUp - 2) <= 2 && ((PnPCapabilities & 0x100) != 0 || (v15 & 0xC) != 4) )
      {
        a1->PMAdvertisedCapabilities.SupportedWoLPacketPatterns = 2;
        a1->PMAdvertisedCapabilities.MinMagicPacketWakeUp = MinMagicPacketWakeUp;
      }
      MinPatternWakeUp = a1->PMHardwareCapabilities.MinPatternWakeUp;
      if ( (unsigned int)(MinPatternWakeUp - 2) <= 2 && (v15 & 3) != 1 && (PnPCapabilities & 0x100) == 0 )
      {
        SupportedWoLPacketPatterns = a1->PMHardwareCapabilities.SupportedWoLPacketPatterns;
        if ( (SupportedWoLPacketPatterns & 1) != 0 )
        {
          a1->PMAdvertisedCapabilities.SupportedWoLPacketPatterns |= 1u;
          a1->PMAdvertisedCapabilities.MinPatternWakeUp = MinPatternWakeUp;
        }
        a1->PMAdvertisedCapabilities.SupportedWoLPacketPatterns |= SupportedWoLPacketPatterns & 0xFFFFFFFC;
      }
    }
  }
  ndisConvertPMCapabilitiesToPnp(&a1->PMAdvertisedCapabilities, &a1->PMCapabilities61);
  return *(_QWORD *)&a1->PMAdvertisedCapabilities.Flags != *(_QWORD *)((char *)&v22 + 4)
      || a1->PMAdvertisedCapabilities.SupportedProtocolOffloads != HIDWORD(v23)
      || *(_QWORD *)&a1->PMAdvertisedCapabilities.MinMagicPacketWakeUp != *((_QWORD *)&v24 + 1)
      || a1->PMAdvertisedCapabilities.MinLinkChangeWakeUp != (_DWORD)v25;
}
