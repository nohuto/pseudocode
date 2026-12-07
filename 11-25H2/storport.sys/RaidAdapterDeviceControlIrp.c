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
  __int64 v44; // r8
  __int64 v45; // r8
  __int64 v46; // r8
  __int64 v47; // r8
  __int64 v48; // r8
  __int64 v49; // rcx
  __int64 v50; // rdx
  unsigned int *v51; // rax
  __int64 v52; // rcx
  const EVENT_DESCRIPTOR *v53; // rdx
  unsigned __int64 v54; // rdx
  _BYTE *v55; // r9
  unsigned __int8 v56; // r10
  char v57; // r13
  char *v58; // r12
  unsigned int v59; // eax
  unsigned int v60; // ecx
  unsigned int v61; // r8d
  unsigned int *v62; // rax
  __int64 v63; // rax
  unsigned __int64 v64; // r11
  char v65; // r11
  char v66; // cl
  char v67; // r8
  _BYTE *v68; // rcx
  _BYTE *v69; // rax
  unsigned int v70; // eax
  char v71; // al
  __int64 v72; // rcx
  int v73; // eax
  __int64 v74; // [rsp+20h] [rbp-69h]
  int v75; // [rsp+20h] [rbp-69h]
  __int64 v76; // [rsp+28h] [rbp-61h]
  int v77; // [rsp+28h] [rbp-61h]
  __int64 v78; // [rsp+30h] [rbp-59h]
  unsigned int v79; // [rsp+30h] [rbp-59h]
  char v80; // [rsp+60h] [rbp-29h]
  char v81; // [rsp+60h] [rbp-29h]
  char v82; // [rsp+61h] [rbp-28h]
  unsigned __int8 v83; // [rsp+62h] [rbp-27h]
  char v84; // [rsp+63h] [rbp-26h]
  char v85[4]; // [rsp+64h] [rbp-25h] BYREF
  unsigned int v86; // [rsp+68h] [rbp-21h]
  unsigned int v87; // [rsp+6Ch] [rbp-1Dh]
  int v88; // [rsp+70h] [rbp-19h]
  unsigned __int64 v89; // [rsp+78h] [rbp-11h]
  GUID v90; // [rsp+80h] [rbp-9h] BYREF
  GUID Guid; // [rsp+90h] [rbp+7h] BYREF

  v2 = 0;
  Guid = 0LL;
  v3 = 0;
  v85[0] = 0;
  v6 = RaidAcquireAdapterRemoveLock(a1);
  v7 = *(_QWORD *)(a2 + 184);
  inserted = v6;
  v88 = v6;
  v9 = *(_DWORD *)(v7 + 24);
  if ( StorEtwLoggingEnabled )
  {
    IoGetActivityIdIrp((PIRP)a2, &Guid);
    if ( v9 == 315396
      || (v10 = v9 - 315412, (unsigned int)v10 <= 0x34) && (v7 = 0x11000011000001LL, _bittest64(&v7, v10)) )
    {
      if ( (byte_140176513 & 1) == 0 )
      {
        goto LABEL_10;
      }
      v14 = *(unsigned __int8 **)(a2 + 184);
      v79 = v9;
      v12 = v14[1];
      v77 = v14[1];
      v75 = *v14;
      v13 = (const EVENT_DESCRIPTOR *)&EventPassThrough;
    }
    else
    {
      if ( (byte_140176512 & 2) == 0 )
      {
        goto LABEL_10;
      }
      v11 = *(unsigned __int8 **)(a2 + 184);
      v79 = v9;
      v12 = v11[1];
      v77 = v11[1];
      v75 = *v11;
      v13 = (const EVENT_DESCRIPTOR *)&EventIOCTL;
    }
    McTemplateK0pddd_EtwWriteTransfer(v12, v13, &Guid, a2, v75, v77, v79);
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
    v90 = 0LL;
    IoGetActivityIdIrp((PIRP)a2, &v90);
    v17 = *(_QWORD *)(a2 + 184);
    if ( *(_BYTE *)v17 == 14 )
    {
      if ( (byte_140176512 & 8) == 0 )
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
        if ( (byte_140176512 & 0x40) != 0 )
        {
          v18 = *(int **)(a2 + 56);
          if ( v18 )
          {
            v2 = *v18;
          }
          LODWORD(v76) = *(_DWORD *)(a2 + 48);
          LODWORD(v74) = v2;
          McTemplateK0pqd_EtwWriteTransfer(v16, v17, &v90, a2, v74, v76);
        }
        goto LABEL_76;
      }
      if ( (byte_140176512 & 0x20) == 0 )
      {
        goto LABEL_76;
      }
      v19 = &EventPnpRequestComplete;
LABEL_75:
      LODWORD(v74) = *(_DWORD *)(a2 + 48);
      McTemplateK0pd_EtwWriteTransfer(v16, v19, &v90, a2, v74);
      goto LABEL_76;
    }
    if ( byte_140176511 >= 0 )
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
      v80 = 0;
      if ( *(_DWORD *)(v20 + 20) )
      {
        goto LABEL_76;
      }
      v27 = *(_DWORD *)(v20 + 56);
      v16 = 0LL;
      v87 = 0;
      v86 = v27;
      if ( !v27 )
      {
        goto LABEL_51;
      }
      v28 = v86;
      v29 = (unsigned int *)(v20 + 120);
      v89 = v20 + 120;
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
                inserted = v88;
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
                  v80 = 1;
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
            if ( v80 )
            {
              goto LABEL_50;
            }
            LODWORD(v16) = v87;
            v28 = v86;
          }
        }
        v16 = (unsigned int)(v16 + 1);
        v29 = (unsigned int *)(v89 + 4);
        v87 = v16;
        v89 += 4LL;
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
        LOBYTE(v78) = v21;
        LOBYTE(v76) = v33;
        LODWORD(v74) = *(_DWORD *)(a2 + 48);
        McTemplateK0pduuuuup_EtwWriteTransfer(v16, v20, &v90, a2, v74, v76, v78, v24, v2, v36, a2);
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
    LODWORD(v78) = (v9 >> 2) & 0xFFF;
    LODWORD(v76) = HIWORD(v9);
    WPP_SF_qqDD(
      WPP_GLOBAL_Control->Logger,
      0xAu,
      (__int64)&WPP_c993d06e46f0360d9a76b6ea46fb6c28_Traceguids,
      a1,
      a2,
      v76,
      v78);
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
            LockingObjectMetadata = RaidAdapterMFNDNameSpacePageMapControl(a1, a2, v48);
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
                LockingObjectMetadata = RaidAdapterReconfigureMFND(a1, a2, v47);
                goto LABEL_337;
              }
              goto LABEL_334;
            case 0x2D9CD4u:
              if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8)) || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
              {
                LockingObjectMetadata = RaidAdapterMFNDChildPFControl(a1, a2, v46);
                goto LABEL_337;
              }
              goto LABEL_334;
            case 0x2D9CE2u:
              if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8)) || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
              {
                LockingObjectMetadata = RaidAdapterMFNDNameSpaceWrite(a1, (PIRP)a2, v45);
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
              LockingObjectMetadata = RaidAdapterMFNDNameSpaceRead(a1, (PIRP)a2, v44);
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
              LockingObjectMetadata = RaidAdapterStorageInternalQueryPropertyIoctl(a1, a2, v85, v41);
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
          v90 = 0LL;
          IoGetActivityIdIrp((PIRP)a2, &v90);
          v50 = *(_QWORD *)(a2 + 184);
          switch ( *(_BYTE *)v50 )
          {
            case 0xE:
              if ( (byte_140176512 & 8) != 0 )
              {
                v53 = &EventNonReadWriteRequestComplete;
                goto LABEL_323;
              }
              break;
            case 0xF:
              if ( byte_140176511 < 0 )
              {
                v54 = *(_QWORD *)(v50 + 8);
                v55 = 0LL;
                v82 = 0;
                v56 = 0;
                v57 = 0;
                v81 = 0;
                v83 = 0;
                if ( *(_BYTE *)(v54 + 2) == 40 )
                {
                  v58 = 0LL;
                  v84 = 0;
                  if ( *(_DWORD *)(v54 + 20) )
                  {
                    break;
                  }
                  v59 = *(_DWORD *)(v54 + 56);
                  v60 = 0;
                  v86 = 0;
                  v87 = v59;
                  if ( v59 )
                  {
                    v61 = v87;
                    v62 = (unsigned int *)(v54 + 120);
                    v89 = v54 + 120;
                    do
                    {
                      v63 = *v62;
                      if ( (unsigned int)v63 >= 0x80 )
                      {
                        v64 = *(unsigned int *)(v54 + 16);
                        if ( (unsigned int)v63 < (unsigned int)v64 )
                        {
                          if ( *(_DWORD *)(v54 + v63) == 64 )
                          {
                            if ( v63 + 40 <= v64 )
                            {
                              if ( *(_BYTE *)(v54 + v63 + 10) )
                              {
                                v58 = (char *)((unsigned int)v63 + v54 + 24);
                              }
                              v55 = *(_BYTE **)(v54 + v63 + 16);
                              goto LABEL_282;
                            }
                          }
                          else if ( *(_DWORD *)(v54 + v63) == 65 )
                          {
                            if ( v63 + 56 <= v64 )
                            {
                              v84 = 1;
                              if ( *(_BYTE *)(v54 + v63 + 10) )
                              {
                                v58 = (char *)((unsigned int)v63 + v54 + 24);
                              }
                              v55 = *(_BYTE **)(v54 + (unsigned int)v63 + 16);
                              v56 = *(_BYTE *)(v54 + (unsigned int)v63 + 9);
                              v82 = *(_BYTE *)(v54 + v63 + 8);
                            }
                          }
                          else if ( *(_DWORD *)(v54 + v63) == 66 && v63 + 40 <= v64 )
                          {
                            if ( *(_DWORD *)(v54 + v63 + 12) )
                            {
                              v58 = (char *)(v63 + v54 + 32);
                            }
                            v55 = *(_BYTE **)(v54 + v63 + 24);
LABEL_282:
                            v65 = *(_BYTE *)(v54 + v63 + 8);
                            v56 = *(_BYTE *)(v54 + v63 + 9);
                            goto LABEL_292;
                          }
                          if ( v84 )
                          {
                            break;
                          }
                          v60 = v86;
                          v61 = v87;
                        }
                      }
                      ++v60;
                      v62 = (unsigned int *)(v89 + 4);
                      v86 = v60;
                      v89 += 4LL;
                    }
                    while ( v60 < v61 );
                    v65 = v82;
                  }
                  else
                  {
                    v65 = 0;
                  }
LABEL_292:
                  if ( !v58 )
                  {
                    break;
                  }
                  v66 = *v58;
                  v3 = 0;
                }
                else
                {
                  v66 = *(_BYTE *)(v54 + 72);
                  v55 = *(_BYTE **)(v54 + 32);
                  v56 = *(_BYTE *)(v54 + 11);
                  v65 = *(_BYTE *)(v54 + 4);
                  if ( *(_BYTE *)(v54 + 2) )
                  {
                    break;
                  }
                }
                if ( ((v66 - 8) & 0x5D) == 0 )
                {
                  v67 = *(_BYTE *)(v54 + 3);
                  if ( v67 == 1 || !v55 || !v56 )
                  {
                    goto LABEL_319;
                  }
                  LOBYTE(v54) = 0;
                  v68 = &v55[v56];
                  v69 = v55 + 8;
                  if ( (unsigned __int8)((*v55 & 0x7F) - 114) <= 1u )
                  {
                    if ( v69 <= v68 )
                    {
                      LOBYTE(v54) = 1;
                      v57 = v55[1] & 0xF;
                      v3 = v55[3];
                      v81 = v55[2];
                    }
                  }
                  else
                  {
                    if ( v69 <= v68 )
                    {
                      v57 = v55[2] & 0xF;
                      v70 = v56;
                      if ( (unsigned int)(unsigned __int8)v55[7] + 8 <= v56 )
                      {
                        v70 = (unsigned __int8)v55[7] + 8;
                      }
                      v54 = (unsigned __int64)&v55[v70];
                      if ( (unsigned __int64)(v55 + 13) > v54 )
                      {
                        v81 = 0;
                      }
                      else
                      {
                        v81 = v55[12];
                      }
                      if ( (unsigned __int64)(v55 + 14) > v54 )
                      {
                        v83 = 0;
                      }
                      else
                      {
                        v83 = v55[13];
                      }
                      LOBYTE(v54) = 1;
                    }
                    v3 = v83;
                  }
                  if ( (_BYTE)v54 )
                  {
                    v71 = v81;
                    v72 = v3;
                  }
                  else
                  {
LABEL_319:
                    v57 = 0;
                    v71 = 0;
                    v72 = 0LL;
                  }
                  LOBYTE(v78) = v65;
                  LOBYTE(v76) = v67;
                  LODWORD(v74) = *(_DWORD *)(a2 + 48);
                  McTemplateK0pduuuuup_EtwWriteTransfer(v72, v54, &v90, a2, v74, v76, v78, v57, v71, v72, a2);
                }
              }
              break;
            case 0x1B:
              if ( *(_BYTE *)(v50 + 1) == 7 && !*(_DWORD *)(v50 + 8) )
              {
                if ( (byte_140176512 & 0x40) != 0 )
                {
                  v51 = *(unsigned int **)(a2 + 56);
                  if ( v51 )
                  {
                    v52 = *v51;
                  }
                  else
                  {
                    v52 = 0LL;
                  }
                  LODWORD(v76) = *(_DWORD *)(a2 + 48);
                  LODWORD(v74) = v52;
                  McTemplateK0pqd_EtwWriteTransfer(v52, v50, &v90, a2, v74, v76);
                }
                break;
              }
              if ( (byte_140176512 & 0x20) != 0 )
              {
                v53 = &EventPnpRequestComplete;
LABEL_323:
                LODWORD(v74) = *(_DWORD *)(a2 + 48);
                McTemplateK0pd_EtwWriteTransfer(v49, v53, &v90, a2, v74);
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
            v73 = ExtensionAdapterIoctlPost(v40, a1, a2);
            v3 = v85[0];
            if ( v73 != -1073741822 )
            {
              inserted = v73;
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
    LODWORD(v78) = inserted;
    LODWORD(v76) = v9;
    WPP_SF_qqDD(
      WPP_GLOBAL_Control->Logger,
      0xBu,
      (__int64)&WPP_c993d06e46f0360d9a76b6ea46fb6c28_Traceguids,
      a1,
      a2,
      v76,
      v78);
  }
  if ( !v3 )
  {
    ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 336));
  }
  return (unsigned int)inserted;
}
