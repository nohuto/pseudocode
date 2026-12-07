/*
 * XREFs of RaUnitDeviceControlIrp
 * Callers:
 *     RaDriverDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     ExtensionUnitIoctlPost
 *     ExtensionUnitIoctlPre
 *     ExtensionUnitIoctlReplace
 *     Feature_SetPciLinkBandwidthIoctl__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pddd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     RaidAdapterStorageDeviceResetIoctl
 *     RaidAdapterStorageResetBusIoctl
 *     RaidUnitSetLedState
 *     RaidUnitStorageTcgActivateLocking
 *     RaidUnitStorageTcgAssignLockingObject
 *     RaidUnitStorageTcgDeassignLockingObject
 *     RaidUnitStorageTcgEnumerateLockingObjects
 *     RaidUnitStorageTcgEraseLockingObject
 *     RaidUnitStorageTcgGetLockingObjectMetadata
 *     RaidUnitStorageTcgQueryCapability
 *     RaidUnitStorageTcgResetState
 *     RaidUnitStorageTcgRevertConfig
 *     RaidUnitStorageTcgSetLockingObject
 *     RaidUnitStorageTcgSetLockingObjectAuthKey
 *     RaidUnitStorageTcgSetLockingObjectMetadata
 *     RaidUnitStorageTcgSetSpAuthorityKey
 *     RaidUnitTestDeviceQueue
 *     RaInsertDFxQueue
 *     RaIsDeviceDFxPoweredDown
 *     RaUnitAcquireRemoveLock
 *     RaUnitAtaPassThroughIoctl
 *     RaUnitAttributeManagement
 *     RaUnitGetContiguousPhysicalAddressIoctl
 *     RaUnitGetQOSIoctl
 *     RaUnitHwFirmwareActivateIoctl
 *     RaUnitHwFirmwareDownloadIoctl
 *     RaUnitHwFirmwareGetInfoIoctl
 *     RaUnitPowerCapIoctl
 *     RaUnitProtocolCommandIoctl
 *     RaUnitScsiFreeDumpPointersIoctl
 *     RaUnitScsiGetAddressIoctl
 *     RaUnitScsiGetDumpPointersIoctl
 *     RaUnitScsiMiniportIoctl
 *     RaUnitScsiPassThroughIoctl
 *     RaUnitSetPciLinkBandwidthIoctl
 *     RaUnitSetQOSIoctl
 *     RaUnitSetTemperatureThresholdIoctl
 *     RaUnitSmartDataIoctl
 *     RaUnitStorageBreakReservationIoctl
 *     RaUnitStorageDataCollectionIoctl
 *     RaUnitStorageDataSetManagementIoctl
 *     RaUnitStorageDiagnosticIoctl
 *     RaUnitStorageDumpNotification
 *     RaUnitStorageEnableIdlePower
 *     RaUnitStorageGetDumpInfoIoctl
 *     RaUnitStorageGetIdlePowerUpReason
 *     RaUnitStorageGetInternalDataIoctl
 *     RaUnitStorageInternalQueryPropertyIoctl
 *     RaUnitStorageInternalSetPropertyIoctl
 *     RaUnitStorageManageBypassIOIoctl
 *     RaUnitStorageNotificationConfigureIoctl
 *     RaUnitStorageNotificationGetInfoIoctl
 *     RaUnitStoragePowerActive
 *     RaUnitStoragePowerIdle
 *     RaUnitStorageQueryPropertyIoctl
 *     RaUnitStorageSetPropertyIoctl
 *     RaUnitStreamsIoctl
 *     RaUnitTelemetryIdIoctl
 *     RaUnitUnlockContiguousPhysicalPagesIoctl
 *     StorageGetSystemFeatureSupportIoctl
 *     WPP_SF_qqD
 *     WPP_SF_qqDD
 */

__int64 __fastcall RaUnitDeviceControlIrp(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  int v3; // ebx
  unsigned int v6; // r13d
  char v7; // r12
  bool v8; // zf
  unsigned int inserted; // r14d
  unsigned __int64 v10; // rcx
  __int64 v11; // rdx
  int *v12; // rax
  GUID *v13; // r8
  GUID *p_Guid; // r8
  const EVENT_DESCRIPTOR *v15; // rdx
  unsigned __int64 v16; // rdx
  char v17; // r13
  _BYTE *v18; // r9
  unsigned __int8 v19; // r10
  char v20; // r11
  char v21; // si
  char *v22; // rsi
  unsigned int v23; // r8d
  unsigned int *v24; // rax
  __int64 v25; // rax
  unsigned __int64 v26; // r12
  char v27; // cl
  char v28; // r8
  _BYTE *v29; // rax
  unsigned int v30; // eax
  char v31; // al
  GUID *v32; // r8
  int *v33; // rax
  char v34; // r13
  _BYTE *v35; // r9
  unsigned __int8 v36; // r10
  char v37; // r11
  char v38; // si
  char *v39; // rsi
  unsigned int v40; // r8d
  unsigned int *v41; // rax
  __int64 v42; // rax
  unsigned __int64 v43; // r12
  char v44; // cl
  char v45; // r8
  _BYTE *v46; // rax
  unsigned int v47; // eax
  char v48; // al
  __int64 v49; // rcx
  __int64 v50; // rdx
  unsigned int *v51; // rax
  __int64 v52; // rcx
  const EVENT_DESCRIPTOR *v53; // rdx
  unsigned __int64 v54; // rdx
  char v55; // r14
  _BYTE *v56; // r9
  unsigned __int8 v57; // r10
  char v58; // r11
  char v59; // si
  unsigned __int8 v60; // r13
  char *v61; // rsi
  unsigned int v62; // ecx
  unsigned int v63; // r8d
  unsigned int *v64; // rax
  __int64 v65; // rax
  unsigned __int64 v66; // r12
  char v67; // cl
  char v68; // r8
  _BYTE *v69; // rcx
  _BYTE *v70; // rax
  unsigned int v71; // eax
  char v72; // al
  __int64 v73; // rcx
  unsigned __int64 v74; // rax
  __int64 v75; // rcx
  unsigned __int8 *v76; // rax
  __int64 v77; // rcx
  const EVENT_DESCRIPTOR *v78; // rdx
  unsigned __int8 *v79; // rax
  int v80; // eax
  int *v81; // rax
  char v82; // r13
  _BYTE *v83; // r9
  unsigned __int8 v84; // r10
  char v85; // r11
  char v86; // si
  char *v87; // rsi
  unsigned int v88; // r8d
  unsigned int *v89; // rax
  __int64 v90; // rax
  unsigned __int64 v91; // r12
  char v92; // cl
  char v93; // r8
  _BYTE *v94; // rax
  unsigned int v95; // eax
  char v96; // al
  WPP_TRACE_CONTROL_BLOCK *v97; // rcx
  __int64 v98; // rcx
  __int64 v99; // r8
  char v100; // r8
  unsigned int LockingObjectMetadata; // eax
  __int64 v102; // rcx
  __int64 v103; // rcx
  __int64 v104; // rcx
  __int64 v105; // rdx
  unsigned int *v106; // rax
  __int64 v107; // rcx
  const EVENT_DESCRIPTOR *v108; // rdx
  __int64 v109; // rdx
  _BYTE *v110; // r9
  unsigned __int8 v111; // r10
  char v112; // r11
  char *v113; // r12
  unsigned int v114; // ecx
  unsigned int v115; // r8d
  unsigned int *v116; // rax
  __int64 v117; // rax
  unsigned __int64 v118; // r11
  char v119; // cl
  char v120; // r12
  char v121; // r8
  _BYTE *v122; // rcx
  _BYTE *v123; // rax
  unsigned int v124; // eax
  unsigned __int64 v125; // r8
  unsigned __int8 v126; // al
  char v127; // al
  __int64 v128; // rcx
  unsigned int v129; // eax
  unsigned __int64 v130; // r8
  signed __int32 v131; // eax
  signed __int32 v132; // ett
  __int64 v134; // [rsp+20h] [rbp-89h]
  int v135; // [rsp+20h] [rbp-89h]
  __int64 v136; // [rsp+28h] [rbp-81h]
  int v137; // [rsp+28h] [rbp-81h]
  __int64 v138; // [rsp+30h] [rbp-79h]
  unsigned int v139; // [rsp+30h] [rbp-79h]
  char v140; // [rsp+38h] [rbp-71h]
  char v141; // [rsp+40h] [rbp-69h]
  char v142; // [rsp+48h] [rbp-61h]
  __int64 v143; // [rsp+50h] [rbp-59h]
  char v144; // [rsp+60h] [rbp-49h]
  char v145; // [rsp+60h] [rbp-49h]
  char v146; // [rsp+60h] [rbp-49h]
  char v147; // [rsp+60h] [rbp-49h]
  char v148; // [rsp+61h] [rbp-48h]
  char v149; // [rsp+61h] [rbp-48h]
  char v150; // [rsp+61h] [rbp-48h]
  char v151; // [rsp+61h] [rbp-48h]
  char v152; // [rsp+62h] [rbp-47h]
  char v153; // [rsp+62h] [rbp-47h]
  char v154; // [rsp+62h] [rbp-47h]
  char v155; // [rsp+62h] [rbp-47h]
  unsigned __int8 v156; // [rsp+62h] [rbp-47h]
  char v157; // [rsp+63h] [rbp-46h]
  int v158; // [rsp+64h] [rbp-45h]
  unsigned int v159; // [rsp+64h] [rbp-45h]
  unsigned int v160; // [rsp+64h] [rbp-45h]
  unsigned int v161; // [rsp+64h] [rbp-45h]
  unsigned int v162; // [rsp+64h] [rbp-45h]
  unsigned int v163; // [rsp+68h] [rbp-41h]
  int v164; // [rsp+68h] [rbp-41h]
  unsigned int v165; // [rsp+68h] [rbp-41h]
  int v166; // [rsp+68h] [rbp-41h]
  unsigned int v167; // [rsp+68h] [rbp-41h]
  char v168; // [rsp+6Ch] [rbp-3Dh]
  _BYTE v169[3]; // [rsp+6Dh] [rbp-3Ch] BYREF
  __int64 v170; // [rsp+70h] [rbp-39h]
  GUID v171; // [rsp+78h] [rbp-31h] BYREF
  GUID Guid; // [rsp+88h] [rbp-21h] BYREF
  GUID v173; // [rsp+98h] [rbp-11h] BYREF
  GUID v174; // [rsp+A8h] [rbp-1h] BYREF
  GUID v175; // [rsp+B8h] [rbp+Fh] BYREF

  v2 = *(_QWORD *)(a2 + 184);
  v3 = 0;
  v169[0] = 0;
  v175 = 0LL;
  v6 = *(_DWORD *)(v2 + 24);
  v7 = 0;
  if ( v6 != 2955532 )
  {
    if ( !StorEtwLoggingEnabled )
    {
      goto LABEL_218;
    }
    IoGetActivityIdIrp((PIRP)a2, &v175);
    if ( v6 == 315396
      || (v74 = v6 - 315412, (unsigned int)v74 <= 0x34) && (v75 = 0x11000011000001LL, _bittest64(&v75, v74)) )
    {
      if ( (byte_140176523 & 1) == 0 )
      {
        goto LABEL_218;
      }
      v79 = *(unsigned __int8 **)(a2 + 184);
      v139 = v6;
      v77 = v79[1];
      v137 = v79[1];
      v135 = *v79;
      v78 = &EventPassThrough;
    }
    else
    {
      if ( (byte_140176522 & 2) == 0 )
      {
        goto LABEL_218;
      }
      v76 = *(unsigned __int8 **)(a2 + 184);
      v139 = v6;
      v77 = v76[1];
      v137 = v76[1];
      v135 = *v76;
      v78 = (const EVENT_DESCRIPTOR *)&EventIOCTL;
    }
    McTemplateK0pddd_EtwWriteTransfer(v77, v78, &v175, a2, v135, v137, v139);
LABEL_218:
    v80 = RaUnitAcquireRemoveLock(a1, a2, 1);
    inserted = v80;
    if ( v80 < 0 )
    {
      v8 = StorEtwLoggingEnabled == 0;
      *(_QWORD *)(a2 + 56) = 0LL;
      *(_BYTE *)(a2 + 141) = -84;
      *(_DWORD *)(a2 + 48) = v80;
      if ( v8 )
      {
        goto LABEL_288;
      }
      v171 = 0LL;
      IoGetActivityIdIrp((PIRP)a2, &v171);
      v11 = *(_QWORD *)(a2 + 184);
      if ( *(_BYTE *)v11 == 14 )
      {
        if ( (byte_140176522 & 8) == 0 )
        {
          goto LABEL_288;
        }
        p_Guid = &v171;
        goto LABEL_286;
      }
      if ( *(_BYTE *)v11 == 15 )
      {
        if ( byte_140176521 >= 0 )
        {
          goto LABEL_288;
        }
        v16 = *(_QWORD *)(v11 + 8);
        v82 = 0;
        v83 = 0LL;
        v146 = 0;
        v84 = 0;
        v151 = 0;
        v85 = 0;
        v86 = 0;
        if ( *(_BYTE *)(v16 + 2) == 40 )
        {
          v87 = 0LL;
          v155 = 0;
          if ( *(_DWORD *)(v16 + 20) )
          {
            goto LABEL_288;
          }
          v10 = 0LL;
          v166 = 0;
          v161 = *(_DWORD *)(v16 + 56);
          if ( !v161 )
          {
            goto LABEL_259;
          }
          v88 = *(_DWORD *)(v16 + 56);
          v89 = (unsigned int *)(v16 + 120);
          v170 = v16 + 120;
          while ( 1 )
          {
            v90 = *v89;
            if ( (unsigned int)v90 >= 0x80 )
            {
              v91 = *(unsigned int *)(v16 + 16);
              if ( (unsigned int)v90 < (unsigned int)v91 )
              {
                if ( *(_DWORD *)(v90 + v16) == 64 )
                {
                  v10 = v90 + 40;
                  if ( v90 + 40 <= v91 )
                  {
                    if ( *(_BYTE *)(v90 + v16 + 10) )
                    {
                      v87 = (char *)(v90 + v16 + 24);
                    }
                    v83 = *(_BYTE **)(v90 + v16 + 16);
                    goto LABEL_257;
                  }
                }
                else
                {
                  v10 = (unsigned int)(*(_DWORD *)(v90 + v16) - 65);
                  if ( *(_DWORD *)(v90 + v16) == 65 )
                  {
                    v10 = v90 + 56;
                    if ( v90 + 56 <= v91 )
                    {
                      v155 = 1;
                      if ( *(_BYTE *)(v90 + v16 + 10) )
                      {
                        v87 = (char *)(v90 + v16 + 24);
                      }
                      v82 = *(_BYTE *)(v90 + v16 + 8);
                      v83 = *(_BYTE **)(v90 + v16 + 16);
                      v84 = *(_BYTE *)(v90 + v16 + 9);
                    }
                  }
                  else if ( *(_DWORD *)(v90 + v16) == 66 )
                  {
                    v10 = v90 + 40;
                    if ( v90 + 40 <= v91 )
                    {
                      if ( *(_DWORD *)(v90 + v16 + 12) )
                      {
                        v87 = (char *)(v90 + v16 + 32);
                      }
                      v83 = *(_BYTE **)(v90 + v16 + 24);
LABEL_257:
                      v84 = *(_BYTE *)(v90 + v16 + 9);
                      v82 = *(_BYTE *)(v90 + v16 + 8);
LABEL_258:
                      v7 = 0;
LABEL_259:
                      if ( !v87 )
                      {
                        goto LABEL_288;
                      }
                      v92 = *v87;
                      v86 = 0;
LABEL_262:
                      LOBYTE(v10) = v92 - 8;
                      if ( (v10 & 0x5D) != 0 )
                      {
                        goto LABEL_288;
                      }
                      v93 = *(_BYTE *)(v16 + 3);
                      if ( v93 == 1 || !v83 || !v84 )
                      {
                        goto LABEL_282;
                      }
                      LOBYTE(v16) = 0;
                      v10 = (unsigned __int64)&v83[v84];
                      v94 = v83 + 8;
                      if ( (unsigned __int8)((*v83 & 0x7F) - 114) <= 1u )
                      {
                        if ( (unsigned __int64)v94 <= v10 )
                        {
                          LOBYTE(v16) = 1;
                          v7 = v83[2];
                          v85 = v83[1] & 0xF;
                          v86 = v83[3];
                        }
                      }
                      else
                      {
                        if ( (unsigned __int64)v94 <= v10 )
                        {
                          v85 = v83[2] & 0xF;
                          v95 = v84;
                          if ( (unsigned int)(unsigned __int8)v83[7] + 8 <= v84 )
                          {
                            v95 = (unsigned __int8)v83[7] + 8;
                          }
                          v10 = (unsigned __int64)(v83 + 13);
                          v16 = (unsigned __int64)&v83[v95];
                          if ( (unsigned __int64)(v83 + 13) > v16 )
                          {
                            v146 = 0;
                          }
                          else
                          {
                            v146 = v83[12];
                          }
                          if ( (unsigned __int64)(v83 + 14) > v16 )
                          {
                            v151 = 0;
                          }
                          else
                          {
                            v151 = *(_BYTE *)v10;
                          }
                          LOBYTE(v16) = 1;
                        }
                        v86 = v151;
                        v7 = v146;
                      }
                      if ( (_BYTE)v16 )
                      {
                        LOBYTE(v3) = v7;
                        v96 = v86;
                      }
                      else
                      {
LABEL_282:
                        v85 = 0;
                        v96 = 0;
                      }
                      v143 = a2;
                      v142 = v96;
                      v141 = v3;
                      v140 = v85;
                      LOBYTE(v138) = v82;
                      LOBYTE(v136) = v93;
                      v32 = &v171;
                      goto LABEL_70;
                    }
                  }
                }
                if ( v155 )
                {
                  goto LABEL_258;
                }
                LODWORD(v10) = v166;
                v88 = v161;
              }
            }
            v10 = (unsigned int)(v10 + 1);
            v89 = (unsigned int *)(v170 + 4);
            v166 = v10;
            v170 += 4LL;
            if ( (unsigned int)v10 >= v88 )
            {
              goto LABEL_258;
            }
          }
        }
        v92 = *(_BYTE *)(v16 + 72);
        v83 = *(_BYTE **)(v16 + 32);
        v84 = *(_BYTE *)(v16 + 11);
        v82 = *(_BYTE *)(v16 + 4);
        if ( *(_BYTE *)(v16 + 2) )
        {
          goto LABEL_288;
        }
        goto LABEL_262;
      }
      if ( *(_BYTE *)v11 != 27 )
      {
        goto LABEL_288;
      }
      if ( *(_BYTE *)(v11 + 1) == 7 && !*(_DWORD *)(v11 + 8) )
      {
        if ( (byte_140176522 & 0x40) == 0 )
        {
          goto LABEL_288;
        }
        v81 = *(int **)(a2 + 56);
        if ( v81 )
        {
          v3 = *v81;
        }
        v13 = &v171;
LABEL_13:
        LODWORD(v136) = *(_DWORD *)(a2 + 48);
        LODWORD(v134) = v3;
        McTemplateK0pqd_EtwWriteTransfer(v10, v11, v13, a2, v134, v136);
        goto LABEL_288;
      }
      if ( (byte_140176522 & 0x20) == 0 )
      {
        goto LABEL_288;
      }
      p_Guid = &v171;
LABEL_16:
      v15 = &EventPnpRequestComplete;
LABEL_287:
      LODWORD(v134) = *(_DWORD *)(a2 + 48);
      McTemplateK0pd_EtwWriteTransfer(v10, v15, p_Guid, a2, v134);
      goto LABEL_288;
    }
    v97 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
      && WPP_GLOBAL_Control->Level >= 4u )
    {
      LODWORD(v136) = v6;
      WPP_SF_qqD(
        WPP_GLOBAL_Control->Logger,
        0x19u,
        (__int64)&WPP_fbfa966872c83051eb8421b120ec15cd_Traceguids,
        a1,
        a2,
        v136);
    }
    inserted = ExtensionUnitIoctlReplace((__int64)v97, a1, a2);
    if ( inserted != -1073741822 )
    {
LABEL_569:
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
        && WPP_GLOBAL_Control->Level >= 4u )
      {
        LODWORD(v138) = inserted;
        LODWORD(v136) = v6;
        WPP_SF_qqDD(
          WPP_GLOBAL_Control->Logger,
          0x1Au,
          (__int64)&WPP_fbfa966872c83051eb8421b120ec15cd_Traceguids,
          a1,
          a2,
          v136,
          v138);
      }
      if ( !v7 )
      {
        v130 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
        v131 = *(_DWORD *)(v130 + *(_QWORD *)(a1 + 40));
        while ( (v131 & 1) == 0 )
        {
          v132 = v131;
          v131 = _InterlockedCompareExchange((volatile signed __int32 *)(v130 + *(_QWORD *)(a1 + 40)), v131 - 2, v131);
          if ( v132 == v131 )
          {
            return inserted;
          }
        }
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 1032), 0xFFFFFFFF) == 1 )
        {
          KeSetEvent((PRKEVENT)(a1 + 520), 0, 0);
        }
      }
      return inserted;
    }
    ExtensionUnitIoctlPre(v98, a1, a2);
    if ( v6 > 0x2D282C )
    {
      if ( v6 > 0x2DD3C0 )
      {
        if ( v6 > 0x2DDF94 )
        {
          switch ( v6 )
          {
            case 0x2DDF98u:
              if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8)) || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
              {
                LockingObjectMetadata = RaidUnitStorageTcgDeassignLockingObject(a1, (PIRP)a2);
                goto LABEL_566;
              }
              goto LABEL_563;
            case 0x2DDF9Cu:
              if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8)) || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
              {
                LockingObjectMetadata = RaidUnitStorageTcgSetLockingObjectAuthKey(a1, (PIRP)a2);
                goto LABEL_566;
              }
              goto LABEL_563;
            case 0x2DDFA0u:
              if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8)) || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
              {
                LockingObjectMetadata = RaidUnitStorageTcgEraseLockingObject(a1, (PIRP)a2);
                goto LABEL_566;
              }
              goto LABEL_563;
            case 0x2DDFA4u:
              if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8)) || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
              {
                LockingObjectMetadata = RaidUnitStorageTcgSetLockingObject(a1, (PIRP)a2);
                goto LABEL_566;
              }
              goto LABEL_563;
            case 0x2DDFACu:
              if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8)) || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
              {
                LockingObjectMetadata = RaidUnitStorageTcgSetLockingObjectMetadata(a1, a2);
                goto LABEL_566;
              }
              goto LABEL_563;
            case 0x2DDFB0u:
              if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8)) || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
              {
                LockingObjectMetadata = RaidUnitStorageTcgResetState(a1, a2);
                goto LABEL_566;
              }
              goto LABEL_563;
            case 0x2DE814u:
              LockingObjectMetadata = RaUnitSetQOSIoctl(a1, a2, v99);
              goto LABEL_566;
          }
          goto LABEL_475;
        }
        if ( v6 == 3006356 )
        {
          if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8)) || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
          {
            LockingObjectMetadata = RaidUnitStorageTcgAssignLockingObject(a1, (PIRP)a2);
            goto LABEL_566;
          }
          goto LABEL_563;
        }
        if ( v6 != 3004036 )
        {
          switch ( v6 )
          {
            case 0x2DDC04u:
              if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8)) || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
              {
                LockingObjectMetadata = RaUnitHwFirmwareDownloadIoctl(a1, a2);
                goto LABEL_566;
              }
              goto LABEL_563;
            case 0x2DDC08u:
              if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8)) || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
              {
                LockingObjectMetadata = RaUnitHwFirmwareActivateIoctl(a1, a2);
                goto LABEL_566;
              }
              goto LABEL_563;
            case 0x2DDC9Cu:
              LockingObjectMetadata = RaUnitAttributeManagement(a1, a2);
              goto LABEL_566;
            case 0x2DDF84u:
              if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8)) || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
              {
                LockingObjectMetadata = RaidUnitStorageTcgActivateLocking(a1, (PIRP)a2);
                goto LABEL_566;
              }
              goto LABEL_563;
            case 0x2DDF88u:
              if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8)) || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
              {
                LockingObjectMetadata = RaidUnitStorageTcgRevertConfig(a1, (PIRP)a2);
                goto LABEL_566;
              }
              goto LABEL_563;
            case 0x2DDF8Cu:
              if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8)) || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
              {
                LockingObjectMetadata = RaidUnitStorageTcgSetSpAuthorityKey(a1, (PIRP)a2);
                goto LABEL_566;
              }
              goto LABEL_563;
          }
          goto LABEL_475;
        }
        goto LABEL_462;
      }
      if ( v6 == 3003328 )
      {
        if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8)) || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
        {
          LockingObjectMetadata = RaUnitProtocolCommandIoctl(a1, (_IRP *)a2);
          goto LABEL_566;
        }
        goto LABEL_563;
      }
      if ( v6 > 0x2D5FA8 )
      {
        switch ( v6 )
        {
          case 0x2D93F4u:
            if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8)) || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
            {
              LockingObjectMetadata = RaUnitStorageInternalSetPropertyIoctl(a1, a2);
              goto LABEL_566;
            }
            goto LABEL_563;
          case 0x2D93FCu:
            if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8)) || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
            {
              LockingObjectMetadata = RaUnitStorageSetPropertyIoctl(a1, a2);
              goto LABEL_566;
            }
            goto LABEL_563;
          case 0x2D9404u:
            if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8)) || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
            {
              LockingObjectMetadata = RaUnitStorageDataSetManagementIoctl(a1, a2);
              goto LABEL_566;
            }
            goto LABEL_563;
          case 0x2DD040u:
            LockingObjectMetadata = RaidUnitTestDeviceQueue(a1, a2);
            goto LABEL_566;
          case 0x2DD044u:
            LockingObjectMetadata = RaUnitStorageNotificationConfigureIoctl(a1, a2);
            goto LABEL_566;
          case 0x2DD04Cu:
            if ( !(unsigned int)Feature_SetPciLinkBandwidthIoctl__private_IsEnabledDeviceUsageNoInline() )
            {
              inserted = -1073741637;
              goto LABEL_567;
            }
            LockingObjectMetadata = RaUnitSetPciLinkBandwidthIoctl(a1, a2);
            goto LABEL_566;
          case 0x2DD200u:
            if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8)) || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
            {
              LockingObjectMetadata = RaUnitSetTemperatureThresholdIoctl(a1, a2);
              goto LABEL_566;
            }
            goto LABEL_563;
        }
        goto LABEL_475;
      }
      if ( v6 == 2973608 )
      {
        if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8)) || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
        {
          LockingObjectMetadata = RaidUnitStorageTcgGetLockingObjectMetadata(a1, a2);
          goto LABEL_566;
        }
        goto LABEL_563;
      }
      if ( v6 != 2959408 )
      {
        switch ( v6 )
        {
          case 0x2D4C1Cu:
            LockingObjectMetadata = StorageGetSystemFeatureSupportIoctl((PIRP)a2);
            goto LABEL_566;
          case 0x2D5000u:
            LockingObjectMetadata = RaidAdapterStorageResetBusIoctl(*(_QWORD *)(a1 + 24), a2);
            goto LABEL_566;
          case 0x2D5014u:
            LockingObjectMetadata = RaUnitStorageBreakReservationIoctl(a1, a2);
            goto LABEL_566;
          case 0x2D5020u:
            if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8)) || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
            {
              LockingObjectMetadata = RaidAdapterStorageDeviceResetIoctl(*(_QWORD *)(a1 + 24), a2);
              goto LABEL_566;
            }
            goto LABEL_563;
          case 0x2D5048u:
            LockingObjectMetadata = RaUnitStorageNotificationGetInfoIoctl(a1, a2);
            goto LABEL_566;
          case 0x2D5644u:
            LockingObjectMetadata = RaUnitStorageDumpNotification(a1, (_IRP *)a2);
            goto LABEL_566;
          case 0x2D5F90u:
            if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8)) || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
            {
              LockingObjectMetadata = RaidUnitStorageTcgEnumerateLockingObjects(a1, a2);
              goto LABEL_566;
            }
            goto LABEL_563;
        }
        goto LABEL_475;
      }
    }
    else if ( v6 != 2959404 )
    {
      if ( v6 <= 0x2D1680 )
      {
        if ( v6 != 2954880 )
        {
          if ( v6 > 0x4D044 )
          {
            if ( v6 != 315464 )
            {
              switch ( v6 )
              {
                case 0x2D08C0u:
                  LockingObjectMetadata = RaUnitStorageManageBypassIOIoctl(a1, a2);
                  goto LABEL_566;
                case 0x2D11D0u:
                  LockingObjectMetadata = RaUnitStorageDataCollectionIoctl(a1, a2);
                  goto LABEL_566;
                case 0x2D11D4u:
                  LockingObjectMetadata = RaUnitStorageGetInternalDataIoctl(a1, a2);
                  goto LABEL_566;
                case 0x2D13F8u:
                  if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8))
                    || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
                  {
                    LockingObjectMetadata = RaUnitStorageInternalQueryPropertyIoctl(a1, a2, v169);
                    goto LABEL_566;
                  }
                  goto LABEL_563;
                case 0x2D1400u:
                  if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8))
                    || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
                  {
                    LockingObjectMetadata = RaUnitStorageQueryPropertyIoctl(a1, a2);
                    goto LABEL_566;
                  }
                  goto LABEL_563;
                case 0x2D164Bu:
                  LockingObjectMetadata = RaUnitStorageGetDumpInfoIoctl(a1, a2);
                  goto LABEL_566;
              }
              goto LABEL_475;
            }
          }
          else if ( v6 != 315460 )
          {
            switch ( v6 )
            {
              case 0x41018u:
                LockingObjectMetadata = RaUnitScsiGetAddressIoctl(a1, a2);
                goto LABEL_566;
              case 0x41020u:
                LockingObjectMetadata = RaUnitScsiGetDumpPointersIoctl(a1, a2);
                goto LABEL_566;
              case 0x41024u:
                LockingObjectMetadata = RaUnitScsiFreeDumpPointersIoctl(a1, a2);
                goto LABEL_566;
            }
            if ( v6 != 315396 )
            {
              if ( v6 == 315400 )
              {
                if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8))
                  || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
                {
                  LockingObjectMetadata = RaUnitScsiMiniportIoctl(a1, a2);
                  goto LABEL_566;
                }
                goto LABEL_563;
              }
              if ( v6 != 315412 )
              {
                if ( v6 == 315436 )
                {
                  if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8))
                    || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
                  {
                    v100 = 0;
                    goto LABEL_311;
                  }
LABEL_563:
                  inserted = RaInsertDFxQueue(*(_QWORD **)(a1 + 8), a2);
                  if ( !inserted )
                  {
                    inserted = 259;
                  }
                  goto LABEL_567;
                }
                if ( v6 == 315440 )
                {
                  if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8))
                    || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
                  {
                    v100 = 1;
LABEL_311:
                    LockingObjectMetadata = RaUnitAtaPassThroughIoctl(a1, (_IRP *)a2, v100);
LABEL_566:
                    inserted = LockingObjectMetadata;
LABEL_567:
                    v129 = ExtensionUnitIoctlPost(v102, a1, a2);
                    v7 = v169[0];
                    if ( v129 != -1073741822 )
                    {
                      inserted = v129;
                    }
                    goto LABEL_569;
                  }
                  goto LABEL_563;
                }
LABEL_475:
                v8 = StorEtwLoggingEnabled == 0;
                inserted = -1073741808;
                *(_DWORD *)(a2 + 48) = -1073741808;
                *(_BYTE *)(a2 + 141) = -84;
                if ( v8 )
                {
                  goto LABEL_544;
                }
                v171 = 0LL;
                IoGetActivityIdIrp((PIRP)a2, &v171);
                v105 = *(_QWORD *)(a2 + 184);
                if ( *(_BYTE *)v105 == 14 )
                {
                  if ( (byte_140176522 & 8) == 0 )
                  {
                    goto LABEL_544;
                  }
                  v108 = &EventNonReadWriteRequestComplete;
                  goto LABEL_543;
                }
                if ( *(_BYTE *)v105 != 15 )
                {
                  if ( *(_BYTE *)v105 != 27 )
                  {
                    goto LABEL_544;
                  }
                  if ( *(_BYTE *)(v105 + 1) == 7 && !*(_DWORD *)(v105 + 8) )
                  {
                    if ( (byte_140176522 & 0x40) != 0 )
                    {
                      v106 = *(unsigned int **)(a2 + 56);
                      if ( v106 )
                      {
                        v107 = *v106;
                      }
                      else
                      {
                        v107 = 0LL;
                      }
                      LODWORD(v136) = *(_DWORD *)(a2 + 48);
                      LODWORD(v134) = v107;
                      McTemplateK0pqd_EtwWriteTransfer(v107, v105, &v171, a2, v134, v136);
                    }
                    goto LABEL_544;
                  }
                  if ( (byte_140176522 & 0x20) == 0 )
                  {
                    goto LABEL_544;
                  }
                  v108 = &EventPnpRequestComplete;
LABEL_543:
                  LODWORD(v134) = *(_DWORD *)(a2 + 48);
                  McTemplateK0pd_EtwWriteTransfer(v104, v108, &v171, a2, v134);
                  goto LABEL_544;
                }
                if ( byte_140176521 >= 0 )
                {
                  goto LABEL_544;
                }
                v109 = *(_QWORD *)(v105 + 8);
                v110 = 0LL;
                v147 = 0;
                v111 = 0;
                v112 = 0;
                v157 = 0;
                v156 = 0;
                if ( *(_BYTE *)(v109 + 2) == 40 )
                {
                  v113 = 0LL;
                  v168 = 0;
                  if ( *(_DWORD *)(v109 + 20) )
                  {
                    goto LABEL_544;
                  }
                  v114 = 0;
                  v167 = 0;
                  v162 = *(_DWORD *)(v109 + 56);
                  if ( !v162 )
                  {
                    goto LABEL_516;
                  }
                  v115 = *(_DWORD *)(v109 + 56);
                  v116 = (unsigned int *)(v109 + 120);
                  v170 = v109 + 120;
                  while ( 1 )
                  {
                    v117 = *v116;
                    if ( (unsigned int)v117 >= 0x80 )
                    {
                      v118 = *(unsigned int *)(v109 + 16);
                      if ( (unsigned int)v117 < (unsigned int)v118 )
                      {
                        if ( *(_DWORD *)(v109 + v117) == 64 )
                        {
                          if ( v117 + 40 <= v118 )
                          {
                            if ( *(_BYTE *)(v109 + v117 + 10) )
                            {
                              v113 = (char *)((unsigned int)v117 + v109 + 24);
                            }
                            v110 = *(_BYTE **)(v109 + (unsigned int)v117 + 16);
LABEL_514:
                            v111 = *(_BYTE *)(v109 + (unsigned int)v117 + 9);
                            v147 = *(_BYTE *)(v109 + v117 + 8);
LABEL_515:
                            v112 = 0;
LABEL_516:
                            if ( v113 )
                            {
                              v119 = *v113;
                              v120 = v147;
                              goto LABEL_519;
                            }
                            goto LABEL_544;
                          }
                        }
                        else if ( *(_DWORD *)(v109 + v117) == 65 )
                        {
                          if ( v117 + 56 <= v118 )
                          {
                            v168 = 1;
                            if ( *(_BYTE *)(v109 + v117 + 10) )
                            {
                              v113 = (char *)((unsigned int)v117 + v109 + 24);
                            }
                            v110 = *(_BYTE **)(v109 + (unsigned int)v117 + 16);
                            v111 = *(_BYTE *)(v109 + (unsigned int)v117 + 9);
                            v147 = *(_BYTE *)(v109 + v117 + 8);
                          }
                        }
                        else if ( *(_DWORD *)(v109 + v117) == 66 && v117 + 40 <= v118 )
                        {
                          if ( *(_DWORD *)(v109 + v117 + 12) )
                          {
                            v113 = (char *)(v117 + v109 + 32);
                          }
                          v110 = *(_BYTE **)(v109 + (unsigned int)v117 + 24);
                          goto LABEL_514;
                        }
                        if ( v168 )
                        {
                          goto LABEL_515;
                        }
                        v114 = v167;
                        v115 = v162;
                      }
                    }
                    ++v114;
                    v116 = (unsigned int *)(v170 + 4);
                    v167 = v114;
                    v170 += 4LL;
                    if ( v114 >= v115 )
                    {
                      goto LABEL_515;
                    }
                  }
                }
                v119 = *(_BYTE *)(v109 + 72);
                v110 = *(_BYTE **)(v109 + 32);
                v111 = *(_BYTE *)(v109 + 11);
                v120 = *(_BYTE *)(v109 + 4);
                if ( *(_BYTE *)(v109 + 2) )
                {
                  goto LABEL_544;
                }
LABEL_519:
                if ( ((v119 - 8) & 0x5D) != 0 )
                {
LABEL_544:
                  IofCompleteRequest((PIRP)a2, 0);
                  goto LABEL_567;
                }
                if ( *(_BYTE *)(v109 + 3) == 1 || !v110 || !v111 )
                {
                  goto LABEL_539;
                }
                v121 = 0;
                v122 = &v110[v111];
                v123 = v110 + 8;
                if ( (unsigned __int8)((*v110 & 0x7F) - 114) <= 1u )
                {
                  if ( v123 > v122 )
                  {
                    goto LABEL_537;
                  }
                  v157 = v110[2];
                  v112 = v110[1] & 0xF;
                  v126 = v110[3];
                }
                else
                {
                  if ( v123 > v122 )
                  {
                    goto LABEL_537;
                  }
                  v112 = v110[2] & 0xF;
                  v124 = v111;
                  if ( (unsigned int)(unsigned __int8)v110[7] + 8 <= v111 )
                  {
                    v124 = (unsigned __int8)v110[7] + 8;
                  }
                  v125 = (unsigned __int64)&v110[v124];
                  if ( (unsigned __int64)(v110 + 13) > v125 )
                  {
                    v157 = 0;
                  }
                  else
                  {
                    v157 = v110[12];
                  }
                  if ( (unsigned __int64)(v110 + 14) > v125 )
                  {
                    v156 = 0;
LABEL_536:
                    v121 = 1;
LABEL_537:
                    if ( v121 )
                    {
                      v127 = v157;
                      v128 = v156;
LABEL_540:
                      LOBYTE(v138) = v120;
                      LOBYTE(v136) = *(_BYTE *)(v109 + 3);
                      LODWORD(v134) = *(_DWORD *)(a2 + 48);
                      McTemplateK0pduuuuup_EtwWriteTransfer(
                        v128,
                        v109,
                        &v171,
                        a2,
                        v134,
                        v136,
                        v138,
                        v112,
                        v127,
                        v128,
                        a2);
                      goto LABEL_544;
                    }
LABEL_539:
                    v112 = 0;
                    v127 = 0;
                    v128 = 0LL;
                    goto LABEL_540;
                  }
                  v126 = v110[13];
                }
                v156 = v126;
                goto LABEL_536;
              }
            }
          }
          if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8)) || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
          {
            LockingObjectMetadata = RaUnitScsiPassThroughIoctl(a1, a2);
            goto LABEL_566;
          }
          goto LABEL_563;
        }
LABEL_462:
        if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8)) || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
        {
          v103 = *(_QWORD *)(a1 + 24);
          ++*(_BYTE *)(a2 + 67);
          *(_QWORD *)(a2 + 184) += 72LL;
          LockingObjectMetadata = IofCallDriver(*(PDEVICE_OBJECT *)(v103 + 8), (PIRP)a2);
          goto LABEL_566;
        }
        goto LABEL_563;
      }
      if ( v6 <= 0x2D1CC8 )
      {
        switch ( v6 )
        {
          case 0x2D1CC8u:
            if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8)) || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
            {
              LockingObjectMetadata = RaUnitSmartDataIoctl(a1, a2);
              goto LABEL_566;
            }
            goto LABEL_563;
          case 0x2D1C00u:
            if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8)) || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
            {
              LockingObjectMetadata = RaUnitHwFirmwareGetInfoIoctl(a1, a2);
              goto LABEL_566;
            }
            goto LABEL_563;
          case 0x2D1C80u:
            LockingObjectMetadata = RaUnitStorageEnableIdlePower((unsigned __int8 *)a1, a2);
            goto LABEL_566;
          case 0x2D1C84u:
            LockingObjectMetadata = RaUnitStorageGetIdlePowerUpReason(a1, a2);
            goto LABEL_566;
          case 0x2D1C88u:
            if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8)) || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
            {
              LockingObjectMetadata = RaUnitStoragePowerActive(a1, a2);
              goto LABEL_566;
            }
            goto LABEL_563;
          case 0x2D1C8Cu:
            LockingObjectMetadata = RaUnitStoragePowerIdle(a1, a2);
            goto LABEL_566;
          case 0x2D1C94u:
            if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8)) || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
            {
              LockingObjectMetadata = RaUnitPowerCapIoctl(a1, a2);
              goto LABEL_566;
            }
            goto LABEL_563;
          case 0x2D1CA0u:
            LockingObjectMetadata = RaUnitStorageDiagnosticIoctl(a1, a2);
            goto LABEL_566;
        }
        goto LABEL_475;
      }
      switch ( v6 )
      {
        case 0x2D1CCCu:
          LockingObjectMetadata = RaidUnitSetLedState(a1, a2);
          goto LABEL_566;
        case 0x2D1D00u:
          LockingObjectMetadata = RaUnitGetContiguousPhysicalAddressIoctl(a1, a2);
          goto LABEL_566;
        case 0x2D1D04u:
          LockingObjectMetadata = RaUnitUnlockContiguousPhysicalPagesIoctl(a1, a2);
          goto LABEL_566;
        case 0x2D1F80u:
          if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8)) || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
          {
            LockingObjectMetadata = RaidUnitStorageTcgQueryCapability(a1, a2);
            goto LABEL_566;
          }
          goto LABEL_563;
        case 0x2D280Cu:
          LockingObjectMetadata = RaUnitTelemetryIdIoctl(a1, a2);
          goto LABEL_566;
        case 0x2D2810u:
          LockingObjectMetadata = RaUnitGetQOSIoctl(a1, a2);
          goto LABEL_566;
      }
      if ( v6 != 2959400 )
      {
        goto LABEL_475;
      }
    }
    if ( !RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8)) || (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) & 1) != 0 )
    {
      LockingObjectMetadata = RaUnitStreamsIoctl(a1, a2);
      goto LABEL_566;
    }
    goto LABEL_563;
  }
  if ( !*(_BYTE *)(a2 + 64) )
  {
    if ( *(_DWORD *)(v2 + 8) )
    {
      v8 = StorEtwLoggingEnabled == 0;
      **(_BYTE **)(a2 + 24) = (*(_BYTE *)(a1 + 504) & 4) == 0;
      *(_QWORD *)(a2 + 56) = 1LL;
      *(_BYTE *)(a2 + 141) = -84;
      *(_DWORD *)(a2 + 48) = 0;
      if ( v8 )
      {
        goto LABEL_208;
      }
      v174 = 0LL;
      IoGetActivityIdIrp((PIRP)a2, &v174);
      v50 = *(_QWORD *)(a2 + 184);
      switch ( *(_BYTE *)v50 )
      {
        case 0xE:
          if ( (byte_140176522 & 8) == 0 )
          {
            goto LABEL_208;
          }
          v53 = &EventNonReadWriteRequestComplete;
          break;
        case 0xF:
          if ( byte_140176521 >= 0 )
          {
            goto LABEL_208;
          }
          v54 = *(_QWORD *)(v50 + 8);
          v55 = 0;
          v56 = 0LL;
          v150 = 0;
          v57 = 0;
          v58 = 0;
          v59 = 0;
          v60 = 0;
          if ( *(_BYTE *)(v54 + 2) != 40 )
          {
            v67 = *(_BYTE *)(v54 + 72);
            v56 = *(_BYTE **)(v54 + 32);
            v57 = *(_BYTE *)(v54 + 11);
            v55 = *(_BYTE *)(v54 + 4);
            if ( !*(_BYTE *)(v54 + 2) )
            {
              goto LABEL_184;
            }
            goto LABEL_208;
          }
          v61 = 0LL;
          v154 = 0;
          if ( *(_DWORD *)(v54 + 20) )
          {
            goto LABEL_208;
          }
          v62 = 0;
          v165 = 0;
          v160 = *(_DWORD *)(v54 + 56);
          if ( !v160 )
          {
            goto LABEL_181;
          }
          v63 = *(_DWORD *)(v54 + 56);
          v64 = (unsigned int *)(v54 + 120);
          v170 = v54 + 120;
          while ( 1 )
          {
            v65 = *v64;
            if ( (unsigned int)v65 >= 0x80 )
            {
              v66 = *(unsigned int *)(v54 + 16);
              if ( (unsigned int)v65 < (unsigned int)v66 )
              {
                if ( *(_DWORD *)(v65 + v54) == 64 )
                {
                  if ( v65 + 40 <= v66 )
                  {
                    if ( *(_BYTE *)(v65 + v54 + 10) )
                    {
                      v61 = (char *)(v65 + v54 + 24);
                    }
                    v56 = *(_BYTE **)(v65 + v54 + 16);
LABEL_180:
                    v57 = *(_BYTE *)(v65 + v54 + 9);
                    v55 = *(_BYTE *)(v65 + v54 + 8);
LABEL_181:
                    if ( v61 )
                    {
                      v67 = *v61;
                      v59 = 0;
LABEL_184:
                      if ( ((v67 - 8) & 0x5D) == 0 )
                      {
                        v68 = *(_BYTE *)(v54 + 3);
                        if ( v68 == 1 || !v56 || !v57 )
                        {
                          goto LABEL_203;
                        }
                        LOBYTE(v54) = 0;
                        v69 = &v56[v57];
                        v70 = v56 + 8;
                        if ( (unsigned __int8)((*v56 & 0x7F) - 114) <= 1u )
                        {
                          if ( v70 <= v69 )
                          {
                            LOBYTE(v54) = 1;
                            v59 = v56[2];
                            v58 = v56[1] & 0xF;
                            v60 = v56[3];
                          }
                        }
                        else
                        {
                          if ( v70 <= v69 )
                          {
                            v58 = v56[2] & 0xF;
                            v71 = v57;
                            if ( (unsigned int)(unsigned __int8)v56[7] + 8 <= v57 )
                            {
                              v71 = (unsigned __int8)v56[7] + 8;
                            }
                            v54 = (unsigned __int64)&v56[v71];
                            if ( (unsigned __int64)(v56 + 13) > v54 )
                            {
                              v150 = 0;
                            }
                            else
                            {
                              v150 = v56[12];
                            }
                            if ( (unsigned __int64)(v56 + 14) <= v54 )
                            {
                              v60 = v56[13];
                            }
                            LOBYTE(v54) = 1;
                          }
                          v59 = v150;
                        }
                        if ( (_BYTE)v54 )
                        {
                          v72 = v59;
                          v73 = v60;
                        }
                        else
                        {
LABEL_203:
                          v58 = 0;
                          v72 = 0;
                          v73 = 0LL;
                        }
                        McTemplateK0pduuuuup_EtwWriteTransfer(
                          v73,
                          v54,
                          &v174,
                          a2,
                          *(_DWORD *)(a2 + 48),
                          v68,
                          v55,
                          v58,
                          v72,
                          v73,
                          a2);
                      }
                    }
                    goto LABEL_208;
                  }
                }
                else if ( *(_DWORD *)(v65 + v54) == 65 )
                {
                  if ( v65 + 56 <= v66 )
                  {
                    v154 = 1;
                    if ( *(_BYTE *)(v65 + v54 + 10) )
                    {
                      v61 = (char *)(v65 + v54 + 24);
                    }
                    v55 = *(_BYTE *)(v65 + v54 + 8);
                    v56 = *(_BYTE **)(v65 + v54 + 16);
                    v57 = *(_BYTE *)(v65 + v54 + 9);
                  }
                }
                else if ( *(_DWORD *)(v65 + v54) == 66 && v65 + 40 <= v66 )
                {
                  if ( *(_DWORD *)(v65 + v54 + 12) )
                  {
                    v61 = (char *)(v65 + v54 + 32);
                  }
                  v56 = *(_BYTE **)(v65 + v54 + 24);
                  goto LABEL_180;
                }
                if ( v154 )
                {
                  goto LABEL_181;
                }
                v62 = v165;
                v63 = v160;
              }
            }
            ++v62;
            v64 = (unsigned int *)(v170 + 4);
            v165 = v62;
            v170 += 4LL;
            if ( v62 >= v63 )
            {
              goto LABEL_181;
            }
          }
        case 0x1B:
          if ( *(_BYTE *)(v50 + 1) == 7 && !*(_DWORD *)(v50 + 8) )
          {
            if ( (byte_140176522 & 0x40) != 0 )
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
              McTemplateK0pqd_EtwWriteTransfer(v52, v50, &v174, a2, v52, *(_DWORD *)(a2 + 48));
            }
            goto LABEL_208;
          }
          if ( (byte_140176522 & 0x20) == 0 )
          {
LABEL_208:
            inserted = 0;
            goto LABEL_288;
          }
          v53 = &EventPnpRequestComplete;
          break;
        default:
          goto LABEL_208;
      }
      McTemplateK0pd_EtwWriteTransfer(v49, v53, &v174, a2, *(_DWORD *)(a2 + 48));
      goto LABEL_208;
    }
    v8 = StorEtwLoggingEnabled == 0;
    inserted = -1073741789;
    *(_DWORD *)(a2 + 48) = -1073741789;
    *(_QWORD *)(a2 + 56) = 0LL;
    *(_BYTE *)(a2 + 141) = -84;
    if ( v8 )
    {
      goto LABEL_288;
    }
    v173 = 0LL;
    IoGetActivityIdIrp((PIRP)a2, &v173);
    v11 = *(_QWORD *)(a2 + 184);
    if ( *(_BYTE *)v11 == 14 )
    {
      if ( (byte_140176522 & 8) == 0 )
      {
        goto LABEL_288;
      }
      p_Guid = &v173;
      goto LABEL_286;
    }
    if ( *(_BYTE *)v11 == 15 )
    {
      if ( byte_140176521 >= 0 )
      {
        goto LABEL_288;
      }
      v16 = *(_QWORD *)(v11 + 8);
      v34 = 0;
      v35 = 0LL;
      v145 = 0;
      v36 = 0;
      v149 = 0;
      v37 = 0;
      v38 = 0;
      if ( *(_BYTE *)(v16 + 2) != 40 )
      {
        v44 = *(_BYTE *)(v16 + 72);
        v35 = *(_BYTE **)(v16 + 32);
        v36 = *(_BYTE *)(v16 + 11);
        v34 = *(_BYTE *)(v16 + 4);
        if ( *(_BYTE *)(v16 + 2) )
        {
          goto LABEL_288;
        }
        goto LABEL_117;
      }
      v39 = 0LL;
      v153 = 0;
      if ( *(_DWORD *)(v16 + 20) )
      {
        goto LABEL_288;
      }
      v10 = 0LL;
      v164 = 0;
      v159 = *(_DWORD *)(v16 + 56);
      if ( !v159 )
      {
        goto LABEL_114;
      }
      v40 = *(_DWORD *)(v16 + 56);
      v41 = (unsigned int *)(v16 + 120);
      v170 = v16 + 120;
      while ( 1 )
      {
        v42 = *v41;
        if ( (unsigned int)v42 >= 0x80 )
        {
          v43 = *(unsigned int *)(v16 + 16);
          if ( (unsigned int)v42 < (unsigned int)v43 )
          {
            if ( *(_DWORD *)(v42 + v16) == 64 )
            {
              v10 = v42 + 40;
              if ( v42 + 40 <= v43 )
              {
                if ( *(_BYTE *)(v42 + v16 + 10) )
                {
                  v39 = (char *)(v42 + v16 + 24);
                }
                v35 = *(_BYTE **)(v42 + v16 + 16);
                goto LABEL_112;
              }
            }
            else
            {
              v10 = (unsigned int)(*(_DWORD *)(v42 + v16) - 65);
              if ( *(_DWORD *)(v42 + v16) == 65 )
              {
                v10 = v42 + 56;
                if ( v42 + 56 <= v43 )
                {
                  v153 = 1;
                  if ( *(_BYTE *)(v42 + v16 + 10) )
                  {
                    v39 = (char *)(v42 + v16 + 24);
                  }
                  v34 = *(_BYTE *)(v42 + v16 + 8);
                  v35 = *(_BYTE **)(v42 + v16 + 16);
                  v36 = *(_BYTE *)(v42 + v16 + 9);
                }
              }
              else if ( *(_DWORD *)(v42 + v16) == 66 )
              {
                v10 = v42 + 40;
                if ( v42 + 40 <= v43 )
                {
                  if ( *(_DWORD *)(v42 + v16 + 12) )
                  {
                    v39 = (char *)(v42 + v16 + 32);
                  }
                  v35 = *(_BYTE **)(v42 + v16 + 24);
LABEL_112:
                  v36 = *(_BYTE *)(v42 + v16 + 9);
                  v34 = *(_BYTE *)(v42 + v16 + 8);
LABEL_113:
                  v7 = 0;
LABEL_114:
                  if ( !v39 )
                  {
                    goto LABEL_288;
                  }
                  v44 = *v39;
                  v38 = 0;
LABEL_117:
                  LOBYTE(v10) = v44 - 8;
                  if ( (v10 & 0x5D) != 0 )
                  {
                    goto LABEL_288;
                  }
                  v45 = *(_BYTE *)(v16 + 3);
                  if ( v45 == 1 || !v35 || !v36 )
                  {
                    goto LABEL_137;
                  }
                  LOBYTE(v16) = 0;
                  v10 = (unsigned __int64)&v35[v36];
                  v46 = v35 + 8;
                  if ( (unsigned __int8)((*v35 & 0x7F) - 114) <= 1u )
                  {
                    if ( (unsigned __int64)v46 <= v10 )
                    {
                      LOBYTE(v16) = 1;
                      v7 = v35[2];
                      v37 = v35[1] & 0xF;
                      v38 = v35[3];
                    }
                  }
                  else
                  {
                    if ( (unsigned __int64)v46 <= v10 )
                    {
                      v37 = v35[2] & 0xF;
                      v47 = v36;
                      if ( (unsigned int)(unsigned __int8)v35[7] + 8 <= v36 )
                      {
                        v47 = (unsigned __int8)v35[7] + 8;
                      }
                      v10 = (unsigned __int64)(v35 + 13);
                      v16 = (unsigned __int64)&v35[v47];
                      if ( (unsigned __int64)(v35 + 13) > v16 )
                      {
                        v145 = 0;
                      }
                      else
                      {
                        v145 = v35[12];
                      }
                      if ( (unsigned __int64)(v35 + 14) > v16 )
                      {
                        v149 = 0;
                      }
                      else
                      {
                        v149 = *(_BYTE *)v10;
                      }
                      LOBYTE(v16) = 1;
                    }
                    v38 = v149;
                    v7 = v145;
                  }
                  if ( (_BYTE)v16 )
                  {
                    LOBYTE(v3) = v7;
                    v48 = v38;
                  }
                  else
                  {
LABEL_137:
                    v37 = 0;
                    v48 = 0;
                  }
                  v143 = a2;
                  v142 = v48;
                  v141 = v3;
                  v140 = v37;
                  LOBYTE(v138) = v34;
                  LOBYTE(v136) = v45;
                  v32 = &v173;
LABEL_70:
                  LODWORD(v134) = *(_DWORD *)(a2 + 48);
                  McTemplateK0pduuuuup_EtwWriteTransfer(v10, v16, v32, a2, v134, v136, v138, v140, v141, v142, v143);
                  goto LABEL_288;
                }
              }
            }
            if ( v153 )
            {
              goto LABEL_113;
            }
            LODWORD(v10) = v164;
            v40 = v159;
          }
        }
        v10 = (unsigned int)(v10 + 1);
        v41 = (unsigned int *)(v170 + 4);
        v164 = v10;
        v170 += 4LL;
        if ( (unsigned int)v10 >= v40 )
        {
          goto LABEL_113;
        }
      }
    }
    if ( *(_BYTE *)v11 != 27 )
    {
      goto LABEL_288;
    }
    if ( *(_BYTE *)(v11 + 1) == 7 && !*(_DWORD *)(v11 + 8) )
    {
      if ( (byte_140176522 & 0x40) == 0 )
      {
        goto LABEL_288;
      }
      v33 = *(int **)(a2 + 56);
      if ( v33 )
      {
        v3 = *v33;
      }
      v13 = &v173;
      goto LABEL_13;
    }
    if ( (byte_140176522 & 0x20) == 0 )
    {
      goto LABEL_288;
    }
    p_Guid = &v173;
    goto LABEL_16;
  }
  v8 = StorEtwLoggingEnabled == 0;
  inserted = -1073741808;
  *(_DWORD *)(a2 + 48) = -1073741808;
  *(_BYTE *)(a2 + 141) = -84;
  if ( v8 )
  {
    goto LABEL_288;
  }
  Guid = 0LL;
  IoGetActivityIdIrp((PIRP)a2, &Guid);
  v11 = *(_QWORD *)(a2 + 184);
  if ( *(_BYTE *)v11 == 14 )
  {
    if ( (byte_140176522 & 8) == 0 )
    {
      goto LABEL_288;
    }
    p_Guid = &Guid;
LABEL_286:
    v15 = &EventNonReadWriteRequestComplete;
    goto LABEL_287;
  }
  if ( *(_BYTE *)v11 != 15 )
  {
    if ( *(_BYTE *)v11 != 27 )
    {
      goto LABEL_288;
    }
    if ( *(_BYTE *)(v11 + 1) == 7 && !*(_DWORD *)(v11 + 8) )
    {
      if ( (byte_140176522 & 0x40) == 0 )
      {
        goto LABEL_288;
      }
      v12 = *(int **)(a2 + 56);
      if ( v12 )
      {
        v3 = *v12;
      }
      v13 = &Guid;
      goto LABEL_13;
    }
    if ( (byte_140176522 & 0x20) == 0 )
    {
      goto LABEL_288;
    }
    p_Guid = &Guid;
    goto LABEL_16;
  }
  if ( byte_140176521 >= 0 )
  {
    goto LABEL_288;
  }
  v16 = *(_QWORD *)(v11 + 8);
  v17 = 0;
  v18 = 0LL;
  v144 = 0;
  v19 = 0;
  v148 = 0;
  v20 = 0;
  v21 = 0;
  if ( *(_BYTE *)(v16 + 2) == 40 )
  {
    v22 = 0LL;
    v152 = 0;
    if ( *(_DWORD *)(v16 + 20) )
    {
      goto LABEL_288;
    }
    v10 = 0LL;
    v158 = 0;
    v163 = *(_DWORD *)(v16 + 56);
    if ( !v163 )
    {
      goto LABEL_45;
    }
    v23 = *(_DWORD *)(v16 + 56);
    v24 = (unsigned int *)(v16 + 120);
    v170 = v16 + 120;
    while ( 1 )
    {
      v25 = *v24;
      if ( (unsigned int)v25 >= 0x80 )
      {
        v26 = *(unsigned int *)(v16 + 16);
        if ( (unsigned int)v25 < (unsigned int)v26 )
        {
          if ( *(_DWORD *)(v25 + v16) == 64 )
          {
            v10 = v25 + 40;
            if ( v25 + 40 <= v26 )
            {
              if ( *(_BYTE *)(v25 + v16 + 10) )
              {
                v22 = (char *)(v25 + v16 + 24);
              }
              v18 = *(_BYTE **)(v25 + v16 + 16);
LABEL_43:
              v19 = *(_BYTE *)(v25 + v16 + 9);
              v17 = *(_BYTE *)(v25 + v16 + 8);
LABEL_44:
              v7 = 0;
LABEL_45:
              if ( v22 )
              {
                v27 = *v22;
                v21 = 0;
                goto LABEL_48;
              }
              goto LABEL_288;
            }
          }
          else
          {
            v10 = (unsigned int)(*(_DWORD *)(v25 + v16) - 65);
            if ( *(_DWORD *)(v25 + v16) == 65 )
            {
              v10 = v25 + 56;
              if ( v25 + 56 <= v26 )
              {
                v152 = 1;
                if ( *(_BYTE *)(v25 + v16 + 10) )
                {
                  v22 = (char *)(v25 + v16 + 24);
                }
                v17 = *(_BYTE *)(v25 + v16 + 8);
                v18 = *(_BYTE **)(v25 + v16 + 16);
                v19 = *(_BYTE *)(v25 + v16 + 9);
              }
            }
            else if ( *(_DWORD *)(v25 + v16) == 66 )
            {
              v10 = v25 + 40;
              if ( v25 + 40 <= v26 )
              {
                if ( *(_DWORD *)(v25 + v16 + 12) )
                {
                  v22 = (char *)(v25 + v16 + 32);
                }
                v18 = *(_BYTE **)(v25 + v16 + 24);
                goto LABEL_43;
              }
            }
          }
          if ( v152 )
          {
            goto LABEL_44;
          }
          LODWORD(v10) = v158;
          v23 = v163;
        }
      }
      v10 = (unsigned int)(v10 + 1);
      v24 = (unsigned int *)(v170 + 4);
      v158 = v10;
      v170 += 4LL;
      if ( (unsigned int)v10 >= v23 )
      {
        goto LABEL_44;
      }
    }
  }
  v27 = *(_BYTE *)(v16 + 72);
  v18 = *(_BYTE **)(v16 + 32);
  v19 = *(_BYTE *)(v16 + 11);
  v17 = *(_BYTE *)(v16 + 4);
  if ( *(_BYTE *)(v16 + 2) )
  {
    goto LABEL_288;
  }
LABEL_48:
  LOBYTE(v10) = v27 - 8;
  if ( (v10 & 0x5D) == 0 )
  {
    v28 = *(_BYTE *)(v16 + 3);
    if ( v28 == 1 || !v18 || !v19 )
    {
      goto LABEL_68;
    }
    LOBYTE(v16) = 0;
    v10 = (unsigned __int64)&v18[v19];
    v29 = v18 + 8;
    if ( (unsigned __int8)((*v18 & 0x7F) - 114) <= 1u )
    {
      if ( (unsigned __int64)v29 <= v10 )
      {
        LOBYTE(v16) = 1;
        v7 = v18[2];
        v20 = v18[1] & 0xF;
        v21 = v18[3];
      }
    }
    else
    {
      if ( (unsigned __int64)v29 <= v10 )
      {
        v20 = v18[2] & 0xF;
        v30 = v19;
        if ( (unsigned int)(unsigned __int8)v18[7] + 8 <= v19 )
        {
          v30 = (unsigned __int8)v18[7] + 8;
        }
        v10 = (unsigned __int64)(v18 + 13);
        v16 = (unsigned __int64)&v18[v30];
        if ( (unsigned __int64)(v18 + 13) > v16 )
        {
          v144 = 0;
        }
        else
        {
          v144 = v18[12];
        }
        if ( (unsigned __int64)(v18 + 14) > v16 )
        {
          v148 = 0;
        }
        else
        {
          v148 = *(_BYTE *)v10;
        }
        LOBYTE(v16) = 1;
      }
      v21 = v148;
      v7 = v144;
    }
    if ( (_BYTE)v16 )
    {
      LOBYTE(v3) = v7;
      v31 = v21;
    }
    else
    {
LABEL_68:
      v20 = 0;
      v31 = 0;
    }
    v143 = a2;
    v142 = v31;
    v141 = v3;
    v140 = v20;
    LOBYTE(v138) = v17;
    LOBYTE(v136) = v28;
    v32 = &Guid;
    goto LABEL_70;
  }
LABEL_288:
  IofCompleteRequest((PIRP)a2, 0);
  return inserted;
}
