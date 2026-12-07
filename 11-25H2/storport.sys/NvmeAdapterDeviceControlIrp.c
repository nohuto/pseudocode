/*
 * XREFs of NvmeAdapterDeviceControlIrp
 * Callers:
 *     RaDriverDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pddd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     NvmeAdapterAcquireRemoveLock
 *     NvmeAdapterAddAuthenticationKey
 *     NvmeAdapterAddController
 *     NvmeAdapterAddSubsystemPort
 *     NvmeAdapterAttemptQueueIrpForDfxPowerDown
 *     NvmeAdapterConnectController
 *     NvmeAdapterCreateAuthenticationKey
 *     NvmeAdapterDeleteAuthenticationKey
 *     NvmeAdapterDisconnectController
 *     NvmeAdapterFirmwareActivateIoctl
 *     NvmeAdapterFirmwareDownloadIoctl
 *     NvmeAdapterFirmwareGetInfoIoctl
 *     NvmeAdapterGetAuthenticationKeys
 *     NvmeAdapterGetControllers
 *     NvmeAdapterGetDeviceNumberEx
 *     NvmeAdapterGetHostGatewayByHandle
 *     NvmeAdapterGetHostGateways
 *     NvmeAdapterGetHostInformation
 *     NvmeAdapterGetNamespaces
 *     NvmeAdapterGetNvmeControllerDiscoveryEntries
 *     NvmeAdapterGetSubsystemPorts
 *     NvmeAdapterMiniportPassthroughRequestIoctl
 *     NvmeAdapterPassThrough
 *     NvmeAdapterPowerCapIoctl
 *     NvmeAdapterReleaseRemoveLock
 *     NvmeAdapterRemoveController
 *     NvmeAdapterRemoveSubsystemPort
 *     NvmeAdapterSetLedState
 *     NvmeAdapterSetTemperatureThresholdIoctl
 *     NvmeAdapterStorageInternalQueryPropertyIoctl
 *     NvmeAdapterStorageNotificationConfigureIoctl
 *     NvmeAdapterStorageNotificationGetInfoIoctl
 *     NvmeAdapterStorageProtocolCommandIoctl
 *     NvmeAdapterStorageQueryProperty
 *     NvmeAdapterStorageSetProperty
 *     NvmeAdapterStorageTestErrorInjectionIoctl
 *     RaForwardIrp
 *     RaIsDeviceDFxPoweredDown
 *     StorageGetSystemFeatureSupportIoctl
 */

__int64 __fastcall NvmeAdapterDeviceControlIrp(__int64 a1, __int64 a2)
{
  int v4; // eax
  __int64 v5; // rcx
  int v6; // ebx
  int v7; // r13d
  unsigned int v8; // esi
  bool v9; // zf
  unsigned __int64 v10; // rcx
  __int64 v11; // rdx
  int *v12; // rax
  const EVENT_DESCRIPTOR *v13; // rdx
  unsigned __int64 v14; // rdx
  char v15; // r15
  _BYTE *v16; // r9
  unsigned __int8 v17; // r10
  char v18; // r11
  char v19; // si
  char v20; // r12
  char *v21; // rsi
  int v22; // eax
  unsigned int *v23; // r13
  __int64 v24; // rax
  unsigned __int64 v25; // r14
  char v26; // cl
  char v27; // r8
  _BYTE *v28; // rax
  unsigned int v29; // eax
  char v30; // al
  __int64 v32; // rcx
  unsigned int v33; // esi
  unsigned __int64 v34; // rcx
  unsigned __int8 *v35; // rdx
  int v36; // eax
  int *v37; // rax
  const EVENT_DESCRIPTOR *v38; // rdx
  unsigned __int64 v39; // rdx
  char v40; // r13
  _BYTE *v41; // r9
  unsigned __int8 v42; // r10
  char v43; // r15
  char v44; // r12
  int v45; // eax
  char v46; // r11
  char *v47; // r11
  unsigned int v48; // eax
  unsigned int v49; // r8d
  unsigned int *v50; // rax
  __int64 v51; // rax
  unsigned __int64 v52; // r12
  char v53; // cl
  char v54; // r8
  _BYTE *v55; // rax
  unsigned int v56; // eax
  char v57; // al
  unsigned int v58; // esi
  unsigned int v59; // esi
  unsigned int v60; // esi
  unsigned int v61; // esi
  unsigned int v62; // esi
  unsigned int v63; // esi
  unsigned int v64; // esi
  unsigned int v65; // esi
  unsigned int AuthenticationKeys; // eax
  unsigned int InfoIoctl; // eax
  char v68; // r8
  unsigned int v69; // eax
  unsigned int v70; // r8d
  unsigned int *v71; // rax
  __int64 v72; // rax
  unsigned __int64 v73; // r12
  unsigned int v74; // eax
  unsigned int v75; // r8d
  unsigned int *v76; // rax
  unsigned __int64 v77; // r12
  unsigned int v78; // esi
  unsigned int v79; // esi
  unsigned int v80; // esi
  unsigned int v81; // esi
  unsigned int v82; // esi
  unsigned int v83; // esi
  unsigned int v84; // esi
  unsigned int v85; // esi
  unsigned int v86; // esi
  unsigned int v87; // esi
  unsigned int v88; // esi
  unsigned int v89; // esi
  unsigned int v90; // esi
  unsigned int v91; // esi
  unsigned int v92; // esi
  unsigned int v93; // esi
  unsigned int v94; // esi
  unsigned int v95; // esi
  unsigned int v96; // esi
  unsigned int v97; // esi
  unsigned int v98; // esi
  unsigned int v99; // esi
  unsigned int v100; // esi
  unsigned int v101; // esi
  unsigned int v102; // eax
  unsigned int v103; // r8d
  unsigned int *v104; // rax
  unsigned __int64 v105; // r12
  __int64 v106; // [rsp+20h] [rbp-59h]
  __int64 v107; // [rsp+28h] [rbp-51h]
  __int64 v108; // [rsp+30h] [rbp-49h]
  char v109; // [rsp+60h] [rbp-19h] BYREF
  char v110; // [rsp+61h] [rbp-18h]
  char v111; // [rsp+62h] [rbp-17h]
  int v112; // [rsp+64h] [rbp-15h]
  unsigned int v113; // [rsp+68h] [rbp-11h]
  unsigned __int64 v114; // [rsp+70h] [rbp-9h]
  GUID v115; // [rsp+78h] [rbp-1h] BYREF
  GUID Guid; // [rsp+88h] [rbp+Fh] BYREF

  v109 = 1;
  Guid = 0LL;
  v4 = NvmeAdapterAcquireRemoveLock(a1);
  v5 = *(_QWORD *)(a2 + 184);
  v6 = 0;
  v7 = v4;
  v112 = v4;
  v8 = *(_DWORD *)(v5 + 24);
  if ( StorEtwLoggingEnabled )
  {
    IoGetActivityIdIrp((PIRP)a2, &Guid);
    if ( (byte_140176512 & 2) != 0 )
    {
      McTemplateK0pddd_EtwWriteTransfer(
        *(unsigned __int8 *)(*(_QWORD *)(a2 + 184) + 1LL),
        (const EVENT_DESCRIPTOR *)&EventIOCTL,
        &Guid,
        a2,
        **(unsigned __int8 **)(a2 + 184),
        *(unsigned __int8 *)(*(_QWORD *)(a2 + 184) + 1LL),
        v8);
    }
  }
  if ( v7 >= 0 )
  {
    if ( *(_QWORD *)(a1 + 592) )
    {
      if ( v8 > 0x2D1CCC )
      {
        if ( v8 != 3002880 && v8 != 3003328 && v8 != 3005444 && v8 != 3005448 )
        {
          goto LABEL_81;
        }
      }
      else if ( v8 != 2956492 && v8 != 315396 && v8 != 315412 && v8 != 315460 && v8 != 315464 && v8 != 2956288 )
      {
        goto LABEL_81;
      }
      v9 = StorEtwLoggingEnabled == 0;
      v33 = -1073741637;
      *(_DWORD *)(a2 + 48) = -1073741637;
      *(_QWORD *)(a2 + 56) = 0LL;
      *(_BYTE *)(a2 + 141) = -84;
      if ( v9 )
      {
        goto LABEL_156;
      }
      v115 = 0LL;
      IoGetActivityIdIrp((PIRP)a2, &v115);
      v35 = *(unsigned __int8 **)(a2 + 184);
      if ( *v35 == 14 )
      {
        goto LABEL_153;
      }
      v36 = *v35 - 15;
      if ( *v35 != 15 )
      {
        goto LABEL_91;
      }
      if ( byte_140176511 >= 0 )
      {
        goto LABEL_156;
      }
      v39 = *((_QWORD *)v35 + 1);
      v40 = 0;
      v41 = 0LL;
      v109 = 0;
      v42 = 0;
      v110 = 0;
      v43 = 0;
      v44 = 0;
      v45 = *(unsigned __int8 *)(v39 + 2);
      v46 = 0;
      if ( (_BYTE)v45 == 40 )
      {
        v47 = 0LL;
        v111 = 0;
        if ( *(_DWORD *)(v39 + 20) )
        {
          goto LABEL_156;
        }
        v48 = *(_DWORD *)(v39 + 56);
        v34 = 0LL;
        v112 = 0;
        v113 = v48;
        if ( !v48 )
        {
          goto LABEL_128;
        }
        v49 = v113;
        v50 = (unsigned int *)(v39 + 120);
        v114 = v39 + 120;
        while ( 1 )
        {
          v51 = *v50;
          if ( (unsigned int)v51 >= 0x80 )
          {
            v52 = *(unsigned int *)(v39 + 16);
            if ( (unsigned int)v51 < (unsigned int)v52 )
            {
              if ( *(_DWORD *)(v51 + v39) == 64 )
              {
                v34 = v51 + 40;
                if ( v51 + 40 <= v52 )
                {
                  if ( *(_BYTE *)(v51 + v39 + 10) )
                  {
                    v47 = (char *)(v51 + v39 + 24);
                  }
                  v41 = *(_BYTE **)(v51 + v39 + 16);
                  goto LABEL_126;
                }
              }
              else
              {
                v34 = (unsigned int)(*(_DWORD *)(v51 + v39) - 65);
                if ( *(_DWORD *)(v51 + v39) == 65 )
                {
                  v34 = v51 + 56;
                  if ( v51 + 56 <= v52 )
                  {
                    v111 = 1;
                    if ( *(_BYTE *)(v51 + v39 + 10) )
                    {
                      v47 = (char *)(v51 + v39 + 24);
                    }
                    v40 = *(_BYTE *)(v51 + v39 + 8);
                    v41 = *(_BYTE **)(v51 + v39 + 16);
                    v42 = *(_BYTE *)(v51 + v39 + 9);
                  }
                }
                else if ( *(_DWORD *)(v51 + v39) == 66 )
                {
                  v34 = v51 + 40;
                  if ( v51 + 40 <= v52 )
                  {
                    if ( *(_DWORD *)(v51 + v39 + 12) )
                    {
                      v47 = (char *)(v51 + v39 + 32);
                    }
                    v41 = *(_BYTE **)(v51 + v39 + 24);
LABEL_126:
                    v42 = *(_BYTE *)(v51 + v39 + 9);
                    v40 = *(_BYTE *)(v51 + v39 + 8);
                    goto LABEL_127;
                  }
                }
              }
              if ( v111 )
              {
                goto LABEL_127;
              }
              LODWORD(v34) = v112;
              v49 = v113;
            }
          }
          v34 = (unsigned int)(v34 + 1);
          v50 = (unsigned int *)(v114 + 4);
          v112 = v34;
          v114 += 4LL;
          if ( (unsigned int)v34 >= v49 )
          {
            goto LABEL_127;
          }
        }
      }
      goto LABEL_130;
    }
LABEL_81:
    if ( RaIsDeviceDFxPoweredDown(*(_QWORD *)(a1 + 8)) && NvmeAdapterAttemptQueueIrpForDfxPowerDown(a1, a2, v8) )
    {
      v33 = 259;
      goto LABEL_318;
    }
    if ( v8 > 0x2DDC08 )
    {
      if ( v8 <= 0x620038 )
      {
        if ( v8 == 6422584 )
        {
          AuthenticationKeys = NvmeAdapterGetAuthenticationKeys(a1, (_QWORD *)a2);
          goto LABEL_171;
        }
        v86 = v8 - 3325952;
        if ( !v86 || (v87 = v86 - 56) == 0 )
        {
          AuthenticationKeys = RaForwardIrp(*(_DEVICE_OBJECT **)(a1 + 24), (_IRP *)a2);
          goto LABEL_171;
        }
        v88 = v87 - 3096520;
        if ( !v88 )
        {
          AuthenticationKeys = NvmeAdapterGetHostGateways(a1, (_IRP *)a2);
          goto LABEL_171;
        }
        v89 = v88 - 4;
        if ( !v89 )
        {
          AuthenticationKeys = NvmeAdapterGetHostGatewayByHandle(a1, a2);
          goto LABEL_171;
        }
        v90 = v89 - 8;
        if ( !v90 )
        {
          AuthenticationKeys = NvmeAdapterGetSubsystemPorts(a1, (_QWORD *)a2);
          goto LABEL_171;
        }
        v91 = v90 - 12;
        if ( !v91 )
        {
          AuthenticationKeys = NvmeAdapterGetControllers(a1, (_IRP *)a2);
          goto LABEL_171;
        }
        v92 = v91 - 20;
        if ( !v92 )
        {
          AuthenticationKeys = NvmeAdapterGetHostInformation(a1, a2);
          goto LABEL_171;
        }
        v93 = v92 - 4;
        if ( !v93 )
        {
          AuthenticationKeys = NvmeAdapterGetNamespaces(a1, a2);
          goto LABEL_171;
        }
        if ( v93 == 4 )
        {
          AuthenticationKeys = NvmeAdapterGetNvmeControllerDiscoveryEntries(a1, a2);
          goto LABEL_171;
        }
        goto LABEL_284;
      }
      v94 = v8 - 6455312;
      if ( v94 )
      {
        v95 = v94 - 4;
        if ( !v95 )
        {
          AuthenticationKeys = NvmeAdapterRemoveSubsystemPort(a1, a2);
          goto LABEL_171;
        }
        v96 = v95 - 8;
        if ( !v96 )
        {
          AuthenticationKeys = NvmeAdapterConnectController(a1, a2);
          goto LABEL_171;
        }
        v97 = v96 - 4;
        if ( !v97 )
        {
          AuthenticationKeys = NvmeAdapterDisconnectController(a1, a2);
          goto LABEL_171;
        }
        v98 = v97 - 4;
        if ( !v98 )
        {
          AuthenticationKeys = NvmeAdapterAddController(a1, a2);
          goto LABEL_171;
        }
        v99 = v98 - 4;
        if ( !v99 )
        {
          AuthenticationKeys = NvmeAdapterRemoveController(a1, a2);
          goto LABEL_171;
        }
        v100 = v99 - 20;
        if ( !v100 )
        {
          AuthenticationKeys = NvmeAdapterAddAuthenticationKey(a1, a2);
          goto LABEL_171;
        }
        v101 = v100 - 4;
        if ( !v101 )
        {
          AuthenticationKeys = NvmeAdapterCreateAuthenticationKey(a1, a2);
          goto LABEL_171;
        }
        if ( v101 == 4 )
        {
          AuthenticationKeys = NvmeAdapterDeleteAuthenticationKey(a1, a2);
          goto LABEL_171;
        }
        goto LABEL_284;
      }
      InfoIoctl = NvmeAdapterAddSubsystemPort(a1, a2);
LABEL_317:
      v33 = InfoIoctl;
      if ( v109 )
      {
        goto LABEL_318;
      }
      return v33;
    }
    if ( v8 == 3005448 )
    {
      InfoIoctl = NvmeAdapterFirmwareActivateIoctl(a1, *(_SLIST_HEADER **)(a1 + 1136), a2, 0LL, &v109);
      goto LABEL_317;
    }
    if ( v8 > 0x2D1CCC )
    {
      v78 = v8 - 2968604;
      if ( !v78 )
      {
        AuthenticationKeys = StorageGetSystemFeatureSupportIoctl((PIRP)a2);
        goto LABEL_171;
      }
      v79 = v78 - 1068;
      if ( !v79 )
      {
        AuthenticationKeys = NvmeAdapterStorageNotificationGetInfoIoctl(a1, a2);
        goto LABEL_171;
      }
      v80 = v79 - 17332;
      if ( v80 )
      {
        v81 = v80 - 15424;
        if ( !v81 )
        {
          AuthenticationKeys = NvmeAdapterStorageTestErrorInjectionIoctl(v32, a2);
          goto LABEL_171;
        }
        v82 = v81 - 8;
        if ( !v82 )
        {
          AuthenticationKeys = NvmeAdapterStorageNotificationConfigureIoctl(a1, a2);
          goto LABEL_171;
        }
        v83 = v82 - 12;
        if ( !v83 )
        {
          AuthenticationKeys = NvmeAdapterMiniportPassthroughRequestIoctl(a1, 0LL, a2);
          goto LABEL_171;
        }
        v84 = v83 - 432;
        if ( v84 )
        {
          v85 = v84 - 448;
          if ( v85 )
          {
            if ( v85 != 2116 )
            {
              goto LABEL_284;
            }
            InfoIoctl = NvmeAdapterFirmwareDownloadIoctl(a1, *(_SLIST_HEADER **)(a1 + 1136), a2, &v109);
          }
          else
          {
            InfoIoctl = NvmeAdapterStorageProtocolCommandIoctl(a1, *(_SLIST_HEADER **)(a1 + 1136), a2, &v109);
          }
        }
        else
        {
          InfoIoctl = NvmeAdapterSetTemperatureThresholdIoctl(a1, a2, &v109);
        }
      }
      else
      {
        InfoIoctl = NvmeAdapterStorageSetProperty(a1, a2, &v109);
      }
      goto LABEL_317;
    }
    if ( v8 == 2956492 )
    {
      AuthenticationKeys = NvmeAdapterSetLedState(a1, a2);
      goto LABEL_171;
    }
    v58 = v8 - 315396;
    if ( v58 )
    {
      v59 = v58 - 16;
      if ( !v59 )
      {
LABEL_176:
        if ( FeatureFixTRIMAddSCSIPassthrough )
        {
          v68 = 1;
LABEL_178:
          AuthenticationKeys = NvmeAdapterPassThrough(a1, a2, v68);
          goto LABEL_171;
        }
        v9 = StorEtwLoggingEnabled == 0;
        v33 = -1073741637;
        *(_DWORD *)(a2 + 48) = -1073741637;
        *(_BYTE *)(a2 + 141) = -84;
        if ( v9 )
        {
          goto LABEL_156;
        }
        v115 = 0LL;
        IoGetActivityIdIrp((PIRP)a2, &v115);
        v35 = *(unsigned __int8 **)(a2 + 184);
        if ( *v35 == 14 )
        {
          goto LABEL_153;
        }
        v36 = *v35 - 15;
        if ( *v35 == 15 )
        {
          if ( byte_140176511 >= 0 )
          {
            goto LABEL_156;
          }
          v39 = *((_QWORD *)v35 + 1);
          v40 = 0;
          v41 = 0LL;
          v109 = 0;
          v42 = 0;
          v110 = 0;
          v43 = 0;
          v44 = 0;
          v45 = *(unsigned __int8 *)(v39 + 2);
          v46 = 0;
          if ( (_BYTE)v45 == 40 )
          {
            v47 = 0LL;
            v111 = 0;
            if ( !*(_DWORD *)(v39 + 20) )
            {
              v69 = *(_DWORD *)(v39 + 56);
              v34 = 0LL;
              v112 = 0;
              v113 = v69;
              if ( v69 )
              {
                v70 = v113;
                v71 = (unsigned int *)(v39 + 120);
                v114 = v39 + 120;
                while ( 1 )
                {
                  v72 = *v71;
                  if ( (unsigned int)v72 >= 0x80 )
                  {
                    v73 = *(unsigned int *)(v39 + 16);
                    if ( (unsigned int)v72 < (unsigned int)v73 )
                    {
                      if ( *(_DWORD *)(v39 + v72) == 64 )
                      {
                        v34 = v72 + 40;
                        if ( v72 + 40 <= v73 )
                        {
                          goto LABEL_205;
                        }
                      }
                      else
                      {
                        v34 = (unsigned int)(*(_DWORD *)(v39 + v72) - 65);
                        if ( *(_DWORD *)(v39 + v72) == 65 )
                        {
                          v34 = v72 + 56;
                          if ( v72 + 56 <= v73 )
                          {
                            v111 = 1;
                            if ( *(_BYTE *)(v39 + v72 + 10) )
                            {
                              v47 = (char *)(v72 + v39 + 24);
                            }
                            v40 = *(_BYTE *)(v39 + v72 + 8);
                            v41 = *(_BYTE **)(v39 + v72 + 16);
                            v42 = *(_BYTE *)(v39 + v72 + 9);
                          }
                        }
                        else if ( *(_DWORD *)(v39 + v72) == 66 )
                        {
                          v34 = v72 + 40;
                          if ( v72 + 40 <= v73 )
                          {
                            goto LABEL_193;
                          }
                        }
                      }
                      if ( v111 )
                      {
                        goto LABEL_127;
                      }
                      LODWORD(v34) = v112;
                      v70 = v113;
                    }
                  }
                  v34 = (unsigned int)(v34 + 1);
                  v71 = (unsigned int *)(v114 + 4);
                  v112 = v34;
                  v114 += 4LL;
                  if ( (unsigned int)v34 >= v70 )
                  {
                    goto LABEL_127;
                  }
                }
              }
              goto LABEL_128;
            }
            goto LABEL_156;
          }
          goto LABEL_130;
        }
        goto LABEL_91;
      }
      v60 = v59 - 48;
      if ( v60 )
      {
        v61 = v60 - 4;
        if ( v61 )
        {
          v62 = v61 - 2637884;
          if ( !v62 )
          {
            AuthenticationKeys = NvmeAdapterGetDeviceNumberEx(a1, a2);
            goto LABEL_171;
          }
          v63 = v62 - 884;
          if ( !v63 )
          {
            AuthenticationKeys = NvmeAdapterStorageInternalQueryPropertyIoctl(a1, a2);
            goto LABEL_171;
          }
          v64 = v63 - 8;
          if ( v64 )
          {
            v65 = v64 - 2048;
            if ( v65 )
            {
              if ( v65 == 148 )
              {
                AuthenticationKeys = NvmeAdapterPowerCapIoctl(a1, a2);
LABEL_171:
                v33 = AuthenticationKeys;
                goto LABEL_318;
              }
LABEL_284:
              v9 = StorEtwLoggingEnabled == 0;
              v33 = -1073741637;
              *(_DWORD *)(a2 + 48) = -1073741637;
              *(_BYTE *)(a2 + 141) = -84;
              if ( v9 )
              {
                goto LABEL_156;
              }
              v115 = 0LL;
              IoGetActivityIdIrp((PIRP)a2, &v115);
              v35 = *(unsigned __int8 **)(a2 + 184);
              if ( *v35 != 14 )
              {
                v36 = *v35 - 15;
                if ( *v35 == 15 )
                {
                  if ( byte_140176511 >= 0 )
                  {
                    goto LABEL_156;
                  }
                  v39 = *((_QWORD *)v35 + 1);
                  v40 = 0;
                  v41 = 0LL;
                  v109 = 0;
                  v42 = 0;
                  v110 = 0;
                  v43 = 0;
                  v44 = 0;
                  v45 = *(unsigned __int8 *)(v39 + 2);
                  v46 = 0;
                  if ( (_BYTE)v45 == 40 )
                  {
                    v47 = 0LL;
                    v111 = 0;
                    if ( !*(_DWORD *)(v39 + 20) )
                    {
                      v102 = *(_DWORD *)(v39 + 56);
                      v34 = 0LL;
                      v112 = 0;
                      v113 = v102;
                      if ( v102 )
                      {
                        v103 = v113;
                        v104 = (unsigned int *)(v39 + 120);
                        v114 = v39 + 120;
                        while ( 1 )
                        {
                          v72 = *v104;
                          if ( (unsigned int)v72 >= 0x80 )
                          {
                            v105 = *(unsigned int *)(v39 + 16);
                            if ( (unsigned int)v72 < (unsigned int)v105 )
                            {
                              if ( *(_DWORD *)(v39 + v72) == 64 )
                              {
                                v34 = v72 + 40;
                                if ( v72 + 40 <= v105 )
                                {
                                  goto LABEL_205;
                                }
                              }
                              else
                              {
                                v34 = (unsigned int)(*(_DWORD *)(v39 + v72) - 65);
                                if ( *(_DWORD *)(v39 + v72) == 65 )
                                {
                                  v34 = v72 + 56;
                                  if ( v72 + 56 <= v105 )
                                  {
                                    v111 = 1;
                                    if ( *(_BYTE *)(v39 + v72 + 10) )
                                    {
                                      v47 = (char *)(v72 + v39 + 24);
                                    }
                                    v40 = *(_BYTE *)(v39 + v72 + 8);
                                    v41 = *(_BYTE **)(v39 + v72 + 16);
                                    v42 = *(_BYTE *)(v39 + v72 + 9);
                                  }
                                }
                                else if ( *(_DWORD *)(v39 + v72) == 66 )
                                {
                                  v34 = v72 + 40;
                                  if ( v72 + 40 <= v105 )
                                  {
                                    goto LABEL_193;
                                  }
                                }
                              }
                              if ( v111 )
                              {
                                goto LABEL_127;
                              }
                              LODWORD(v34) = v112;
                              v103 = v113;
                            }
                          }
                          v34 = (unsigned int)(v34 + 1);
                          v104 = (unsigned int *)(v114 + 4);
                          v112 = v34;
                          v114 += 4LL;
                          if ( (unsigned int)v34 >= v103 )
                          {
                            goto LABEL_127;
                          }
                        }
                      }
                      goto LABEL_128;
                    }
                    goto LABEL_156;
                  }
                  goto LABEL_130;
                }
                goto LABEL_91;
              }
LABEL_153:
              if ( (byte_140176512 & 8) == 0 )
              {
                goto LABEL_156;
              }
              v38 = &EventNonReadWriteRequestComplete;
              goto LABEL_155;
            }
            InfoIoctl = NvmeAdapterFirmwareGetInfoIoctl(a1, *(_SLIST_HEADER **)(a1 + 1136), a2, &v109);
          }
          else
          {
            InfoIoctl = NvmeAdapterStorageQueryProperty(a1, a2, &v109);
          }
          goto LABEL_317;
        }
        goto LABEL_176;
      }
    }
    if ( FeatureFixTRIMAddSCSIPassthrough )
    {
      v68 = 0;
      goto LABEL_178;
    }
    v9 = StorEtwLoggingEnabled == 0;
    v33 = -1073741637;
    *(_DWORD *)(a2 + 48) = -1073741637;
    *(_BYTE *)(a2 + 141) = -84;
    if ( v9 )
    {
      goto LABEL_156;
    }
    v115 = 0LL;
    IoGetActivityIdIrp((PIRP)a2, &v115);
    v35 = *(unsigned __int8 **)(a2 + 184);
    if ( *v35 == 14 )
    {
      goto LABEL_153;
    }
    v36 = *v35 - 15;
    if ( *v35 != 15 )
    {
LABEL_91:
      if ( v36 != 12 )
      {
        goto LABEL_156;
      }
      if ( v35[1] == 7 && !*((_DWORD *)v35 + 2) )
      {
        if ( (byte_140176512 & 0x40) != 0 )
        {
          v37 = *(int **)(a2 + 56);
          if ( v37 )
          {
            v6 = *v37;
          }
          LODWORD(v107) = *(_DWORD *)(a2 + 48);
          LODWORD(v106) = v6;
          McTemplateK0pqd_EtwWriteTransfer(v34, (__int64)v35, &v115, a2, v106, v107);
        }
        goto LABEL_156;
      }
      if ( (byte_140176512 & 0x20) == 0 )
      {
        goto LABEL_156;
      }
      v38 = &EventPnpRequestComplete;
LABEL_155:
      LODWORD(v106) = *(_DWORD *)(a2 + 48);
      McTemplateK0pd_EtwWriteTransfer(v34, v38, &v115, a2, v106);
      goto LABEL_156;
    }
    if ( byte_140176511 >= 0 )
    {
      goto LABEL_156;
    }
    v39 = *((_QWORD *)v35 + 1);
    v40 = 0;
    v41 = 0LL;
    v109 = 0;
    v42 = 0;
    v110 = 0;
    v43 = 0;
    v44 = 0;
    v45 = *(unsigned __int8 *)(v39 + 2);
    v46 = 0;
    if ( (_BYTE)v45 == 40 )
    {
      v47 = 0LL;
      v111 = 0;
      if ( *(_DWORD *)(v39 + 20) )
      {
        goto LABEL_156;
      }
      v74 = *(_DWORD *)(v39 + 56);
      v34 = 0LL;
      v112 = 0;
      v113 = v74;
      if ( !v74 )
      {
        goto LABEL_128;
      }
      v75 = v113;
      v76 = (unsigned int *)(v39 + 120);
      v114 = v39 + 120;
      while ( 1 )
      {
        v72 = *v76;
        if ( (unsigned int)v72 >= 0x80 )
        {
          v77 = *(unsigned int *)(v39 + 16);
          if ( (unsigned int)v72 < (unsigned int)v77 )
          {
            if ( *(_DWORD *)(v39 + v72) == 64 )
            {
              v34 = v72 + 40;
              if ( v72 + 40 <= v77 )
              {
LABEL_205:
                if ( *(_BYTE *)(v39 + v72 + 10) )
                {
                  v47 = (char *)(v72 + v39 + 24);
                }
                v41 = *(_BYTE **)(v39 + v72 + 16);
LABEL_208:
                v42 = *(_BYTE *)(v39 + v72 + 9);
                v40 = *(_BYTE *)(v39 + v72 + 8);
LABEL_127:
                v44 = 0;
LABEL_128:
                if ( v47 )
                {
                  v53 = *v47;
                  v46 = 0;
LABEL_131:
                  LOBYTE(v34) = v53 - 8;
                  if ( (v34 & 0x5D) == 0 )
                  {
                    v54 = *(_BYTE *)(v39 + 3);
                    if ( v54 == 1 || !v41 || !v42 )
                    {
                      goto LABEL_151;
                    }
                    LOBYTE(v39) = 0;
                    v34 = (unsigned __int64)&v41[v42];
                    v55 = v41 + 8;
                    if ( (unsigned __int8)((*v41 & 0x7F) - 114) <= 1u )
                    {
                      if ( (unsigned __int64)v55 <= v34 )
                      {
                        LOBYTE(v39) = 1;
                        v44 = v41[2];
                        v43 = v41[1] & 0xF;
                        v46 = v41[3];
                      }
                    }
                    else
                    {
                      if ( (unsigned __int64)v55 <= v34 )
                      {
                        v43 = v41[2] & 0xF;
                        v56 = v42;
                        if ( (unsigned int)(unsigned __int8)v41[7] + 8 <= v42 )
                        {
                          v56 = (unsigned __int8)v41[7] + 8;
                        }
                        v34 = (unsigned __int64)(v41 + 13);
                        v39 = (unsigned __int64)&v41[v56];
                        if ( (unsigned __int64)(v41 + 13) > v39 )
                        {
                          v109 = 0;
                        }
                        else
                        {
                          v109 = v41[12];
                        }
                        if ( (unsigned __int64)(v41 + 14) > v39 )
                        {
                          v110 = 0;
                        }
                        else
                        {
                          v110 = *(_BYTE *)v34;
                        }
                        LOBYTE(v39) = 1;
                      }
                      v44 = v109;
                      v46 = v110;
                    }
                    if ( (_BYTE)v39 )
                    {
                      LOBYTE(v6) = v44;
                      v57 = v46;
                    }
                    else
                    {
LABEL_151:
                      v43 = 0;
                      v57 = 0;
                    }
                    LOBYTE(v108) = v40;
                    LOBYTE(v107) = v54;
                    LODWORD(v106) = *(_DWORD *)(a2 + 48);
                    McTemplateK0pduuuuup_EtwWriteTransfer(v34, v39, &v115, a2, v106, v107, v108, v43, v6, v57, a2);
                  }
                }
LABEL_156:
                IofCompleteRequest((PIRP)a2, 0);
LABEL_318:
                NvmeAdapterReleaseRemoveLock(a1);
                return v33;
              }
            }
            else
            {
              v34 = (unsigned int)(*(_DWORD *)(v39 + v72) - 65);
              if ( *(_DWORD *)(v39 + v72) == 65 )
              {
                v34 = v72 + 56;
                if ( v72 + 56 <= v77 )
                {
                  v111 = 1;
                  if ( *(_BYTE *)(v39 + v72 + 10) )
                  {
                    v47 = (char *)(v72 + v39 + 24);
                  }
                  v40 = *(_BYTE *)(v39 + v72 + 8);
                  v41 = *(_BYTE **)(v39 + v72 + 16);
                  v42 = *(_BYTE *)(v39 + v72 + 9);
                }
              }
              else if ( *(_DWORD *)(v39 + v72) == 66 )
              {
                v34 = v72 + 40;
                if ( v72 + 40 <= v77 )
                {
LABEL_193:
                  if ( *(_DWORD *)(v39 + v72 + 12) )
                  {
                    v47 = (char *)(v72 + v39 + 32);
                  }
                  v41 = *(_BYTE **)(v39 + v72 + 24);
                  goto LABEL_208;
                }
              }
            }
            if ( v111 )
            {
              goto LABEL_127;
            }
            LODWORD(v34) = v112;
            v75 = v113;
          }
        }
        v34 = (unsigned int)(v34 + 1);
        v76 = (unsigned int *)(v114 + 4);
        v112 = v34;
        v114 += 4LL;
        if ( (unsigned int)v34 >= v75 )
        {
          goto LABEL_127;
        }
      }
    }
LABEL_130:
    v53 = *(_BYTE *)(v39 + 72);
    v41 = *(_BYTE **)(v39 + 32);
    v42 = *(_BYTE *)(v39 + 11);
    v40 = *(_BYTE *)(v39 + 4);
    if ( !v45 )
    {
      goto LABEL_131;
    }
    goto LABEL_156;
  }
  v9 = StorEtwLoggingEnabled == 0;
  *(_QWORD *)(a2 + 56) = 0LL;
  *(_BYTE *)(a2 + 141) = -84;
  *(_DWORD *)(a2 + 48) = v7;
  if ( v9 )
  {
    goto LABEL_72;
  }
  v115 = 0LL;
  IoGetActivityIdIrp((PIRP)a2, &v115);
  v11 = *(_QWORD *)(a2 + 184);
  if ( *(_BYTE *)v11 == 14 )
  {
    if ( (byte_140176512 & 8) == 0 )
    {
      goto LABEL_72;
    }
    v13 = &EventNonReadWriteRequestComplete;
    goto LABEL_71;
  }
  if ( *(_BYTE *)v11 != 15 )
  {
    if ( *(_BYTE *)v11 != 27 )
    {
      goto LABEL_72;
    }
    if ( *(_BYTE *)(v11 + 1) == 7 && !*(_DWORD *)(v11 + 8) )
    {
      if ( (byte_140176512 & 0x40) != 0 )
      {
        v12 = *(int **)(a2 + 56);
        if ( v12 )
        {
          v6 = *v12;
        }
        LODWORD(v107) = *(_DWORD *)(a2 + 48);
        LODWORD(v106) = v6;
        McTemplateK0pqd_EtwWriteTransfer(v10, v11, &v115, a2, v106, v107);
      }
      goto LABEL_72;
    }
    if ( (byte_140176512 & 0x20) == 0 )
    {
      goto LABEL_72;
    }
    v13 = &EventPnpRequestComplete;
LABEL_71:
    LODWORD(v106) = *(_DWORD *)(a2 + 48);
    McTemplateK0pd_EtwWriteTransfer(v10, v13, &v115, a2, v106);
    goto LABEL_72;
  }
  if ( byte_140176511 >= 0 )
  {
    goto LABEL_72;
  }
  v14 = *(_QWORD *)(v11 + 8);
  v15 = 0;
  v16 = 0LL;
  v109 = 0;
  v17 = 0;
  v18 = 0;
  v19 = 0;
  v20 = 0;
  if ( *(_BYTE *)(v14 + 2) != 40 )
  {
    v26 = *(_BYTE *)(v14 + 72);
    v16 = *(_BYTE **)(v14 + 32);
    v17 = *(_BYTE *)(v14 + 11);
    v15 = *(_BYTE *)(v14 + 4);
    if ( !*(_BYTE *)(v14 + 2) )
    {
      goto LABEL_48;
    }
    goto LABEL_72;
  }
  v21 = 0LL;
  v110 = 0;
  if ( *(_DWORD *)(v14 + 20) )
  {
    goto LABEL_72;
  }
  v22 = *(_DWORD *)(v14 + 56);
  v10 = 0LL;
  v113 = 0;
  LODWORD(v114) = v22;
  if ( !v22 )
  {
    goto LABEL_45;
  }
  v23 = (unsigned int *)(v14 + 120);
  while ( 1 )
  {
    v24 = *v23;
    if ( (unsigned int)v24 >= 0x80 )
    {
      v25 = *(unsigned int *)(v14 + 16);
      if ( (unsigned int)v24 < (unsigned int)v25 )
      {
        break;
      }
    }
LABEL_38:
    v10 = (unsigned int)(v10 + 1);
    ++v23;
    v113 = v10;
    if ( (unsigned int)v10 >= (unsigned int)v114 )
    {
      goto LABEL_44;
    }
  }
  if ( *(_DWORD *)(v24 + v14) != 64 )
  {
    v10 = (unsigned int)(*(_DWORD *)(v24 + v14) - 65);
    if ( *(_DWORD *)(v24 + v14) == 65 )
    {
      v10 = v24 + 56;
      if ( v24 + 56 <= v25 )
      {
        v110 = 1;
        if ( *(_BYTE *)(v24 + v14 + 10) )
        {
          v21 = (char *)(v24 + v14 + 24);
        }
        v15 = *(_BYTE *)(v24 + v14 + 8);
        v16 = *(_BYTE **)(v24 + v14 + 16);
        v17 = *(_BYTE *)(v24 + v14 + 9);
      }
    }
    else if ( *(_DWORD *)(v24 + v14) == 66 )
    {
      v10 = v24 + 40;
      if ( v24 + 40 <= v25 )
      {
        if ( *(_DWORD *)(v24 + v14 + 12) )
        {
          v21 = (char *)(v24 + v14 + 32);
        }
        v16 = *(_BYTE **)(v24 + v14 + 24);
        goto LABEL_43;
      }
    }
    goto LABEL_36;
  }
  v10 = v24 + 40;
  if ( v24 + 40 > v25 )
  {
LABEL_36:
    if ( v110 )
    {
      goto LABEL_44;
    }
    LODWORD(v10) = v113;
    goto LABEL_38;
  }
  if ( *(_BYTE *)(v24 + v14 + 10) )
  {
    v21 = (char *)(v24 + v14 + 24);
  }
  v16 = *(_BYTE **)(v24 + v14 + 16);
LABEL_43:
  v17 = *(_BYTE *)(v24 + v14 + 9);
  v15 = *(_BYTE *)(v24 + v14 + 8);
LABEL_44:
  v7 = v112;
LABEL_45:
  if ( v21 )
  {
    v26 = *v21;
    v19 = 0;
LABEL_48:
    LOBYTE(v10) = v26 - 8;
    if ( (v10 & 0x5D) == 0 )
    {
      v27 = *(_BYTE *)(v14 + 3);
      if ( v27 == 1 || !v16 || !v17 )
      {
        goto LABEL_67;
      }
      LOBYTE(v14) = 0;
      v10 = (unsigned __int64)&v16[v17];
      v28 = v16 + 8;
      if ( (unsigned __int8)((*v16 & 0x7F) - 114) <= 1u )
      {
        if ( (unsigned __int64)v28 <= v10 )
        {
          LOBYTE(v14) = 1;
          v19 = v16[2];
          v18 = v16[1] & 0xF;
          v20 = v16[3];
        }
      }
      else
      {
        if ( (unsigned __int64)v28 <= v10 )
        {
          v18 = v16[2] & 0xF;
          v29 = v17;
          if ( (unsigned int)(unsigned __int8)v16[7] + 8 <= v17 )
          {
            v29 = (unsigned __int8)v16[7] + 8;
          }
          v10 = (unsigned __int64)(v16 + 13);
          v14 = (unsigned __int64)&v16[v29];
          if ( (unsigned __int64)(v16 + 13) > v14 )
          {
            v109 = 0;
          }
          else
          {
            v109 = v16[12];
          }
          if ( (unsigned __int64)(v16 + 14) <= v14 )
          {
            v20 = *(_BYTE *)v10;
          }
          LOBYTE(v14) = 1;
        }
        v19 = v109;
      }
      if ( (_BYTE)v14 )
      {
        LOBYTE(v6) = v19;
        v30 = v20;
      }
      else
      {
LABEL_67:
        v18 = 0;
        v30 = 0;
      }
      LOBYTE(v108) = v15;
      LOBYTE(v107) = v27;
      LODWORD(v106) = *(_DWORD *)(a2 + 48);
      McTemplateK0pduuuuup_EtwWriteTransfer(v10, v14, &v115, a2, v106, v107, v108, v18, v6, v30, a2);
    }
  }
LABEL_72:
  IofCompleteRequest((PIRP)a2, 0);
  return (unsigned int)v7;
}
