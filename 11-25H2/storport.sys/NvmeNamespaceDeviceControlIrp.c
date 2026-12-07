/*
 * XREFs of NvmeNamespaceDeviceControlIrp
 * Callers:
 *     RaDriverDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pddd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     NvmeAdapterMiniportPassthroughRequestIoctl
 *     NvmeDumpStorageGetDumpInfoIoctl
 *     NvmeNamespaceAcquireRemoveLock
 *     NvmeNamespaceAttemptQueueIrpForDfxPowerDown
 *     NvmeNamespaceAttributeManagementIoctl
 *     NvmeNamespaceDataSetManagementIoctl
 *     NvmeNamespaceDiskGetCacheInformationIoctl
 *     NvmeNamespaceDiskIsWritableIoctl
 *     NvmeNamespaceDiskSetCacheInformationIoctl
 *     NvmeNamespaceDiskVerifyIoctl
 *     NvmeNamespaceEnableIdlePower
 *     NvmeNamespaceFirmwareActivateIoctl
 *     NvmeNamespaceFirmwareDownloadIoctl
 *     NvmeNamespaceFirmwareGetInfoIoctl
 *     NvmeNamespaceGetDeviceInternalLogIoctl
 *     NvmeNamespaceGetQOSIoctl
 *     NvmeNamespaceInternalQueryPropertyIoctl
 *     NvmeNamespaceManageBypassIO
 *     NvmeNamespacePersistentReserveInIoctl
 *     NvmeNamespacePersistentReserveOutIoctl
 *     NvmeNamespacePowerCapIoctl
 *     NvmeNamespaceQueryFinalRemovePendingIoctl
 *     NvmeNamespaceReinitializeMediaIoctl
 *     NvmeNamespaceReleaseRemoveLock
 *     NvmeNamespaceScsiGetAddressIoctl
 *     NvmeNamespaceScsiPassThroughIoctl
 *     NvmeNamespaceSetLedState
 *     NvmeNamespaceSetQOSIoctl
 *     NvmeNamespaceStorageCheckVerifyIoctl
 *     NvmeNamespaceStorageNotificationGetInfoIoctl
 *     NvmeNamespaceStorageProtocolCommandIoctl
 *     NvmeNamespaceStorageQueryPropertyIoctl
 *     NvmeNamespaceStorageSetPropertyIoctl
 *     NvmeNamespaceTelemetryIdIoctl
 *     NvmeNativeDumpStorageGetDumpInfoIoctl
 *     RaIsDeviceDFxPoweredDown
 *     StorageGetSystemFeatureSupportIoctl
 */

__int64 __fastcall NvmeNamespaceDeviceControlIrp(__int64 Context, PIRP Irp)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  int v3; // ebx
  unsigned int LowPart; // esi
  __int64 v7; // rcx
  bool v9; // zf
  unsigned int v10; // r14d
  unsigned __int64 v11; // rcx
  _IO_STACK_LOCATION *v12; // rdx
  int *Information; // rax
  GUID *v14; // r8
  GUID *v15; // r8
  const EVENT_DESCRIPTOR *v16; // rdx
  unsigned __int64 ProviderId; // rdx
  char v18; // r12
  _BYTE *v19; // r9
  unsigned __int8 v20; // r10
  char v21; // r11
  char v22; // si
  char v23; // r13
  char *v24; // rsi
  unsigned int v25; // eax
  unsigned int v26; // r8d
  unsigned int *v27; // rax
  __int64 v28; // rax
  unsigned __int64 v29; // r15
  char v30; // cl
  char v31; // r8
  _BYTE *v32; // rax
  unsigned int v33; // eax
  char v34; // al
  GUID *v35; // r8
  int v36; // eax
  int *v37; // rax
  char v38; // r12
  _BYTE *v39; // r9
  unsigned __int8 v40; // r10
  char v41; // r11
  char v42; // si
  char v43; // r13
  char *v44; // rsi
  unsigned int v45; // eax
  unsigned int v46; // r8d
  unsigned int *v47; // rax
  __int64 v48; // rax
  unsigned __int64 v49; // r15
  char v50; // cl
  char v51; // r8
  _BYTE *v52; // rax
  unsigned int v53; // eax
  char v54; // al
  __int64 v55; // rcx
  __int64 v56; // r8
  unsigned int v57; // esi
  unsigned int v58; // esi
  unsigned int v59; // esi
  unsigned int v60; // esi
  unsigned int v61; // esi
  unsigned int v62; // esi
  unsigned int v63; // esi
  unsigned int v64; // esi
  unsigned int QOSIoctl; // eax
  __int64 v66; // rcx
  _IO_STACK_LOCATION *v67; // rdx
  int v68; // eax
  unsigned int *v69; // rax
  __int64 v70; // rcx
  const EVENT_DESCRIPTOR *v71; // rdx
  unsigned __int64 v72; // rdx
  char v73; // r13
  _BYTE *v74; // r9
  unsigned __int8 v75; // r10
  char v76; // r12
  int v77; // eax
  char v78; // si
  unsigned __int8 v79; // r11
  char *v80; // r11
  unsigned int v81; // eax
  unsigned int v82; // ecx
  unsigned int *v83; // r13
  __int64 v84; // rax
  unsigned __int64 v85; // rsi
  char v86; // cl
  char v87; // r8
  _BYTE *v88; // rcx
  _BYTE *v89; // rax
  unsigned int v90; // eax
  char v91; // al
  __int64 v92; // rcx
  unsigned int v93; // esi
  unsigned int v94; // esi
  unsigned int v95; // esi
  unsigned int v96; // esi
  unsigned int v97; // esi
  unsigned int v98; // esi
  unsigned int v99; // esi
  unsigned int v100; // esi
  unsigned int v101; // eax
  unsigned int v102; // ecx
  unsigned int v103; // r8d
  unsigned int *v104; // rax
  __int64 v105; // rax
  unsigned __int64 v106; // rsi
  unsigned int InfoIoctl; // eax
  __int64 v108; // rcx
  unsigned int v109; // esi
  unsigned int v110; // esi
  unsigned int v111; // esi
  unsigned int v112; // esi
  unsigned int v113; // esi
  unsigned int v114; // esi
  unsigned int v115; // esi
  unsigned int v116; // esi
  _IRP *MasterIrp; // rax
  unsigned int v118; // esi
  unsigned int v119; // esi
  unsigned int v120; // esi
  unsigned int v121; // esi
  unsigned int v122; // esi
  unsigned int v123; // esi
  unsigned int v124; // esi
  unsigned int v125; // esi
  unsigned int v126; // eax
  unsigned int v127; // ecx
  unsigned int *v128; // r13
  __int64 v129; // rax
  unsigned __int64 v130; // rsi
  __int64 v131; // rcx
  unsigned int v132; // eax
  unsigned int v133; // ecx
  unsigned int v134; // r8d
  unsigned int *v135; // rax
  __int64 v136; // rax
  unsigned __int64 v137; // rsi
  __int64 v138; // [rsp+20h] [rbp-69h]
  __int64 v139; // [rsp+28h] [rbp-61h]
  __int64 v140; // [rsp+30h] [rbp-59h]
  char v141; // [rsp+38h] [rbp-51h]
  char v142; // [rsp+40h] [rbp-49h]
  char v143; // [rsp+48h] [rbp-41h]
  PIRP v144; // [rsp+50h] [rbp-39h]
  char v145; // [rsp+60h] [rbp-29h] BYREF
  unsigned __int8 v146; // [rsp+61h] [rbp-28h]
  char v147; // [rsp+62h] [rbp-27h]
  char v148; // [rsp+63h] [rbp-26h]
  unsigned int v149; // [rsp+64h] [rbp-25h]
  unsigned int v150; // [rsp+68h] [rbp-21h]
  unsigned __int64 v151; // [rsp+70h] [rbp-19h]
  GUID v152; // [rsp+78h] [rbp-11h] BYREF
  GUID v153; // [rsp+88h] [rbp-1h] BYREF
  GUID Guid; // [rsp+98h] [rbp+Fh] BYREF

  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  v3 = 0;
  v145 = 1;
  Guid = 0LL;
  LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  if ( StorEtwLoggingEnabled )
  {
    IoGetActivityIdIrp(Irp, &Guid);
    if ( (byte_140176512 & 2) != 0 )
    {
      McTemplateK0pddd_EtwWriteTransfer(
        v7,
        &EventIOCTL,
        &Guid,
        Irp,
        Irp->Tail.Overlay.CurrentStackLocation->MajorFunction,
        Irp->Tail.Overlay.CurrentStackLocation->MinorFunction,
        LowPart);
    }
  }
  if ( LowPart == 2955532 )
  {
    return NvmeNamespaceQueryFinalRemovePendingIoctl(Context, (__int64)Irp);
  }
  if ( (*(_BYTE *)(Context + 112) & 2) == 0 )
  {
    v9 = StorEtwLoggingEnabled == 0;
    v10 = -1073741808;
    Irp->IoStatus.Status = -1073741808;
    Irp->IoStatus.Information = 0LL;
    *((_BYTE *)&Irp->Tail.CompletionKey + 21) = -84;
    if ( v9 )
    {
      goto LABEL_143;
    }
    v153 = 0LL;
    IoGetActivityIdIrp(Irp, &v153);
    v12 = Irp->Tail.Overlay.CurrentStackLocation;
    if ( v12->MajorFunction != 14 )
    {
      if ( v12->MajorFunction == 15 )
      {
        if ( byte_140176511 >= 0 )
        {
          goto LABEL_143;
        }
        ProviderId = v12->Parameters.WMI.ProviderId;
        v18 = 0;
        v19 = 0LL;
        v145 = 0;
        v20 = 0;
        v21 = 0;
        v22 = 0;
        v23 = 0;
        if ( *(_BYTE *)(ProviderId + 2) == 40 )
        {
          v24 = 0LL;
          v147 = 0;
          if ( *(_DWORD *)(ProviderId + 20) )
          {
            goto LABEL_143;
          }
          v25 = *(_DWORD *)(ProviderId + 56);
          v11 = 0LL;
          v149 = 0;
          v150 = v25;
          if ( !v25 )
          {
            goto LABEL_48;
          }
          v26 = v150;
          v27 = (unsigned int *)(ProviderId + 120);
          v151 = ProviderId + 120;
          while ( 1 )
          {
            v28 = *v27;
            if ( (unsigned int)v28 >= 0x80 )
            {
              v29 = *(unsigned int *)(ProviderId + 16);
              if ( (unsigned int)v28 < (unsigned int)v29 )
              {
                if ( *(_DWORD *)(v28 + ProviderId) == 64 )
                {
                  v11 = v28 + 40;
                  if ( v28 + 40 <= v29 )
                  {
                    if ( *(_BYTE *)(v28 + ProviderId + 10) )
                    {
                      v24 = (char *)(v28 + ProviderId + 24);
                    }
                    v19 = *(_BYTE **)(v28 + ProviderId + 16);
LABEL_47:
                    v20 = *(_BYTE *)(v28 + ProviderId + 9);
                    v18 = *(_BYTE *)(v28 + ProviderId + 8);
LABEL_48:
                    if ( v24 )
                    {
                      v30 = *v24;
                      v22 = 0;
                      goto LABEL_51;
                    }
                    goto LABEL_143;
                  }
                }
                else
                {
                  v11 = (unsigned int)(*(_DWORD *)(v28 + ProviderId) - 65);
                  if ( *(_DWORD *)(v28 + ProviderId) == 65 )
                  {
                    v11 = v28 + 56;
                    if ( v28 + 56 <= v29 )
                    {
                      v147 = 1;
                      if ( *(_BYTE *)(v28 + ProviderId + 10) )
                      {
                        v24 = (char *)(v28 + ProviderId + 24);
                      }
                      v18 = *(_BYTE *)(v28 + ProviderId + 8);
                      v19 = *(_BYTE **)(v28 + ProviderId + 16);
                      v20 = *(_BYTE *)(v28 + ProviderId + 9);
                    }
                  }
                  else if ( *(_DWORD *)(v28 + ProviderId) == 66 )
                  {
                    v11 = v28 + 40;
                    if ( v28 + 40 <= v29 )
                    {
                      if ( *(_DWORD *)(v28 + ProviderId + 12) )
                      {
                        v24 = (char *)(v28 + ProviderId + 32);
                      }
                      v19 = *(_BYTE **)(v28 + ProviderId + 24);
                      goto LABEL_47;
                    }
                  }
                }
                if ( v147 )
                {
                  goto LABEL_48;
                }
                LODWORD(v11) = v149;
                v26 = v150;
              }
            }
            v11 = (unsigned int)(v11 + 1);
            v27 = (unsigned int *)(v151 + 4);
            v149 = v11;
            v151 += 4LL;
            if ( (unsigned int)v11 >= v26 )
            {
              goto LABEL_48;
            }
          }
        }
        v30 = *(_BYTE *)(ProviderId + 72);
        v19 = *(_BYTE **)(ProviderId + 32);
        v20 = *(_BYTE *)(ProviderId + 11);
        v18 = *(_BYTE *)(ProviderId + 4);
        if ( *(_BYTE *)(ProviderId + 2) )
        {
          goto LABEL_143;
        }
LABEL_51:
        LOBYTE(v11) = v30 - 8;
        if ( (v11 & 0x5D) == 0 )
        {
          v31 = *(_BYTE *)(ProviderId + 3);
          if ( v31 == 1 || !v19 || !v20 )
          {
            goto LABEL_70;
          }
          LOBYTE(ProviderId) = 0;
          v11 = (unsigned __int64)&v19[v20];
          v32 = v19 + 8;
          if ( (unsigned __int8)((*v19 & 0x7F) - 114) <= 1u )
          {
            if ( (unsigned __int64)v32 <= v11 )
            {
              LOBYTE(ProviderId) = 1;
              v22 = v19[2];
              v21 = v19[1] & 0xF;
              v23 = v19[3];
            }
          }
          else
          {
            if ( (unsigned __int64)v32 <= v11 )
            {
              v21 = v19[2] & 0xF;
              v33 = v20;
              if ( (unsigned int)(unsigned __int8)v19[7] + 8 <= v20 )
              {
                v33 = (unsigned __int8)v19[7] + 8;
              }
              v11 = (unsigned __int64)(v19 + 13);
              ProviderId = (unsigned __int64)&v19[v33];
              if ( (unsigned __int64)(v19 + 13) > ProviderId )
              {
                v145 = 0;
              }
              else
              {
                v145 = v19[12];
              }
              if ( (unsigned __int64)(v19 + 14) <= ProviderId )
              {
                v23 = *(_BYTE *)v11;
              }
              LOBYTE(ProviderId) = 1;
            }
            v22 = v145;
          }
          if ( (_BYTE)ProviderId )
          {
            LOBYTE(v3) = v22;
            v34 = v23;
          }
          else
          {
LABEL_70:
            v21 = 0;
            v34 = 0;
          }
          v144 = Irp;
          v143 = v34;
          v142 = v3;
          v141 = v21;
          LOBYTE(v140) = v18;
          LOBYTE(v139) = v31;
          v35 = &v153;
          goto LABEL_72;
        }
LABEL_143:
        IofCompleteRequest(Irp, 0);
        return v10;
      }
      if ( v12->MajorFunction != 27 )
      {
        goto LABEL_143;
      }
      if ( v12->MinorFunction == 7 && !v12->Parameters.Read.Length )
      {
        if ( (byte_140176512 & 0x40) == 0 )
        {
          goto LABEL_143;
        }
        Information = (int *)Irp->IoStatus.Information;
        if ( Information )
        {
          v3 = *Information;
        }
        v14 = &v153;
        goto LABEL_17;
      }
      if ( (byte_140176512 & 0x20) == 0 )
      {
        goto LABEL_143;
      }
      v15 = &v153;
LABEL_20:
      v16 = &EventPnpRequestComplete;
LABEL_142:
      LODWORD(v138) = Irp->IoStatus.Status;
      McTemplateK0pd_EtwWriteTransfer(v11, v16, v15, Irp, v138);
      goto LABEL_143;
    }
    if ( (byte_140176512 & 8) == 0 )
    {
      goto LABEL_143;
    }
    v15 = &v153;
    goto LABEL_141;
  }
  v36 = NvmeNamespaceAcquireRemoveLock(Context, (__int64)Irp);
  v10 = v36;
  if ( v36 < 0 )
  {
    v9 = StorEtwLoggingEnabled == 0;
    Irp->IoStatus.Information = 0LL;
    *((_BYTE *)&Irp->Tail.CompletionKey + 21) = -84;
    Irp->IoStatus.Status = v36;
    if ( v9 )
    {
      goto LABEL_143;
    }
    v152 = 0LL;
    IoGetActivityIdIrp(Irp, &v152);
    v12 = Irp->Tail.Overlay.CurrentStackLocation;
    if ( v12->MajorFunction != 14 )
    {
      if ( v12->MajorFunction == 15 )
      {
        if ( byte_140176511 >= 0 )
        {
          goto LABEL_143;
        }
        ProviderId = v12->Parameters.WMI.ProviderId;
        v38 = 0;
        v39 = 0LL;
        v145 = 0;
        v40 = 0;
        v41 = 0;
        v42 = 0;
        v43 = 0;
        if ( *(_BYTE *)(ProviderId + 2) != 40 )
        {
          v50 = *(_BYTE *)(ProviderId + 72);
          v39 = *(_BYTE **)(ProviderId + 32);
          v40 = *(_BYTE *)(ProviderId + 11);
          v38 = *(_BYTE *)(ProviderId + 4);
          if ( *(_BYTE *)(ProviderId + 2) )
          {
            goto LABEL_143;
          }
          goto LABEL_118;
        }
        v44 = 0LL;
        v147 = 0;
        if ( *(_DWORD *)(ProviderId + 20) )
        {
          goto LABEL_143;
        }
        v45 = *(_DWORD *)(ProviderId + 56);
        v11 = 0LL;
        v150 = 0;
        v149 = v45;
        if ( !v45 )
        {
          goto LABEL_115;
        }
        v46 = v149;
        v47 = (unsigned int *)(ProviderId + 120);
        v151 = ProviderId + 120;
        while ( 1 )
        {
          v48 = *v47;
          if ( (unsigned int)v48 >= 0x80 )
          {
            v49 = *(unsigned int *)(ProviderId + 16);
            if ( (unsigned int)v48 < (unsigned int)v49 )
            {
              if ( *(_DWORD *)(ProviderId + v48) == 64 )
              {
                v11 = v48 + 40;
                if ( v48 + 40 <= v49 )
                {
                  if ( *(_BYTE *)(ProviderId + v48 + 10) )
                  {
                    v44 = (char *)(v48 + ProviderId + 24);
                  }
                  v39 = *(_BYTE **)(ProviderId + v48 + 16);
LABEL_114:
                  v40 = *(_BYTE *)(ProviderId + v48 + 9);
                  v38 = *(_BYTE *)(ProviderId + v48 + 8);
LABEL_115:
                  if ( !v44 )
                  {
                    goto LABEL_143;
                  }
                  v50 = *v44;
                  v42 = 0;
LABEL_118:
                  LOBYTE(v11) = v50 - 8;
                  if ( (v11 & 0x5D) != 0 )
                  {
                    goto LABEL_143;
                  }
                  v51 = *(_BYTE *)(ProviderId + 3);
                  if ( v51 == 1 || !v39 || !v40 )
                  {
                    goto LABEL_137;
                  }
                  LOBYTE(ProviderId) = 0;
                  v11 = (unsigned __int64)&v39[v40];
                  v52 = v39 + 8;
                  if ( (unsigned __int8)((*v39 & 0x7F) - 114) <= 1u )
                  {
                    if ( (unsigned __int64)v52 <= v11 )
                    {
                      LOBYTE(ProviderId) = 1;
                      v42 = v39[2];
                      v41 = v39[1] & 0xF;
                      v43 = v39[3];
                    }
                  }
                  else
                  {
                    if ( (unsigned __int64)v52 <= v11 )
                    {
                      v41 = v39[2] & 0xF;
                      v53 = v40;
                      if ( (unsigned int)(unsigned __int8)v39[7] + 8 <= v40 )
                      {
                        v53 = (unsigned __int8)v39[7] + 8;
                      }
                      v11 = (unsigned __int64)(v39 + 13);
                      ProviderId = (unsigned __int64)&v39[v53];
                      if ( (unsigned __int64)(v39 + 13) > ProviderId )
                      {
                        v145 = 0;
                      }
                      else
                      {
                        v145 = v39[12];
                      }
                      if ( (unsigned __int64)(v39 + 14) <= ProviderId )
                      {
                        v43 = *(_BYTE *)v11;
                      }
                      LOBYTE(ProviderId) = 1;
                    }
                    v42 = v145;
                  }
                  if ( (_BYTE)ProviderId )
                  {
                    LOBYTE(v3) = v42;
                    v54 = v43;
                  }
                  else
                  {
LABEL_137:
                    v41 = 0;
                    v54 = 0;
                  }
                  v144 = Irp;
                  v143 = v54;
                  v142 = v3;
                  v141 = v41;
                  LOBYTE(v140) = v38;
                  LOBYTE(v139) = v51;
                  v35 = &v152;
LABEL_72:
                  LODWORD(v138) = Irp->IoStatus.Status;
                  McTemplateK0pduuuuup_EtwWriteTransfer(
                    v11,
                    ProviderId,
                    v35,
                    Irp,
                    v138,
                    v139,
                    v140,
                    v141,
                    v142,
                    v143,
                    v144);
                  goto LABEL_143;
                }
              }
              else
              {
                v11 = (unsigned int)(*(_DWORD *)(ProviderId + v48) - 65);
                if ( *(_DWORD *)(ProviderId + v48) == 65 )
                {
                  v11 = v48 + 56;
                  if ( v48 + 56 <= v49 )
                  {
                    v147 = 1;
                    if ( *(_BYTE *)(ProviderId + v48 + 10) )
                    {
                      v44 = (char *)(v48 + ProviderId + 24);
                    }
                    v38 = *(_BYTE *)(ProviderId + v48 + 8);
                    v39 = *(_BYTE **)(ProviderId + v48 + 16);
                    v40 = *(_BYTE *)(ProviderId + v48 + 9);
                  }
                }
                else if ( *(_DWORD *)(ProviderId + v48) == 66 )
                {
                  v11 = v48 + 40;
                  if ( v48 + 40 <= v49 )
                  {
                    if ( *(_DWORD *)(ProviderId + v48 + 12) )
                    {
                      v44 = (char *)(v48 + ProviderId + 32);
                    }
                    v39 = *(_BYTE **)(ProviderId + v48 + 24);
                    goto LABEL_114;
                  }
                }
              }
              if ( v147 )
              {
                goto LABEL_115;
              }
              LODWORD(v11) = v150;
              v46 = v149;
            }
          }
          v11 = (unsigned int)(v11 + 1);
          v47 = (unsigned int *)(v151 + 4);
          v150 = v11;
          v151 += 4LL;
          if ( (unsigned int)v11 >= v46 )
          {
            goto LABEL_115;
          }
        }
      }
      if ( v12->MajorFunction != 27 )
      {
        goto LABEL_143;
      }
      if ( v12->MinorFunction == 7 && !v12->Parameters.Read.Length )
      {
        if ( (byte_140176512 & 0x40) == 0 )
        {
          goto LABEL_143;
        }
        v37 = (int *)Irp->IoStatus.Information;
        if ( v37 )
        {
          v3 = *v37;
        }
        v14 = &v152;
LABEL_17:
        LODWORD(v139) = Irp->IoStatus.Status;
        LODWORD(v138) = v3;
        McTemplateK0pqd_EtwWriteTransfer(v11, (__int64)v12, v14, Irp, v138, v139);
        goto LABEL_143;
      }
      if ( (byte_140176512 & 0x20) == 0 )
      {
        goto LABEL_143;
      }
      v15 = &v152;
      goto LABEL_20;
    }
    if ( (byte_140176512 & 8) == 0 )
    {
      goto LABEL_143;
    }
    v15 = &v152;
LABEL_141:
    v16 = &EventNonReadWriteRequestComplete;
    goto LABEL_142;
  }
  if ( RaIsDeviceDFxPoweredDown(*(_QWORD *)(Context + 8))
    && NvmeNamespaceAttemptQueueIrpForDfxPowerDown(Context, (__int64)Irp, LowPart) )
  {
    v10 = 259;
    goto LABEL_400;
  }
  if ( LowPart > 0x2D280C )
  {
    if ( LowPart > 0x2DD01C )
    {
      v118 = LowPart - 3002428;
      if ( !v118 )
      {
        ++Irp->CurrentLocation;
        ++Irp->Tail.Overlay.CurrentStackLocation;
        Irp->IoStatus.Information = 0LL;
        InfoIoctl = IofCallDriver(*(PDEVICE_OBJECT *)(*(_QWORD *)(*(_QWORD *)(Context + 16) + 128LL) + 8LL), Irp);
        goto LABEL_399;
      }
      v119 = v118 - 8;
      if ( v119 )
      {
        v120 = v119 - 12;
        if ( !v120 )
        {
          QOSIoctl = NvmeAdapterMiniportPassthroughRequestIoctl(
                       *(_QWORD *)(*(_QWORD *)(Context + 16) + 128LL),
                       Context,
                       (__int64)Irp);
          goto LABEL_161;
        }
        v121 = v120 - 432;
        if ( !v121 )
        {
          v131 = *(_QWORD *)(*(_QWORD *)(Context + 16) + 136LL);
          Irp->IoStatus.Information = 0LL;
          if ( (v131 & 2) == 0 )
          {
            ++Irp->CurrentLocation;
            ++Irp->Tail.Overlay.CurrentStackLocation;
            QOSIoctl = IofCallDriver(*(PDEVICE_OBJECT *)(*(_QWORD *)(*(_QWORD *)(Context + 16) + 128LL) + 8LL), Irp);
            goto LABEL_161;
          }
          v9 = StorEtwLoggingEnabled == 0;
          v10 = -1073741637;
          Irp->IoStatus.Status = -1073741637;
          *((_BYTE *)&Irp->Tail.CompletionKey + 21) = -84;
          if ( v9 )
          {
            goto LABEL_236;
          }
          v152 = 0LL;
          IoGetActivityIdIrp(Irp, &v152);
          v67 = Irp->Tail.Overlay.CurrentStackLocation;
          if ( v67->MajorFunction == 14 )
          {
            goto LABEL_233;
          }
          v68 = v67->MajorFunction - 15;
          if ( v67->MajorFunction != 15 )
          {
            goto LABEL_170;
          }
          if ( byte_140176511 >= 0 )
          {
            goto LABEL_236;
          }
          v72 = v67->Parameters.WMI.ProviderId;
          v73 = 0;
          v74 = 0LL;
          v145 = 0;
          v75 = 0;
          v146 = 0;
          v76 = 0;
          v78 = 0;
          v77 = *(unsigned __int8 *)(v72 + 2);
          v79 = 0;
          if ( (_BYTE)v77 == 40 )
          {
            v80 = 0LL;
            v148 = 0;
            if ( *(_DWORD *)(v72 + 20) )
            {
              goto LABEL_236;
            }
            v132 = *(_DWORD *)(v72 + 56);
            v133 = 0;
            v150 = 0;
            v149 = v132;
            if ( !v132 )
            {
              goto LABEL_205;
            }
            v134 = v149;
            v135 = (unsigned int *)(v72 + 120);
            v151 = v72 + 120;
            while ( 1 )
            {
              v136 = *v135;
              if ( (unsigned int)v136 >= 0x80 )
              {
                v137 = *(unsigned int *)(v72 + 16);
                if ( (unsigned int)v136 < (unsigned int)v137 )
                {
                  if ( *(_DWORD *)(v136 + v72) == 64 )
                  {
                    if ( v136 + 40 <= v137 )
                    {
                      if ( *(_BYTE *)(v136 + v72 + 10) )
                      {
                        v80 = (char *)(v136 + v72 + 24);
                      }
                      v74 = *(_BYTE **)(v136 + v72 + 16);
                      goto LABEL_394;
                    }
                  }
                  else if ( *(_DWORD *)(v136 + v72) == 65 )
                  {
                    if ( v136 + 56 <= v137 )
                    {
                      v148 = 1;
                      if ( *(_BYTE *)(v136 + v72 + 10) )
                      {
                        v80 = (char *)(v136 + v72 + 24);
                      }
                      v73 = *(_BYTE *)(v136 + v72 + 8);
                      v74 = *(_BYTE **)(v136 + v72 + 16);
                      v75 = *(_BYTE *)(v136 + v72 + 9);
                    }
                  }
                  else if ( *(_DWORD *)(v136 + v72) == 66 && v136 + 40 <= v137 )
                  {
                    if ( *(_DWORD *)(v136 + v72 + 12) )
                    {
                      v80 = (char *)(v136 + v72 + 32);
                    }
                    v74 = *(_BYTE **)(v136 + v72 + 24);
LABEL_394:
                    v75 = *(_BYTE *)(v136 + v72 + 9);
                    v73 = *(_BYTE *)(v136 + v72 + 8);
                    goto LABEL_204;
                  }
                  if ( v148 )
                  {
                    goto LABEL_204;
                  }
                  v133 = v150;
                  v134 = v149;
                }
              }
              ++v133;
              v135 = (unsigned int *)(v151 + 4);
              v150 = v133;
              v151 += 4LL;
              if ( v133 >= v134 )
              {
                goto LABEL_204;
              }
            }
          }
          goto LABEL_210;
        }
        v122 = v121 - 448;
        if ( v122 )
        {
          v123 = v122 - 2116;
          if ( v123 )
          {
            v124 = v123 - 4;
            if ( v124 )
            {
              v125 = v124 - 148;
              if ( !v125 )
              {
                QOSIoctl = NvmeNamespaceAttributeManagementIoctl(Context, (__int64)Irp);
                goto LABEL_161;
              }
              if ( v125 == 2936 )
              {
                QOSIoctl = NvmeNamespaceSetQOSIoctl(Context, (__int64)Irp);
                goto LABEL_161;
              }
              goto LABEL_329;
            }
            InfoIoctl = NvmeNamespaceFirmwareActivateIoctl(Context, (__int64)Irp, v56, &v145);
          }
          else
          {
            InfoIoctl = NvmeNamespaceFirmwareDownloadIoctl(Context, (__int64)Irp, &v145);
          }
        }
        else
        {
          InfoIoctl = NvmeNamespaceStorageProtocolCommandIoctl(Context, (__int64)Irp, &v145);
        }
        goto LABEL_399;
      }
    }
    else
    {
      if ( LowPart == 3002396 )
      {
        QOSIoctl = NvmeNamespacePersistentReserveOutIoctl(Context, (__int64)Irp);
        goto LABEL_161;
      }
      v109 = LowPart - 2959376;
      if ( !v109 )
      {
        QOSIoctl = NvmeNamespaceGetQOSIoctl(Context, (__int64)Irp);
        goto LABEL_161;
      }
      v110 = v109 - 8176;
      if ( !v110 )
      {
        goto LABEL_317;
      }
      v111 = v110 - 1052;
      if ( !v111 )
      {
        QOSIoctl = StorageGetSystemFeatureSupportIoctl(Irp);
        goto LABEL_161;
      }
      v112 = v111 - 1020;
      if ( !v112 )
      {
        QOSIoctl = NvmeNamespacePersistentReserveInIoctl(Context, (__int64)Irp);
        goto LABEL_161;
      }
      v113 = v112 - 48;
      if ( v113 )
      {
        v114 = v113 - 1532;
        if ( !v114 )
        {
          if ( Irp->RequestorMode )
          {
            v10 = -1073741808;
          }
          else if ( Irp->Tail.Overlay.CurrentStackLocation->Parameters.Create.Options >= 0x10 )
          {
            MasterIrp = Irp->AssociatedIrp.MasterIrp;
            if ( MasterIrp && *(_DWORD *)&MasterIrp->Type == 1 && *(_DWORD *)(&MasterIrp->Size + 1) == 16 )
            {
              v10 = 0;
              *(_QWORD *)(Context + 288) = MasterIrp->MdlAddress;
            }
            else
            {
              v10 = -1073741811;
            }
          }
          else
          {
            v10 = -1073741789;
          }
          Irp->IoStatus.Status = v10;
          Irp->IoStatus.Information = 0LL;
          goto LABEL_236;
        }
        v115 = v114 - 15800;
        if ( v115 )
        {
          v116 = v115 - 8;
          if ( !v116 )
          {
            QOSIoctl = NvmeNamespaceDataSetManagementIoctl(Context, (__int64)Irp);
            goto LABEL_161;
          }
          if ( v116 == 572 )
          {
            QOSIoctl = NvmeNamespaceReinitializeMediaIoctl(Context, Irp);
            goto LABEL_161;
          }
          goto LABEL_329;
        }
        InfoIoctl = NvmeNamespaceStorageSetPropertyIoctl(Context, (__int64)Irp, &v145);
        goto LABEL_399;
      }
    }
    QOSIoctl = NvmeNamespaceStorageNotificationGetInfoIoctl(Context, (__int64)Irp);
    goto LABEL_161;
  }
  if ( LowPart == 2959372 )
  {
    QOSIoctl = NvmeNamespaceTelemetryIdIoctl(Context, (__int64)Irp);
    goto LABEL_161;
  }
  if ( LowPart > 0x2D0800 )
  {
    v93 = LowPart - 2951360;
    if ( !v93 )
    {
      QOSIoctl = NvmeNamespaceManageBypassIO(Context, (__int64)Irp);
      goto LABEL_161;
    }
    v94 = v93 - 2872;
    if ( v94 )
    {
      v95 = v94 - 8;
      if ( v95 )
      {
        v96 = v95 - 587;
        if ( !v96 )
        {
          if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(Context + 16) + 1048LL) + 24LL) & 0x40000000) != 0 )
          {
            QOSIoctl = NvmeDumpStorageGetDumpInfoIoctl(Context, (__int64)Irp);
          }
          else
          {
            QOSIoctl = NvmeNativeDumpStorageGetDumpInfoIoctl(Context, (__int64)Irp);
          }
          goto LABEL_161;
        }
        v97 = v96 - 1461;
        if ( v97 )
        {
          v98 = v97 - 128;
          if ( !v98 )
          {
            QOSIoctl = NvmeNamespaceEnableIdlePower(Context, (__int64)Irp);
            goto LABEL_161;
          }
          v99 = v98 - 20;
          if ( !v99 )
          {
            QOSIoctl = NvmeNamespacePowerCapIoctl(Context, (__int64)Irp);
            goto LABEL_161;
          }
          v100 = v99 - 48;
          if ( !v100 )
          {
            QOSIoctl = NvmeNamespaceGetDeviceInternalLogIoctl(Context, (__int64)Irp);
            goto LABEL_161;
          }
          if ( v100 != 8 )
          {
            goto LABEL_329;
          }
          if ( (*(_BYTE *)(*(_QWORD *)(Context + 16) + 136LL) & 2) == 0 )
          {
            QOSIoctl = NvmeNamespaceSetLedState(Context, (__int64)Irp);
            goto LABEL_161;
          }
          v9 = StorEtwLoggingEnabled == 0;
          v10 = -1073741637;
          Irp->IoStatus.Status = -1073741637;
          Irp->IoStatus.Information = 0LL;
          *((_BYTE *)&Irp->Tail.CompletionKey + 21) = -84;
          if ( v9 )
          {
            goto LABEL_236;
          }
          v152 = 0LL;
          IoGetActivityIdIrp(Irp, &v152);
          v67 = Irp->Tail.Overlay.CurrentStackLocation;
          if ( v67->MajorFunction == 14 )
          {
            goto LABEL_233;
          }
          v68 = v67->MajorFunction - 15;
          if ( v67->MajorFunction != 15 )
          {
LABEL_170:
            if ( v68 != 12 )
            {
              goto LABEL_236;
            }
            if ( v67->MinorFunction == 7 && !v67->Parameters.Read.Length )
            {
              if ( (byte_140176512 & 0x40) != 0 )
              {
                v69 = (unsigned int *)Irp->IoStatus.Information;
                if ( v69 )
                {
                  v70 = *v69;
                }
                else
                {
                  v70 = 0LL;
                }
                LODWORD(v139) = Irp->IoStatus.Status;
                LODWORD(v138) = v70;
                McTemplateK0pqd_EtwWriteTransfer(v70, (__int64)v67, &v152, Irp, v138, v139);
              }
              goto LABEL_236;
            }
            if ( (byte_140176512 & 0x20) == 0 )
            {
              goto LABEL_236;
            }
            v71 = &EventPnpRequestComplete;
LABEL_235:
            LODWORD(v138) = Irp->IoStatus.Status;
            McTemplateK0pd_EtwWriteTransfer(v66, v71, &v152, Irp, v138);
            goto LABEL_236;
          }
          if ( (byte_140176511 & 0x80) == 0 )
          {
            goto LABEL_236;
          }
          v72 = v67->Parameters.WMI.ProviderId;
          v73 = 0;
          v74 = 0LL;
          v145 = 0;
          v75 = 0;
          v146 = 0;
          v76 = 0;
          v78 = 0;
          v77 = *(unsigned __int8 *)(v72 + 2);
          v79 = 0;
          if ( (_BYTE)v77 == 40 )
          {
            v80 = 0LL;
            v148 = 0;
            if ( *(_DWORD *)(v72 + 20) )
            {
              goto LABEL_236;
            }
            v101 = *(_DWORD *)(v72 + 56);
            v102 = 0;
            v150 = 0;
            v149 = v101;
            if ( !v101 )
            {
              goto LABEL_205;
            }
            v103 = v149;
            v104 = (unsigned int *)(v72 + 120);
            v151 = v72 + 120;
            while ( 1 )
            {
              v105 = *v104;
              if ( (unsigned int)v105 >= 0x80 )
              {
                v106 = *(unsigned int *)(v72 + 16);
                if ( (unsigned int)v105 < (unsigned int)v106 )
                {
                  if ( *(_DWORD *)(v72 + v105) == 64 )
                  {
                    if ( v105 + 40 <= v106 )
                    {
                      if ( *(_BYTE *)(v72 + v105 + 10) )
                      {
                        v80 = (char *)(v105 + v72 + 24);
                      }
                      v74 = *(_BYTE **)(v72 + v105 + 16);
                      goto LABEL_277;
                    }
                  }
                  else if ( *(_DWORD *)(v72 + v105) == 65 )
                  {
                    if ( v105 + 56 <= v106 )
                    {
                      v148 = 1;
                      if ( *(_BYTE *)(v72 + v105 + 10) )
                      {
                        v80 = (char *)(v105 + v72 + 24);
                      }
                      v73 = *(_BYTE *)(v72 + v105 + 8);
                      v74 = *(_BYTE **)(v72 + v105 + 16);
                      v75 = *(_BYTE *)(v72 + v105 + 9);
                    }
                  }
                  else if ( *(_DWORD *)(v72 + v105) == 66 && v105 + 40 <= v106 )
                  {
                    if ( *(_DWORD *)(v72 + v105 + 12) )
                    {
                      v80 = (char *)(v105 + v72 + 32);
                    }
                    v74 = *(_BYTE **)(v72 + v105 + 24);
LABEL_277:
                    v75 = *(_BYTE *)(v72 + v105 + 9);
                    v73 = *(_BYTE *)(v72 + v105 + 8);
                    goto LABEL_204;
                  }
                  if ( v148 )
                  {
                    goto LABEL_204;
                  }
                  v102 = v150;
                  v103 = v149;
                }
              }
              ++v102;
              v104 = (unsigned int *)(v151 + 4);
              v150 = v102;
              v151 += 4LL;
              if ( v102 >= v103 )
              {
                goto LABEL_204;
              }
            }
          }
LABEL_210:
          v86 = *(_BYTE *)(v72 + 72);
          v74 = *(_BYTE **)(v72 + 32);
          v75 = *(_BYTE *)(v72 + 11);
          v73 = *(_BYTE *)(v72 + 4);
          if ( !v77 )
          {
            goto LABEL_211;
          }
          goto LABEL_236;
        }
        InfoIoctl = NvmeNamespaceFirmwareGetInfoIoctl(Context, Irp, &v145);
      }
      else
      {
        InfoIoctl = NvmeNamespaceStorageQueryPropertyIoctl(Context, (__int64)Irp, &v145);
      }
    }
    else
    {
      InfoIoctl = NvmeNamespaceInternalQueryPropertyIoctl(Context, (__int64)Irp, &v145);
    }
LABEL_399:
    v10 = InfoIoctl;
    if ( v145 )
    {
      goto LABEL_400;
    }
    goto LABEL_401;
  }
  if ( LowPart == 2951168 )
  {
LABEL_317:
    QOSIoctl = NvmeNamespaceStorageCheckVerifyIoctl(v55, (__int64)Irp);
    goto LABEL_161;
  }
  v57 = LowPart - 266264;
  if ( !v57 )
  {
    QOSIoctl = NvmeNamespaceScsiGetAddressIoctl(Context, (__int64)Irp);
    goto LABEL_161;
  }
  v58 = v57 - 49132;
  if ( !v58 || (v59 = v58 - 16) == 0 || (v60 = v59 - 48) == 0 || (v61 = v60 - 4) == 0 )
  {
    if ( FeatureFixTRIMAddSCSIPassthrough )
    {
      QOSIoctl = NvmeNamespaceScsiPassThroughIoctl(Context, (__int64)Irp);
      goto LABEL_161;
    }
    v9 = StorEtwLoggingEnabled == 0;
    v10 = -1073741637;
    Irp->IoStatus.Status = -1073741637;
    *((_BYTE *)&Irp->Tail.CompletionKey + 21) = -84;
    if ( v9 )
    {
      goto LABEL_236;
    }
    v152 = 0LL;
    IoGetActivityIdIrp(Irp, &v152);
    v67 = Irp->Tail.Overlay.CurrentStackLocation;
    if ( v67->MajorFunction == 14 )
    {
      goto LABEL_233;
    }
    v68 = v67->MajorFunction - 15;
    if ( v67->MajorFunction != 15 )
    {
      goto LABEL_170;
    }
    if ( byte_140176511 >= 0 )
    {
      goto LABEL_236;
    }
    v72 = v67->Parameters.WMI.ProviderId;
    v73 = 0;
    v147 = 0;
    v74 = 0LL;
    v75 = 0;
    v145 = 0;
    v76 = 0;
    v146 = 0;
    v77 = *(unsigned __int8 *)(v72 + 2);
    v78 = 0;
    v79 = 0;
    if ( (_BYTE)v77 == 40 )
    {
      v80 = 0LL;
      v148 = 0;
      if ( *(_DWORD *)(v72 + 20) )
      {
        goto LABEL_236;
      }
      v81 = *(_DWORD *)(v72 + 56);
      v82 = 0;
      v149 = 0;
      v150 = v81;
      if ( !v81 )
      {
        goto LABEL_205;
      }
      v83 = (unsigned int *)(v72 + 120);
      while ( 1 )
      {
        v84 = *v83;
        if ( (unsigned int)v84 >= 0x80 )
        {
          v85 = *(unsigned int *)(v72 + 16);
          if ( (unsigned int)v84 < (unsigned int)v85 )
          {
            if ( *(_DWORD *)(v72 + v84) == 64 )
            {
              if ( v84 + 40 <= v85 )
              {
                if ( *(_BYTE *)(v72 + v84 + 10) )
                {
                  v80 = (char *)((unsigned int)v84 + v72 + 24);
                }
                v74 = *(_BYTE **)(v72 + v84 + 16);
                goto LABEL_194;
              }
            }
            else if ( *(_DWORD *)(v72 + v84) == 65 )
            {
              if ( v84 + 56 <= v85 )
              {
                v148 = 1;
                if ( *(_BYTE *)(v72 + v84 + 10) )
                {
                  v80 = (char *)((unsigned int)v84 + v72 + 24);
                }
                v74 = *(_BYTE **)(v72 + (unsigned int)v84 + 16);
                v75 = *(_BYTE *)(v72 + (unsigned int)v84 + 9);
                v147 = *(_BYTE *)(v72 + v84 + 8);
              }
            }
            else if ( *(_DWORD *)(v72 + v84) == 66 && v84 + 40 <= v85 )
            {
              if ( *(_DWORD *)(v72 + v84 + 12) )
              {
                v80 = (char *)(v84 + v72 + 32);
              }
              v74 = *(_BYTE **)(v72 + v84 + 24);
LABEL_194:
              v73 = *(_BYTE *)(v72 + v84 + 8);
              v75 = *(_BYTE *)(v72 + v84 + 9);
              goto LABEL_204;
            }
            if ( v148 )
            {
              goto LABEL_203;
            }
            v82 = v149;
          }
        }
        ++v82;
        ++v83;
        v149 = v82;
        if ( v82 >= v150 )
        {
LABEL_203:
          v73 = v147;
          goto LABEL_204;
        }
      }
    }
    goto LABEL_210;
  }
  v62 = v61 - 143308;
  if ( !v62 )
  {
    QOSIoctl = NvmeNamespaceDiskVerifyIoctl(Context, (__int64)Irp);
    goto LABEL_161;
  }
  v63 = v62 - 16;
  if ( !v63 )
  {
    QOSIoctl = NvmeNamespaceDiskIsWritableIoctl(Context, (__int64)Irp);
    goto LABEL_161;
  }
  v64 = v63 - 16560;
  if ( !v64 )
  {
    QOSIoctl = NvmeNamespaceDiskGetCacheInformationIoctl(Context, (__int64)Irp);
    goto LABEL_161;
  }
  if ( v64 == 32772 )
  {
    QOSIoctl = NvmeNamespaceDiskSetCacheInformationIoctl(Context, (__int64)Irp);
LABEL_161:
    v10 = QOSIoctl;
    goto LABEL_400;
  }
LABEL_329:
  v9 = StorEtwLoggingEnabled == 0;
  v10 = -1073741637;
  Irp->IoStatus.Status = -1073741637;
  *((_BYTE *)&Irp->Tail.CompletionKey + 21) = -84;
  if ( v9 )
  {
    goto LABEL_236;
  }
  v152 = 0LL;
  IoGetActivityIdIrp(Irp, &v152);
  v67 = Irp->Tail.Overlay.CurrentStackLocation;
  if ( v67->MajorFunction == 14 )
  {
LABEL_233:
    if ( (byte_140176512 & 8) == 0 )
    {
      goto LABEL_236;
    }
    v71 = &EventNonReadWriteRequestComplete;
    goto LABEL_235;
  }
  v68 = v67->MajorFunction - 15;
  if ( v67->MajorFunction != 15 )
  {
    goto LABEL_170;
  }
  if ( (byte_140176511 & 0x80) == 0 )
  {
    goto LABEL_236;
  }
  v72 = v67->Parameters.WMI.ProviderId;
  v73 = 0;
  v147 = 0;
  v74 = 0LL;
  v75 = 0;
  v145 = 0;
  v76 = 0;
  v146 = 0;
  v77 = *(unsigned __int8 *)(v72 + 2);
  v78 = 0;
  v79 = 0;
  if ( (_BYTE)v77 != 40 )
  {
    goto LABEL_210;
  }
  v80 = 0LL;
  v148 = 0;
  if ( *(_DWORD *)(v72 + 20) )
  {
    goto LABEL_236;
  }
  v126 = *(_DWORD *)(v72 + 56);
  v127 = 0;
  v149 = 0;
  v150 = v126;
  if ( !v126 )
  {
    goto LABEL_205;
  }
  v128 = (unsigned int *)(v72 + 120);
  while ( 1 )
  {
    v129 = *v128;
    if ( (unsigned int)v129 >= 0x80 )
    {
      v130 = *(unsigned int *)(v72 + 16);
      if ( (unsigned int)v129 < (unsigned int)v130 )
      {
        break;
      }
    }
LABEL_354:
    ++v127;
    ++v128;
    v149 = v127;
    if ( v127 >= v150 )
    {
      goto LABEL_203;
    }
  }
  if ( *(_DWORD *)(v129 + v72) != 64 )
  {
    if ( *(_DWORD *)(v129 + v72) == 65 )
    {
      if ( v129 + 56 <= v130 )
      {
        v148 = 1;
        if ( *(_BYTE *)(v129 + v72 + 10) )
        {
          v80 = (char *)((unsigned int)v129 + v72 + 24);
        }
        v74 = *(_BYTE **)((unsigned int)v129 + v72 + 16);
        v75 = *(_BYTE *)((unsigned int)v129 + v72 + 9);
        v147 = *(_BYTE *)(v129 + v72 + 8);
      }
    }
    else if ( *(_DWORD *)(v129 + v72) == 66 && v129 + 40 <= v130 )
    {
      if ( *(_DWORD *)(v129 + v72 + 12) )
      {
        v80 = (char *)(v129 + v72 + 32);
      }
      v74 = *(_BYTE **)(v129 + v72 + 24);
      goto LABEL_346;
    }
    goto LABEL_352;
  }
  if ( v129 + 40 > v130 )
  {
LABEL_352:
    if ( v148 )
    {
      goto LABEL_203;
    }
    v127 = v149;
    goto LABEL_354;
  }
  if ( *(_BYTE *)(v129 + v72 + 10) )
  {
    v80 = (char *)((unsigned int)v129 + v72 + 24);
  }
  v74 = *(_BYTE **)(v129 + v72 + 16);
LABEL_346:
  v73 = *(_BYTE *)(v129 + v72 + 8);
  v75 = *(_BYTE *)(v129 + v72 + 9);
LABEL_204:
  v78 = 0;
LABEL_205:
  if ( v80 )
  {
    v86 = *v80;
    v79 = 0;
LABEL_211:
    if ( ((v86 - 8) & 0x5D) == 0 )
    {
      v87 = *(_BYTE *)(v72 + 3);
      if ( v87 == 1 || !v74 || !v75 )
      {
        goto LABEL_231;
      }
      LOBYTE(v72) = 0;
      v88 = &v74[v75];
      v89 = v74 + 8;
      if ( (unsigned __int8)((*v74 & 0x7F) - 114) <= 1u )
      {
        if ( v89 <= v88 )
        {
          LOBYTE(v72) = 1;
          v78 = v74[2];
          v76 = v74[1] & 0xF;
          v79 = v74[3];
        }
      }
      else
      {
        if ( v89 <= v88 )
        {
          v76 = v74[2] & 0xF;
          v90 = v75;
          if ( (unsigned int)(unsigned __int8)v74[7] + 8 <= v75 )
          {
            v90 = (unsigned __int8)v74[7] + 8;
          }
          v72 = (unsigned __int64)&v74[v90];
          if ( (unsigned __int64)(v74 + 13) > v72 )
          {
            v145 = 0;
          }
          else
          {
            v145 = v74[12];
          }
          if ( (unsigned __int64)(v74 + 14) > v72 )
          {
            v146 = 0;
          }
          else
          {
            v146 = v74[13];
          }
          LOBYTE(v72) = 1;
        }
        v78 = v145;
        v79 = v146;
      }
      if ( (_BYTE)v72 )
      {
        v91 = v78;
        v92 = v79;
      }
      else
      {
LABEL_231:
        v76 = 0;
        v91 = 0;
        v92 = 0LL;
      }
      LOBYTE(v140) = v73;
      LOBYTE(v139) = v87;
      LODWORD(v138) = Irp->IoStatus.Status;
      McTemplateK0pduuuuup_EtwWriteTransfer(v92, v72, &v152, Irp, v138, v139, v140, v76, v91, v92, Irp);
    }
  }
LABEL_236:
  IofCompleteRequest(Irp, 0);
LABEL_400:
  NvmeNamespaceReleaseRemoveLock(Context);
LABEL_401:
  if ( StorEtwLoggingEnabled && (byte_140176512 & 8) != 0 )
  {
    LODWORD(v138) = v10;
    McTemplateK0pd_EtwWriteTransfer(v108, &EventNonReadWriteRequestComplete, &Guid, Irp, v138);
  }
  return v10;
}
