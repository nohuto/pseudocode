/*
 * XREFs of RaidAdapterDeviceControlIrp
 * Callers:
 *     RaDriverDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     ExtensionAdapterIoctlPost
 *     ExtensionAdapterIoctlPre
 *     ExtensionAdapterIoctlReplace
 *     Feature_SetPciLinkBandwidthIoctl__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pddd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     RaAdapterProtocolCommandIoctl
 *     RaAdapterSetTemperatureThresholdIoctl
 *     RaForwardIrp
 *     RaidAcquireAdapterRemoveLock
 *     RaidAdapterDiagnosticIoctl
 *     RaidAdapterHwFirmwareActivateIoctl
 *     RaidAdapterHwFirmwareDownloadIoctl
 *     RaidAdapterHwFirmwareGetInfoIoctl
 *     RaidAdapterMFNDChildPFControl
 *     RaidAdapterMFNDNameSpacePageMapControl
 *     RaidAdapterMFNDNameSpaceRead
 *     RaidAdapterMFNDNameSpaceWrite
 *     RaidAdapterMiniportProcessServiceRequest
 *     RaidAdapterPassThrough
 *     RaidAdapterPowerCapIoctl
 *     RaidAdapterQueryBootLunsIoctl
 *     RaidAdapterReconfigureMFND
 *     RaidAdapterRpmbRequest
 *     RaidAdapterScsiGetAddressIoctl
 *     RaidAdapterScsiGetCapabilitiesIoctl
 *     RaidAdapterScsiGetInquiryDataIoctl
 *     RaidAdapterScsiMiniportIoctlWithAddress
 *     RaidAdapterScsiRescanBusIoctl
 *     RaidAdapterSetBootLunIoctl
 *     RaidAdapterSetLedState
 *     RaidAdapterStorageBreakReservationIoctl
 *     RaidAdapterStorageDeviceResetIoctl
 *     RaidAdapterStorageGetInternalDataIoctl
 *     RaidAdapterStorageInternalQueryPropertyIoctl
 *     RaidAdapterStorageInternalSetPropertyIoctl
 *     RaidAdapterStorageNotificationConfigureIoctl
 *     RaidAdapterStorageNotificationGetInfoIoctl
 *     RaidAdapterStorageQueryPropertyIoctl
 *     RaidAdapterStorageResetBusIoctl
 *     RaidAdapterStorageSetPciLinkBandwidthIoctl
 *     RaidAdapterStorageSetPropertyIoctl
 *     RaidAdapterStorageTcgActivateLocking
 *     RaidAdapterStorageTcgAssignLockingObject
 *     RaidAdapterStorageTcgDeassignLockingObject
 *     RaidAdapterStorageTcgEnumerateLockingObjects
 *     RaidAdapterStorageTcgEraseLockingObject
 *     RaidAdapterStorageTcgGetLockingObjectMetadata
 *     RaidAdapterStorageTcgQueryCapability
 *     RaidAdapterStorageTcgResetState
 *     RaidAdapterStorageTcgRevertConfig
 *     RaidAdapterStorageTcgSetLockingObject
 *     RaidAdapterStorageTcgSetLockingObjectAuthKey
 *     RaidAdapterStorageTcgSetLockingObjectMetadata
 *     RaidAdapterStorageTcgSetSpAuthorityKey
 *     RaInsertDFxQueue
 *     RaIsDeviceDFxPoweredDown
 *     StorageGetSystemFeatureSupportIoctl
 *     WPP_SF_qqDD
 */

__int64 __fastcall RaidAdapterDeviceControlIrp(__int64 a1, __int64 a2)
{
  int v2; // edi
  unsigned __int8 v3; // r12
  int v6; // eax
  __int64 v7; // rcx
  int inserted; // r14d
  unsigned int v9; // r15d
  unsigned __int64 v10; // rax
  unsigned __int8 *v11; // rax
  __int64 v12; // rcx
  const EVENT_DESCRIPTOR *v13; // rdx
  unsigned __int8 *v14; // rax
  bool v15; // zf
  unsigned __int64 v16; // rcx
  __int64 v17; // rdx
  int *v18; // rax
  const EVENT_DESCRIPTOR *v19; // rdx
  unsigned __int64 v20; // rdx
  char v21; // r15
  _BYTE *v22; // r9
  unsigned __int8 v23; // r10
  char v24; // r11
  char v25; // r13
  char *v26; // rsi
  unsigned int v27; // eax
  unsigned int v28; // r8d
  unsigned int *v29; // rax
  __int64 v30; // rax
  unsigned __int64 v31; // r14
  char v32; // cl
  char v33; // r8
  _BYTE *v34; // rax
  unsigned int v35; // eax
  char v36; // al
  __int64 v37; // rcx
  __int64 v38; // r8
  int LockingObjectMetadata; // eax
  __int64 v40; // rcx
  char v41; // r9
  char v42; // r8
  __int64 v44; // rcx
  __int64 v45; // rdx
  unsigned int *v46; // rax
  __int64 v47; // rcx
  const EVENT_DESCRIPTOR *v48; // rdx
  unsigned __int64 v49; // rdx
  _BYTE *v50; // r9
  unsigned __int8 v51; // r10
  char v52; // r13
  char *v53; // r12
  unsigned int v54; // eax
  unsigned int v55; // ecx
  unsigned int v56; // r8d
  unsigned int *v57; // rax
  __int64 v58; // rax
  unsigned __int64 v59; // r11
  char v60; // r11
  char v61; // cl
  char v62; // r8
  _BYTE *v63; // rcx
  _BYTE *v64; // rax
  unsigned int v65; // eax
  char v66; // al
  __int64 v67; // rcx
  int v68; // eax
  __int64 v69; // [rsp+20h] [rbp-69h]
  int v70; // [rsp+20h] [rbp-69h]
  __int64 v71; // [rsp+28h] [rbp-61h]
  int v72; // [rsp+28h] [rbp-61h]
  __int64 v73; // [rsp+30h] [rbp-59h]
  unsigned int v74; // [rsp+30h] [rbp-59h]
  char v75; // [rsp+60h] [rbp-29h]
  char v76; // [rsp+60h] [rbp-29h]
  char v77; // [rsp+61h] [rbp-28h]
  unsigned __int8 v78; // [rsp+62h] [rbp-27h]
  char v79; // [rsp+63h] [rbp-26h]
  char v80[4]; // [rsp+64h] [rbp-25h] BYREF
  unsigned int v81; // [rsp+68h] [rbp-21h]
  unsigned int v82; // [rsp+6Ch] [rbp-1Dh]
  int v83; // [rsp+70h] [rbp-19h]
  unsigned __int64 v84; // [rsp+78h] [rbp-11h]
  GUID v85; // [rsp+80h] [rbp-9h] BYREF
  GUID Guid; // [rsp+90h] [rbp+7h] BYREF

  v2 = 0;
  Guid = 0LL;
  v3 = 0;
  v80[0] = 0;
  v6 = RaidAcquireAdapterRemoveLock(a1);
  v7 = *(_QWORD *)(a2 + 184);
  inserted = v6;
  v83 = v6;
  v9 = *(_DWORD *)(v7 + 24);
  if ( StorEtwLoggingEnabled )
  {
    IoGetActivityIdIrp((PIRP)a2, &Guid);
    if ( v9 == 315396
      || (v10 = v9 - 315412, (unsigned int)v10 <= 0x34) && (v7 = 0x11000011000001LL, _bittest64(&v7, v10)) )
    {
      if ( (byte_140176523 & 1) == 0 )
      {
        goto LABEL_10;
      }
      v14 = *(unsigned __int8 **)(a2 + 184);
      v74 = v9;
      v12 = v14[1];
      v72 = v14[1];
      v70 = *v14;
      v13 = (const EVENT_DESCRIPTOR *)&EventPassThrough;
    }
    else
    {
      if ( (byte_140176522 & 2) == 0 )
      {
        goto LABEL_10;
      }
      v11 = *(unsigned __int8 **)(a2 + 184);
      v74 = v9;
      v12 = v11[1];
      v72 = v11[1];
      v70 = *v11;
      v13 = (const EVENT_DESCRIPTOR *)&EventIOCTL;
    }
    McTemplateK0pddd_EtwWriteTransfer(v12, v13, &Guid, a2, v70, v72, v74);
  }
LABEL_10:
  if ( inserted < 0 )
  {
    v15 = StorEtwLoggingEnabled == 0;
    *(_QWORD *)(a2 + 56) = 0LL;
    *(_BYTE *)(a2 + 141) = -84;
    *(_DWORD *)(a2 + 48) = inserted;
    if ( v15 )
    {
      goto LABEL_76;
    }
    v85 = 0LL;
    IoGetActivityIdIrp((PIRP)a2, &v85);
    v17 = *(_QWORD *)(a2 + 184);
    if ( *(_BYTE *)v17 == 14 )
    {
      if ( (byte_140176522 & 8) == 0 )
      {
        goto LABEL_76;
      }
      v19 = &EventNonReadWriteRequestComplete;
      goto LABEL_75;
    }
    if ( *(_BYTE *)v17 != 15 )
    {
      if ( *(_BYTE *)v17 != 27 )
      {
        goto LABEL_76;
      }
      if ( *(_BYTE *)(v17 + 1) == 7 && !*(_DWORD *)(v17 + 8) )
      {
        if ( (byte_140176522 & 0x40) != 0 )
        {
          v18 = *(int **)(a2 + 56);
          if ( v18 )
          {
            v2 = *v18;
          }
          LODWORD(v71) = *(_DWORD *)(a2 + 48);
          LODWORD(v69) = v2;
          McTemplateK0pqd_EtwWriteTransfer(v16, v17, &v85, a2, v69, v71);
        }
        goto LABEL_76;
      }
      if ( (byte_140176522 & 0x20) == 0 )
      {
        goto LABEL_76;
      }
      v19 = &EventPnpRequestComplete;
LABEL_75:
      LODWORD(v69) = *(_DWORD *)(a2 + 48);
      McTemplateK0pd_EtwWriteTransfer(v16, v19, &v85, a2, v69);
      goto LABEL_76;
    }
    if ( byte_140176521 >= 0 )
    {
      goto LABEL_76;
    }
    v20 = *(_QWORD *)(v17 + 8);
    v21 = 0;
    v22 = 0LL;
    v23 = 0;
    v24 = 0;
    v25 = 0;
    if ( *(_BYTE *)(v20 + 2) == 40 )
    {
      v26 = 0LL;
      v75 = 0;
      if ( *(_DWORD *)(v20 + 20) )
      {
        goto LABEL_76;
      }
      v27 = *(_DWORD *)(v20 + 56);
      v16 = 0LL;
      v82 = 0;
      v81 = v27;
      if ( !v27 )
      {
        goto LABEL_51;
      }
      v28 = v81;
      v29 = (unsigned int *)(v20 + 120);
      v84 = v20 + 120;
      while ( 1 )
      {
        v30 = *v29;
        if ( (unsigned int)v30 >= 0x80 )
        {
          v31 = *(unsigned int *)(v20 + 16);
          if ( (unsigned int)v30 < (unsigned int)v31 )
          {
            if ( *(_DWORD *)(v30 + v20) == 64 )
            {
              v16 = v30 + 40;
              if ( v30 + 40 <= v31 )
              {
                if ( *(_BYTE *)(v30 + v20 + 10) )
                {
                  v26 = (char *)(v30 + v20 + 24);
                }
                v22 = *(_BYTE **)(v30 + v20 + 16);
LABEL_49:
                v23 = *(_BYTE *)(v30 + v20 + 9);
                v21 = *(_BYTE *)(v30 + v20 + 8);
LABEL_50:
                inserted = v83;
LABEL_51:
                if ( v26 )
                {
                  v32 = *v26;
                  goto LABEL_54;
                }
                goto LABEL_76;
              }
            }
            else
            {
              v16 = (unsigned int)(*(_DWORD *)(v30 + v20) - 65);
              if ( *(_DWORD *)(v30 + v20) == 65 )
              {
                v16 = v30 + 56;
                if ( v30 + 56 <= v31 )
                {
                  v75 = 1;
                  if ( *(_BYTE *)(v30 + v20 + 10) )
                  {
                    v26 = (char *)(v30 + v20 + 24);
                  }
                  v21 = *(_BYTE *)(v30 + v20 + 8);
                  v22 = *(_BYTE **)(v30 + v20 + 16);
                  v23 = *(_BYTE *)(v30 + v20 + 9);
                }
              }
              else if ( *(_DWORD *)(v30 + v20) == 66 )
              {
                v16 = v30 + 40;
                if ( v30 + 40 <= v31 )
                {
                  if ( *(_DWORD *)(v30 + v20 + 12) )
                  {
                    v26 = (char *)(v30 + v20 + 32);
                  }
                  v22 = *(_BYTE **)(v30 + v20 + 24);
                  goto LABEL_49;
                }
              }
            }
            if ( v75 )
            {
              goto LABEL_50;
            }
            LODWORD(v16) = v82;
            v28 = v81;
          }
        }
        v16 = (unsigned int)(v16 + 1);
        v29 = (unsigned int *)(v84 + 4);
        v82 = v16;
        v84 += 4LL;
        if ( (unsigned int)v16 >= v28 )
        {
          goto LABEL_50;
        }
      }
    }
    v32 = *(_BYTE *)(v20 + 72);
    v22 = *(_BYTE **)(v20 + 32);
    v23 = *(_BYTE *)(v20 + 11);
    v21 = *(_BYTE *)(v20 + 4);
    if ( *(_BYTE *)(v20 + 2) )
    {
      goto LABEL_76;
    }
LABEL_54:
    LOBYTE(v16) = v32 - 8;
    if ( (v16 & 0x5D) == 0 )
    {
      v33 = *(_BYTE *)(v20 + 3);
      if ( v33 == 1 || !v22 || !v23 )
      {
        goto LABEL_71;
      }
      LOBYTE(v20) = 0;
      v16 = (unsigned __int64)&v22[v23];
      v34 = v22 + 8;
      if ( (unsigned __int8)((*v22 & 0x7F) - 114) <= 1u )
      {
        if ( (unsigned __int64)v34 > v16 )
        {
          goto LABEL_69;
        }
        v25 = v22[2];
        v24 = v22[1] & 0xF;
        v3 = v22[3];
      }
      else
      {
        if ( (unsigned __int64)v34 > v16 )
        {
          goto LABEL_69;
        }
        v24 = v22[2] & 0xF;
        v35 = v23;
        if ( (unsigned int)(unsigned __int8)v22[7] + 8 <= v23 )
        {
          v35 = (unsigned __int8)v22[7] + 8;
        }
        v16 = (unsigned __int64)(v22 + 13);
        v20 = (unsigned __int64)&v22[v35];
        if ( (unsigned __int64)(v22 + 13) <= v20 )
        {
          v25 = v22[12];
        }
        if ( (unsigned __int64)(v22 + 14) <= v20 )
        {
          v3 = *(_BYTE *)v16;
        }
      }
      LOBYTE(v20) = 1;
LABEL_69:
      if ( (_BYTE)v20 )
      {
        LOBYTE(v2) = v25;
        v36 = v3;
LABEL_72:
        LOBYTE(v73) = v21;
        LOBYTE(v71) = v33;
        LODWORD(v69) = *(_DWORD *)(a2 + 48);
        McTemplateK0pduuuuup_EtwWriteTransfer(v16, v20, &v85, a2, v69, v71, v73, v24, v2, v36, a2);
        goto LABEL_76;
      }
LABEL_71:
      v24 = 0;
      v36 = 0;
      goto LABEL_72;
    }
LABEL_76:
    IofCompleteRequest((PIRP)a2, 0);
    return (unsigned int)inserted;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    LODWORD(v73) = (v9 >> 2) & 0xFFF;
    LODWORD(v71) = HIWORD(v9);
    WPP_SF_qqDD(
      WPP_GLOBAL_Control->Logger,
      0xAu,
      (__int64)&WPP_c993d06e46f0360d9a76b6ea46fb6c28_Traceguids,
      a1,
      a2,
      v71,
      v73);
  }
  inserted = ExtensionAdapterIoctlReplace(v7, a1, a2);
  if ( inserted == -1073741822 )
  {
    ExtensionAdapterIoctlPre(v37, a1, a2);
    if ( v9 > 0x2D5F90 )
    {
      if ( v9 > 0x2DDCD8 )
      {
        if ( v9 > 0x2DDFA0 )
        {
          switch ( v9 )
          {
            case 0x2DDFA4u:
              if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8)) || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
              {
                LockingObjectMetadata = RaidAdapterStorageTcgSetLockingObject(a1, (PIRP)a2);
                goto LABEL_337;
              }
              goto LABEL_334;
            case 0x2DDFACu:
              if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8)) || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
              {
                LockingObjectMetadata = RaidAdapterStorageTcgSetLockingObjectMetadata(a1, a2);
                goto LABEL_337;
              }
              goto LABEL_334;
            case 0x2DDFB0u:
              if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8)) || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
              {
                LockingObjectMetadata = RaidAdapterStorageTcgResetState(a1, a2);
                goto LABEL_337;
              }
              goto LABEL_334;
            case 0x32C000u:
            case 0x32C038u:
              LockingObjectMetadata = RaForwardIrp(*(_DEVICE_OBJECT **)(a1 + 24), (_IRP *)a2);
              goto LABEL_337;
          }
        }
        else
        {
          switch ( v9 )
          {
            case 0x2DDFA0u:
              if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8)) || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
              {
                LockingObjectMetadata = RaidAdapterStorageTcgEraseLockingObject(a1, (PIRP)a2);
                goto LABEL_337;
              }
              goto LABEL_334;
            case 0x2DDF84u:
              if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8)) || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
              {
                LockingObjectMetadata = RaidAdapterStorageTcgActivateLocking(a1, (PIRP)a2);
                goto LABEL_337;
              }
              goto LABEL_334;
            case 0x2DDF88u:
              if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8)) || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
              {
                LockingObjectMetadata = RaidAdapterStorageTcgRevertConfig(a1, (PIRP)a2);
                goto LABEL_337;
              }
              goto LABEL_334;
            case 0x2DDF8Cu:
              if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8)) || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
              {
                LockingObjectMetadata = RaidAdapterStorageTcgSetSpAuthorityKey(a1, (PIRP)a2);
                goto LABEL_337;
              }
              goto LABEL_334;
            case 0x2DDF94u:
              if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8)) || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
              {
                LockingObjectMetadata = RaidAdapterStorageTcgAssignLockingObject(a1, (PIRP)a2);
                goto LABEL_337;
              }
              goto LABEL_334;
            case 0x2DDF98u:
              if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8)) || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
              {
                LockingObjectMetadata = RaidAdapterStorageTcgDeassignLockingObject(a1, (PIRP)a2);
                goto LABEL_337;
              }
              goto LABEL_334;
            case 0x2DDF9Cu:
              if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8)) || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
              {
                LockingObjectMetadata = RaidAdapterStorageTcgSetLockingObjectAuthKey(a1, (PIRP)a2);
                goto LABEL_337;
              }
              goto LABEL_334;
          }
        }
      }
      else
      {
        if ( v9 == 3005656 )
        {
          if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8)) || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
          {
            LockingObjectMetadata = RaidAdapterMFNDNameSpacePageMapControl(a1, a2);
            goto LABEL_337;
          }
          goto LABEL_334;
        }
        if ( v9 > 0x2DD044 )
        {
          switch ( v9 )
          {
            case 0x2DD04Cu:
              if ( !(unsigned int)Feature_SetPciLinkBandwidthIoctl__private_IsEnabledDeviceUsageNoInline() )
              {
                inserted = -1073741637;
                goto LABEL_338;
              }
              LockingObjectMetadata = RaidAdapterStorageSetPciLinkBandwidthIoctl(a1, a2);
              goto LABEL_337;
            case 0x2DD200u:
              if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8)) || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
              {
                LockingObjectMetadata = RaAdapterSetTemperatureThresholdIoctl(a1, a2);
                goto LABEL_337;
              }
              goto LABEL_334;
            case 0x2DD3C0u:
              if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8)) || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
              {
                LockingObjectMetadata = RaAdapterProtocolCommandIoctl((__int64 *)a1, a2);
                goto LABEL_337;
              }
              goto LABEL_334;
            case 0x2DD684u:
              if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8)) || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
              {
                LockingObjectMetadata = RaidAdapterSetBootLunIoctl(a1, a2);
                goto LABEL_337;
              }
              goto LABEL_334;
            case 0x2DDC04u:
              if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8)) || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
              {
                LockingObjectMetadata = RaidAdapterHwFirmwareDownloadIoctl(a1, a2);
                goto LABEL_337;
              }
              goto LABEL_334;
            case 0x2DDC08u:
              if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8)) || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
              {
                LockingObjectMetadata = RaidAdapterHwFirmwareActivateIoctl(a1, a2);
                goto LABEL_337;
              }
              goto LABEL_334;
          }
        }
        else
        {
          switch ( v9 )
          {
            case 0x2DD044u:
              LockingObjectMetadata = RaidAdapterStorageNotificationConfigureIoctl(a1, a2);
              goto LABEL_337;
            case 0x2D5FA8u:
              if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8)) || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
              {
                LockingObjectMetadata = RaidAdapterStorageTcgGetLockingObjectMetadata(a1, a2);
                goto LABEL_337;
              }
              goto LABEL_334;
            case 0x2D93F4u:
              if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8)) || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
              {
                LockingObjectMetadata = RaidAdapterStorageInternalSetPropertyIoctl(a1, a2);
                goto LABEL_337;
              }
              goto LABEL_334;
            case 0x2D93FCu:
              if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8)) || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
              {
                LockingObjectMetadata = RaidAdapterStorageSetPropertyIoctl(a1, a2);
                goto LABEL_337;
              }
              goto LABEL_334;
            case 0x2D9CD0u:
              if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8)) || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
              {
                LockingObjectMetadata = RaidAdapterReconfigureMFND(a1, a2);
                goto LABEL_337;
              }
              goto LABEL_334;
            case 0x2D9CD4u:
              if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8)) || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
              {
                LockingObjectMetadata = RaidAdapterMFNDChildPFControl(a1, a2);
                goto LABEL_337;
              }
              goto LABEL_334;
            case 0x2D9CE2u:
              if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8)) || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
              {
                LockingObjectMetadata = RaidAdapterMFNDNameSpaceWrite(a1, (PIRP)a2);
                goto LABEL_337;
              }
              goto LABEL_334;
          }
        }
      }
      goto LABEL_255;
    }
    if ( v9 == 2973584 )
    {
      if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8)) || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
      {
        LockingObjectMetadata = RaidAdapterStorageTcgEnumerateLockingObjects(a1, a2);
        goto LABEL_337;
      }
      goto LABEL_334;
    }
    if ( v9 > 0x2D1680 )
    {
      if ( v9 > 0x2D4C1C )
      {
        switch ( v9 )
        {
          case 0x2D5000u:
            LockingObjectMetadata = RaidAdapterStorageResetBusIoctl(a1, a2);
            goto LABEL_337;
          case 0x2D5014u:
            if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8)) || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
            {
              LockingObjectMetadata = RaidAdapterStorageBreakReservationIoctl(a1, a2);
              goto LABEL_337;
            }
            goto LABEL_334;
          case 0x2D5020u:
            LockingObjectMetadata = RaidAdapterStorageDeviceResetIoctl(a1, a2);
            goto LABEL_337;
          case 0x2D5048u:
            LockingObjectMetadata = RaidAdapterStorageNotificationGetInfoIoctl(a1, a2);
            goto LABEL_337;
          case 0x2D5CDDu:
            if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8)) || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
            {
              LockingObjectMetadata = RaidAdapterMFNDNameSpaceRead(a1, (PIRP)a2);
              goto LABEL_337;
            }
            goto LABEL_334;
        }
      }
      else
      {
        switch ( v9 )
        {
          case 0x2D4C1Cu:
            LockingObjectMetadata = StorageGetSystemFeatureSupportIoctl((PIRP)a2);
            goto LABEL_337;
          case 0x2D1C00u:
            if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8)) || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
            {
              LockingObjectMetadata = RaidAdapterHwFirmwareGetInfoIoctl(a1, a2);
              goto LABEL_337;
            }
            goto LABEL_334;
          case 0x2D1C94u:
            if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8)) || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
            {
              LockingObjectMetadata = RaidAdapterPowerCapIoctl(a1, a2);
              goto LABEL_337;
            }
            goto LABEL_334;
          case 0x2D1C98u:
            if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8)) || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
            {
              LockingObjectMetadata = RaidAdapterRpmbRequest(a1, a2);
              goto LABEL_337;
            }
            goto LABEL_334;
          case 0x2D1CA0u:
            if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8)) || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
            {
              LockingObjectMetadata = RaidAdapterDiagnosticIoctl(a1, a2);
              goto LABEL_337;
            }
            goto LABEL_334;
          case 0x2D1CCCu:
            LockingObjectMetadata = RaidAdapterSetLedState(a1, a2);
            goto LABEL_337;
          case 0x2D1F80u:
            if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8)) || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
            {
              LockingObjectMetadata = RaidAdapterStorageTcgQueryCapability(a1, a2);
              goto LABEL_337;
            }
            goto LABEL_334;
        }
      }
      goto LABEL_255;
    }
    if ( v9 == 2954880 )
    {
      if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8)) || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
      {
        LockingObjectMetadata = RaidAdapterQueryBootLunsIoctl(a1, a2);
        goto LABEL_337;
      }
      goto LABEL_334;
    }
    if ( v9 > 0x4D014 )
    {
      if ( v9 == 315448 )
      {
        if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8)) || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
        {
          return RaidAdapterMiniportProcessServiceRequest(a1, a2);
        }
        goto LABEL_334;
      }
      if ( v9 == 315460 )
      {
LABEL_116:
        v42 = 0;
        goto LABEL_115;
      }
      if ( v9 != 315464 )
      {
        switch ( v9 )
        {
          case 0x2D11D4u:
            LockingObjectMetadata = RaidAdapterStorageGetInternalDataIoctl(a1, a2, v38);
            goto LABEL_337;
          case 0x2D13F8u:
            if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8)) || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
            {
              LockingObjectMetadata = RaidAdapterStorageInternalQueryPropertyIoctl(a1, a2, v80, v41);
              goto LABEL_337;
            }
            goto LABEL_334;
          case 0x2D1400u:
            if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8)) || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
            {
              LockingObjectMetadata = RaidAdapterStorageQueryPropertyIoctl((_DWORD *)a1, a2);
              goto LABEL_337;
            }
            goto LABEL_334;
        }
LABEL_255:
        v15 = StorEtwLoggingEnabled == 0;
        inserted = -1073741637;
        *(_DWORD *)(a2 + 48) = -1073741637;
        *(_BYTE *)(a2 + 141) = -84;
        if ( !v15 )
        {
          v85 = 0LL;
          IoGetActivityIdIrp((PIRP)a2, &v85);
          v45 = *(_QWORD *)(a2 + 184);
          switch ( *(_BYTE *)v45 )
          {
            case 0xE:
              if ( (byte_140176522 & 8) != 0 )
              {
                v48 = &EventNonReadWriteRequestComplete;
                goto LABEL_323;
              }
              break;
            case 0xF:
              if ( byte_140176521 < 0 )
              {
                v49 = *(_QWORD *)(v45 + 8);
                v50 = 0LL;
                v77 = 0;
                v51 = 0;
                v52 = 0;
                v76 = 0;
                v78 = 0;
                if ( *(_BYTE *)(v49 + 2) == 40 )
                {
                  v53 = 0LL;
                  v79 = 0;
                  if ( *(_DWORD *)(v49 + 20) )
                  {
                    break;
                  }
                  v54 = *(_DWORD *)(v49 + 56);
                  v55 = 0;
                  v81 = 0;
                  v82 = v54;
                  if ( v54 )
                  {
                    v56 = v82;
                    v57 = (unsigned int *)(v49 + 120);
                    v84 = v49 + 120;
                    do
                    {
                      v58 = *v57;
                      if ( (unsigned int)v58 >= 0x80 )
                      {
                        v59 = *(unsigned int *)(v49 + 16);
                        if ( (unsigned int)v58 < (unsigned int)v59 )
                        {
                          if ( *(_DWORD *)(v49 + v58) == 64 )
                          {
                            if ( v58 + 40 <= v59 )
                            {
                              if ( *(_BYTE *)(v49 + v58 + 10) )
                              {
                                v53 = (char *)((unsigned int)v58 + v49 + 24);
                              }
                              v50 = *(_BYTE **)(v49 + v58 + 16);
                              goto LABEL_282;
                            }
                          }
                          else if ( *(_DWORD *)(v49 + v58) == 65 )
                          {
                            if ( v58 + 56 <= v59 )
                            {
                              v79 = 1;
                              if ( *(_BYTE *)(v49 + v58 + 10) )
                              {
                                v53 = (char *)((unsigned int)v58 + v49 + 24);
                              }
                              v50 = *(_BYTE **)(v49 + (unsigned int)v58 + 16);
                              v51 = *(_BYTE *)(v49 + (unsigned int)v58 + 9);
                              v77 = *(_BYTE *)(v49 + v58 + 8);
                            }
                          }
                          else if ( *(_DWORD *)(v49 + v58) == 66 && v58 + 40 <= v59 )
                          {
                            if ( *(_DWORD *)(v49 + v58 + 12) )
                            {
                              v53 = (char *)(v58 + v49 + 32);
                            }
                            v50 = *(_BYTE **)(v49 + v58 + 24);
LABEL_282:
                            v60 = *(_BYTE *)(v49 + v58 + 8);
                            v51 = *(_BYTE *)(v49 + v58 + 9);
                            goto LABEL_292;
                          }
                          if ( v79 )
                          {
                            break;
                          }
                          v55 = v81;
                          v56 = v82;
                        }
                      }
                      ++v55;
                      v57 = (unsigned int *)(v84 + 4);
                      v81 = v55;
                      v84 += 4LL;
                    }
                    while ( v55 < v56 );
                    v60 = v77;
                  }
                  else
                  {
                    v60 = 0;
                  }
LABEL_292:
                  if ( !v53 )
                  {
                    break;
                  }
                  v61 = *v53;
                  v3 = 0;
                }
                else
                {
                  v61 = *(_BYTE *)(v49 + 72);
                  v50 = *(_BYTE **)(v49 + 32);
                  v51 = *(_BYTE *)(v49 + 11);
                  v60 = *(_BYTE *)(v49 + 4);
                  if ( *(_BYTE *)(v49 + 2) )
                  {
                    break;
                  }
                }
                if ( ((v61 - 8) & 0x5D) == 0 )
                {
                  v62 = *(_BYTE *)(v49 + 3);
                  if ( v62 == 1 || !v50 || !v51 )
                  {
                    goto LABEL_319;
                  }
                  LOBYTE(v49) = 0;
                  v63 = &v50[v51];
                  v64 = v50 + 8;
                  if ( (unsigned __int8)((*v50 & 0x7F) - 114) <= 1u )
                  {
                    if ( v64 <= v63 )
                    {
                      LOBYTE(v49) = 1;
                      v52 = v50[1] & 0xF;
                      v3 = v50[3];
                      v76 = v50[2];
                    }
                  }
                  else
                  {
                    if ( v64 <= v63 )
                    {
                      v52 = v50[2] & 0xF;
                      v65 = v51;
                      if ( (unsigned int)(unsigned __int8)v50[7] + 8 <= v51 )
                      {
                        v65 = (unsigned __int8)v50[7] + 8;
                      }
                      v49 = (unsigned __int64)&v50[v65];
                      if ( (unsigned __int64)(v50 + 13) > v49 )
                      {
                        v76 = 0;
                      }
                      else
                      {
                        v76 = v50[12];
                      }
                      if ( (unsigned __int64)(v50 + 14) > v49 )
                      {
                        v78 = 0;
                      }
                      else
                      {
                        v78 = v50[13];
                      }
                      LOBYTE(v49) = 1;
                    }
                    v3 = v78;
                  }
                  if ( (_BYTE)v49 )
                  {
                    v66 = v76;
                    v67 = v3;
                  }
                  else
                  {
LABEL_319:
                    v52 = 0;
                    v66 = 0;
                    v67 = 0LL;
                  }
                  LOBYTE(v73) = v60;
                  LOBYTE(v71) = v62;
                  LODWORD(v69) = *(_DWORD *)(a2 + 48);
                  McTemplateK0pduuuuup_EtwWriteTransfer(v67, v49, &v85, a2, v69, v71, v73, v52, v66, v67, a2);
                }
              }
              break;
            case 0x1B:
              if ( *(_BYTE *)(v45 + 1) == 7 && !*(_DWORD *)(v45 + 8) )
              {
                if ( (byte_140176522 & 0x40) != 0 )
                {
                  v46 = *(unsigned int **)(a2 + 56);
                  if ( v46 )
                  {
                    v47 = *v46;
                  }
                  else
                  {
                    v47 = 0LL;
                  }
                  LODWORD(v71) = *(_DWORD *)(a2 + 48);
                  LODWORD(v69) = v47;
                  McTemplateK0pqd_EtwWriteTransfer(v47, v45, &v85, a2, v69, v71);
                }
                break;
              }
              if ( (byte_140176522 & 0x20) != 0 )
              {
                v48 = &EventPnpRequestComplete;
LABEL_323:
                LODWORD(v69) = *(_DWORD *)(a2 + 48);
                McTemplateK0pd_EtwWriteTransfer(v44, v48, &v85, a2, v69);
              }
              break;
          }
        }
        IofCompleteRequest((PIRP)a2, 0);
        goto LABEL_338;
      }
    }
    else if ( v9 != 315412 )
    {
      switch ( v9 )
      {
        case 0x4100Cu:
          LockingObjectMetadata = RaidAdapterScsiGetInquiryDataIoctl(a1, a2);
          goto LABEL_337;
        case 0x41010u:
          LockingObjectMetadata = RaidAdapterScsiGetCapabilitiesIoctl(a1, a2);
          goto LABEL_337;
        case 0x41018u:
          LockingObjectMetadata = RaidAdapterScsiGetAddressIoctl(a1, a2);
          goto LABEL_337;
        case 0x4101Cu:
          LockingObjectMetadata = RaidAdapterScsiRescanBusIoctl(a1, a2);
          goto LABEL_337;
      }
      if ( v9 != 315396 )
      {
        if ( v9 == 315400 )
        {
          if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8)) || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
          {
            LockingObjectMetadata = RaidAdapterScsiMiniportIoctlWithAddress(a1, a2, 0, 0, 0, 2);
LABEL_337:
            inserted = LockingObjectMetadata;
LABEL_338:
            v68 = ExtensionAdapterIoctlPost(v40, a1, a2);
            v3 = v80[0];
            if ( v68 != -1073741822 )
            {
              inserted = v68;
            }
            goto LABEL_340;
          }
LABEL_334:
          inserted = RaInsertDFxQueue(*(_QWORD **)(a1 + 8), a2);
          if ( !inserted )
          {
            inserted = 259;
          }
          goto LABEL_338;
        }
        goto LABEL_255;
      }
      goto LABEL_116;
    }
    v42 = 1;
LABEL_115:
    LockingObjectMetadata = RaidAdapterPassThrough(a1, a2, v42);
    goto LABEL_337;
  }
LABEL_340:
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    LODWORD(v73) = inserted;
    LODWORD(v71) = v9;
    WPP_SF_qqDD(
      WPP_GLOBAL_Control->Logger,
      0xBu,
      (__int64)&WPP_c993d06e46f0360d9a76b6ea46fb6c28_Traceguids,
      a1,
      a2,
      v71,
      v73);
  }
  if ( !v3 )
  {
    ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 336));
  }
  return (unsigned int)inserted;
}
