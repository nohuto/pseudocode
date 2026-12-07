/*
 * XREFs of ?ndisMRawIndicateStatusEx@@YAXPEAUNDIS_MINIPORT_ADAPTER_HANDLE__@@PEAU_NDIS_STATUS_INDICATION@@@Z
 * Callers:
 *     ?ndisMApplyInterfaceChange@@YAXPEAU_NDIS_MINIPORT_BLOCK@@KPEAU_NDIS_STATUS_INDICATION@@@Z
 *     ?ndisMpHookDefaultIndicateStatus@@YAXPEAXPEAUNDIS_MINIPORT_HOOK_ADAPTER_HANDLE__@@PEAUNDIS_MINIPORT_ADAPTER_HANDLE__@@PEAU_NDIS_STATUS_INDICATION@@@Z
 *     ?ndisMpHookRawIndicateStatus@@YAXPEAUNDIS_MINIPORT_ADAPTER_HANDLE__@@PEAU_NDIS_STATUS_INDICATION@@@Z
 * Callees:
 *     ?NDIS_ACQUIRE_FILTER_SPIN_LOCK_DPC@@YAXPEAU_NDIS_FILTER_BLOCK@@@Z
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK_DPC@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisCheckMiniportWakeUpCapable@@YAEPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisDereferenceMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisDereferenceRef@@YAEPEAU_REFERENCE_EX@@E@Z
 *     ?ndisFilterIndicatePMCapabilities@@YAXPEAU_NDIS_FILTER_BLOCK@@PEAU_NDIS_STATUS_INDICATION@@@Z
 *     ?ndisFilterIndicatePMOffloadReject@@YAEPEAU_NDIS_FILTER_BLOCK@@PEAU_NDIS_STATUS_INDICATION@@@Z
 *     ?ndisFilterIndicateWoLPatternReject@@YAEPEAU_NDIS_FILTER_BLOCK@@PEAU_NDIS_STATUS_INDICATION@@@Z
 *     ?ndisFIndicateOffloadChange@@YAEPEAU_NDIS_FILTER_BLOCK@@PEAXK@Z
 *     ?ndisFIndicateStatusToFilter@@YAXPEAU_NDIS_FILTER_BLOCK@@PEAU_NDIS_STATUS_INDICATION@@@Z
 *     ?ndisFIndicateTimestampChange@@YAEPEAU_NDIS_FILTER_BLOCK@@HPEAXK@Z
 *     ?ndisGetCombinedPMConfig@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PM_PARAMETERS@@@Z
 *     ?ndisGetHigherFilterWithPnpRef@@YAPEAU_NDIS_FILTER_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU1@W4_NDIS_FPNP_REFTAG@@@Z
 *     ?ndisIfUpdateInterfaceHiddenFlag@@YAXPEAU_NDIS_IF_BLOCK@@_N@Z
 *     ?ndisIndicateStatusInternal@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_STATUS_INDICATION@@E@Z
 *     ?ndisMAcquireStInLockWithSpinLock@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAE@Z
 *     ?ndisMIndicateHwTimestampCapabilitiesChange@@YAEPEAU_NDIS_MINIPORT_BLOCK@@HPEAXKEPEAE@Z
 *     ?ndisMIndicateNicSwitchCapsChange@@YAEPEAU_NDIS_MINIPORT_BLOCK@@HPEAXKE@Z
 *     ?ndisMIndicateOffloadChange@@YAEPEAU_NDIS_MINIPORT_BLOCK@@KPEAXK@Z
 *     ?ndisMIndicatePDConfigChange@@YAEPEAU_NDIS_MINIPORT_BLOCK@@HPEBXKE@Z
 *     ?ndisMIndicateQosParametersChange@@YAEPEAU_NDIS_MINIPORT_BLOCK@@HPEAXK@Z
 *     ?ndisMIndicateReceiveFilterCapsChange@@YAEPEAU_NDIS_MINIPORT_BLOCK@@HPEAXKE@Z
 *     ?ndisMReferenceIfBlock@@YAPEAU_NDIS_IF_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MPIF_REFTAG@@@Z
 *     ?ndisMReleaseStInLockAndSpinLock@@YAXPEAU_NDIS_MINIPORT_BLOCK@@E@Z
 *     ?ndisMUpdateHiddenFlag@@YAXPEAU_NDIS_MINIPORT_BLOCK@@_N@Z
 *     ?ndisMValidatePMWakeReason@@YAEPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_STATUS_INDICATION@@@Z
 *     ?ndisReferenceMiniport@@YAEPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisRestoreFilterHandlersForMediaDisconnect@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_BLOCK@@1@Z
 *     ?ndisSwapFilterHandlersForMediaDisconnect@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_BLOCK@@1@Z
 *     ?ndisUpdateRcvFilterQueueParameters@@YAEPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_RECEIVE_QUEUE_PARAMETERS@@@Z
 *     __security_check_cookie
 *     memmove
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_dq
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qD
 */

void __fastcall ndisMRawIndicateStatusEx(
        struct NDIS_MINIPORT_ADAPTER_HANDLE__ *a1,
        struct _NDIS_STATUS_INDICATION *a2,
        __int64 a3)
{
  __int64 *StatusBuffer; // r12
  char updated; // r14
  unsigned int StatusBufferSize; // esi
  struct _NDIS_STATUS_INDICATION *v6; // r15
  int StatusCode; // r13d
  bool v9; // zf
  __int64 v10; // rdx
  unsigned __int16 v11; // r9
  unsigned __int16 v12; // r9
  UCHAR v13; // dl
  KIRQL v14; // r8
  __int64 v15; // rdx
  unsigned __int8 v16; // al
  KIRQL v17; // dl
  unsigned __int8 v18; // al
  KIRQL v19; // dl
  unsigned __int8 v20; // al
  KIRQL v21; // dl
  __int64 v22; // rdx
  unsigned int v23; // eax
  KIRQL v24; // dl
  KIRQL v25; // dl
  unsigned __int8 v26; // bl
  unsigned __int8 v27; // al
  KIRQL v28; // dl
  KIRQL v29; // dl
  __int64 v30; // rcx
  bool v31; // al
  _DWORD *v32; // rbx
  KIRQL v33; // dl
  int v34; // ecx
  unsigned int v35; // ecx
  unsigned __int16 *v36; // rbx
  KIRQL v37; // r14
  char v38; // si
  struct NDIS_MINIPORT_ADAPTER_HANDLE__ *v39; // rcx
  struct NDIS_MINIPORT_ADAPTER_HANDLE__ *v40; // rbx
  struct NDIS_MINIPORT_ADAPTER_HANDLE__ *v41; // rax
  _QWORD *v42; // rbx
  _QWORD *v43; // rcx
  void **v44; // rcx
  __int64 *v45; // r9
  int v46; // ecx
  __int64 **v47; // r8
  char v48; // si
  struct NDIS_MINIPORT_ADAPTER_HANDLE__ *v49; // rcx
  struct NDIS_MINIPORT_ADAPTER_HANDLE__ *v50; // rbx
  struct NDIS_MINIPORT_ADAPTER_HANDLE__ *v51; // rax
  _QWORD *v52; // rbx
  _QWORD *v53; // rcx
  void **v54; // rcx
  __int64 *v55; // r9
  int v56; // edx
  __int64 **v57; // r8
  unsigned __int16 v58; // r9
  struct NDIS_MINIPORT_ADAPTER_HANDLE__ *SourceHandle; // rcx
  KIRQL v60; // dl
  int v61; // r13d
  _OWORD *v62; // rax
  KIRQL v63; // dl
  struct _NDIS_FILTER_BLOCK *HigherFilterWithPnpRef; // rbx
  KSPIN_LOCK *p_Lock; // rcx
  unsigned int Flags; // eax
  unsigned int v67; // ecx
  char v68; // al
  _NET_IF_MEDIA_CONNECT_STATE MediaConnectState; // ecx
  _NET_IF_MEDIA_CONNECT_STATE v70; // eax
  char v71; // si
  int v72; // ecx
  KIRQL v73; // dl
  int v74; // edx
  int v75; // eax
  int v76; // eax
  int v77; // ecx
  char v78; // al
  KIRQL Timeout; // [rsp+20h] [rbp-B9h]
  unsigned __int8 *v80; // [rsp+28h] [rbp-B1h]
  char v81; // [rsp+40h] [rbp-99h]
  unsigned __int8 v82[3]; // [rsp+41h] [rbp-98h] BYREF
  unsigned int v83; // [rsp+44h] [rbp-95h]
  BOOL v84; // [rsp+48h] [rbp-91h]
  int v85; // [rsp+4Ch] [rbp-8Dh]
  char v86; // [rsp+50h] [rbp-89h]
  __int128 v87; // [rsp+51h] [rbp-88h]
  __int16 v88; // [rsp+61h] [rbp-78h]
  char v89; // [rsp+63h] [rbp-76h]
  char v90; // [rsp+68h] [rbp-71h]
  __int128 v91; // [rsp+69h] [rbp-70h]
  __int16 v92; // [rsp+79h] [rbp-60h]
  char v93; // [rsp+7Bh] [rbp-5Eh]
  __int64 *v94; // [rsp+80h] [rbp-59h]
  struct _NDIS_STATUS_INDICATION *v95; // [rsp+88h] [rbp-51h]
  _KTIMER Timer; // [rsp+90h] [rbp-49h] BYREF
  __int64 v97; // [rsp+D0h] [rbp-9h] BYREF
  int v98; // [rsp+D8h] [rbp-1h]
  int v99; // [rsp+DCh] [rbp+3h]
  __int64 v100; // [rsp+E0h] [rbp+7h]
  __int64 v101; // [rsp+E8h] [rbp+Fh]
  int v102; // [rsp+F0h] [rbp+17h]
  int v103; // [rsp+F4h] [rbp+1Bh]

  StatusBuffer = (__int64 *)a2->StatusBuffer;
  updated = 1;
  StatusBufferSize = a2->StatusBufferSize;
  v6 = a2;
  StatusCode = a2->StatusCode;
  v94 = StatusBuffer;
  v81 = 1;
  v95 = a2;
  v83 = StatusBufferSize;
  LOBYTE(v84) = 0;
  LOBYTE(v85) = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    HIDWORD(v80) = HIDWORD(a1);
    WPP_RECORDER_SF_qD(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x18u,
      0xB8u,
      (LPGUID)&WPP_4e3a1d252147367e336140ea5d9d8397_Traceguids);
  }
  v97 = 2621824LL;
  v9 = v6->Header.Type == 0x98;
  v99 = 0;
  v98 = *((_DWORD *)a1 + 87);
  v100 = *((_QWORD *)a1 + 345);
  v101 = *((_QWORD *)a1 + 346);
  v102 = *((_DWORD *)a1 + 203);
  v103 = *((_DWORD *)a1 + 204);
  if ( !v9 || v6->Header.Size < 0x70u )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return;
    }
    v11 = 185;
    goto LABEL_287;
  }
  if ( ((StatusCode - 1073872978) & 0xFFFFFFFD) != 0 )
  {
    v10 = 1LL;
    if ( StatusCode == 1073807384 )
    {
      if ( StatusBufferSize < 4 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          return;
        }
        v11 = 187;
LABEL_287:
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0x18u,
          v11,
          (LPGUID)&WPP_4e3a1d252147367e336140ea5d9d8397_Traceguids,
          a1);
        return;
      }
LABEL_218:
      v31 = StatusCode == 1073807372;
      if ( StatusCode == 1073807371 )
      {
        HIDWORD(v97) = 1;
        goto LABEL_81;
      }
LABEL_80:
      if ( v31 )
      {
LABEL_81:
        updated = v81;
        StatusBufferSize = 40;
        v6->StatusBuffer = &v97;
        v83 = 40;
        StatusBuffer = &v97;
        v6->StatusCode = 1073807383;
        StatusCode = 1073807383;
        v6->StatusBufferSize = 40;
        goto LABEL_119;
      }
      goto LABEL_118;
    }
    if ( (unsigned int)(StatusCode - 1073872902) <= 1 )
    {
      v81 = ndisMIndicateOffloadChange((struct _NDIS_MINIPORT_BLOCK *)a1, StatusCode, StatusBuffer, StatusBufferSize);
      updated = v81;
      if ( !v81 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          return;
        }
        v12 = 188;
LABEL_14:
        v13 = 4;
        goto LABEL_15;
      }
    }
    if ( StatusCode == 1073872908 )
    {
      updated = 0;
      v81 = 0;
      v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 12);
      v15 = *((_QWORD *)a1 + 533);
      *((_QWORD *)a1 + 65) = KeGetCurrentThread();
      if ( v15
        && StatusBufferSize >= 0x1C
        && *(_BYTE *)StatusBuffer == 0x80
        && *((_WORD *)StatusBuffer + 1) >= 0x1Cu
        && *((_BYTE *)StatusBuffer + 1) )
      {
        updated = 1;
        v81 = 1;
        *(_OWORD *)v15 = *(_OWORD *)StatusBuffer;
        *(_QWORD *)(v15 + 16) = StatusBuffer[2];
        *(_DWORD *)(v15 + 24) = *((_DWORD *)StatusBuffer + 6);
      }
      *((_QWORD *)a1 + 65) = 0LL;
      KeReleaseSpinLock((PKSPIN_LOCK)a1 + 12, v14);
      if ( updated )
      {
        goto LABEL_218;
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return;
      }
      v12 = 189;
      goto LABEL_14;
    }
    if ( ((StatusCode - 1073872912) & 0xFFFFFFEF) == 0 )
    {
      v82[0] = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 12);
      *((_QWORD *)a1 + 65) = KeGetCurrentThread();
      v16 = ndisMIndicateReceiveFilterCapsChange(
              (struct _NDIS_MINIPORT_BLOCK *)a1,
              StatusCode,
              (unsigned __int16 *)StatusBuffer,
              StatusBufferSize,
              0);
      v17 = v82[0];
      updated = v16;
      v81 = v16;
      *((_QWORD *)a1 + 65) = 0LL;
      KeReleaseSpinLock((PKSPIN_LOCK)a1 + 12, v17);
      if ( !updated )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          return;
        }
        v12 = 190;
        goto LABEL_14;
      }
    }
    if ( (unsigned int)(StatusCode - 1074073600) <= 1 )
    {
      v82[0] = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 12);
      *((_QWORD *)a1 + 65) = KeGetCurrentThread();
      v18 = ndisMIndicateHwTimestampCapabilitiesChange(
              (struct _NDIS_MINIPORT_BLOCK *)a1,
              StatusCode,
              StatusBuffer,
              StatusBufferSize,
              0,
              0LL);
      v19 = v82[0];
      updated = v18;
      v81 = v18;
      *((_QWORD *)a1 + 65) = 0LL;
      KeReleaseSpinLock((PKSPIN_LOCK)a1 + 12, v19);
      if ( !updated )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          return;
        }
        v12 = 191;
        goto LABEL_14;
      }
    }
    if ( ((StatusCode - 1073872960) & 0xFFFFFFEF) == 0 )
    {
      v82[0] = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 12);
      *((_QWORD *)a1 + 65) = KeGetCurrentThread();
      v20 = ndisMIndicateNicSwitchCapsChange(
              (struct _NDIS_MINIPORT_BLOCK *)a1,
              StatusCode,
              (unsigned __int16 *)StatusBuffer,
              StatusBufferSize,
              0);
      v21 = v82[0];
      updated = v20;
      v81 = v20;
      *((_QWORD *)a1 + 65) = 0LL;
      KeReleaseSpinLock((PKSPIN_LOCK)a1 + 12, v21);
      if ( !updated )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          return;
        }
        v12 = 192;
        goto LABEL_14;
      }
    }
    switch ( StatusCode )
    {
      case 1073873408:
        v81 = ndisMIndicatePDConfigChange(
                (struct _NDIS_MINIPORT_BLOCK *)a1,
                v10,
                (const struct _NDIS_PD_CONFIG *)StatusBuffer,
                StatusBufferSize,
                Timeout);
        updated = v81;
        if ( v81 )
        {
          goto LABEL_218;
        }
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          return;
        }
        v12 = 193;
        goto LABEL_14;
      case 1076105216:
        v82[0] = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 12);
        *((_QWORD *)a1 + 65) = KeGetCurrentThread();
        v22 = *((_QWORD *)a1 + 69);
        if ( ((_DWORD)a1[674] & 0x40000000) != 0 && v22 )
        {
          if ( (*(_BYTE *)(v22 + 4) & 0x10) == 0 && *(_BYTE *)(v22 + 8) )
          {
            goto LABEL_47;
          }
        }
        else if ( v22 )
        {
LABEL_47:
          v23 = *(unsigned __int16 *)(v22 + 12);
          if ( StatusBufferSize < v23 )
          {
            v23 = StatusBufferSize;
          }
          memmove((void *)(v22 + *(unsigned int *)(v22 + 16)), StatusBuffer, v23);
          v24 = v82[0];
          *((_QWORD *)a1 + 65) = 0LL;
          KeReleaseSpinLock((PKSPIN_LOCK)a1 + 12, v24);
          updated = 0;
          goto LABEL_119;
        }
        v25 = v82[0];
        *((_QWORD *)a1 + 65) = 0LL;
        KeReleaseSpinLock((PKSPIN_LOCK)a1 + 12, v25);
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          return;
        }
        v12 = 194;
        v13 = 3;
LABEL_15:
        WPP_RECORDER_SF_(
          WPP_GLOBAL_Control->AutoLogContext,
          v13,
          0x18u,
          v12,
          (LPGUID)&WPP_4e3a1d252147367e336140ea5d9d8397_Traceguids);
        return;
      case 1073872995:
        v26 = *(_BYTE *)StatusBuffer != 0;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v80) = v26;
          WPP_RECORDER_SF_d(
            WPP_GLOBAL_Control->AutoLogContext,
            4u,
            0x18u,
            0xC3u,
            (LPGUID)&WPP_4e3a1d252147367e336140ea5d9d8397_Traceguids,
            v80);
        }
        ndisMUpdateHiddenFlag((struct _NDIS_MINIPORT_BLOCK *)a1, v26);
        ndisIfUpdateInterfaceHiddenFlag(*((struct _NDIS_IF_BLOCK **)a1 + 505), v26);
        return;
    }
    if ( (unsigned int)(StatusCode - 1073873056) <= 1 )
    {
      v82[0] = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 12);
      *((_QWORD *)a1 + 65) = KeGetCurrentThread();
      v27 = ndisMIndicateQosParametersChange(
              (struct _NDIS_MINIPORT_BLOCK *)a1,
              StatusCode,
              (struct _NDIS_QOS_PARAMETERS *)StatusBuffer,
              StatusBufferSize);
      v28 = v82[0];
      updated = v27;
      v81 = v27;
      *((_QWORD *)a1 + 65) = 0LL;
      KeReleaseSpinLock((PKSPIN_LOCK)a1 + 12, v28);
      if ( !updated )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          return;
        }
        v12 = 196;
        v13 = 3;
        goto LABEL_15;
      }
    }
    if ( StatusCode == 1073872944 )
    {
      updated = 0;
      v81 = 0;
      if ( StatusBufferSize >= 0x444
        && *(_BYTE *)StatusBuffer == 0x80
        && *((_WORD *)StatusBuffer + 1) >= 0x444u
        && *((_BYTE *)StatusBuffer + 1) >= 2u
        && (*((_DWORD *)StatusBuffer + 1) & 0xFFFF0000) == 0x100000 )
      {
        updated = ndisUpdateRcvFilterQueueParameters(
                    (struct _NDIS_MINIPORT_BLOCK *)a1,
                    (struct _NDIS_RECEIVE_QUEUE_PARAMETERS *)StatusBuffer);
        v81 = updated;
      }
      if ( updated )
      {
        goto LABEL_218;
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return;
      }
      v12 = 197;
      v13 = 3;
      goto LABEL_15;
    }
    if ( ((StatusCode - 1073872899) & 0xFFFFFFF7) == 0 )
    {
      v29 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 12);
      *((_QWORD *)a1 + 65) = KeGetCurrentThread();
      v30 = *((_QWORD *)a1 + 512);
      if ( v30 )
      {
        if ( StatusCode == 1073872899 )
        {
          if ( StatusBufferSize >= 0x14
            && *(_BYTE *)StatusBuffer == 0x80
            && *((_WORD *)StatusBuffer + 1) >= 0x14u
            && *((_BYTE *)StatusBuffer + 1) )
          {
            *(_OWORD *)(v30 + 1020) = *(_OWORD *)StatusBuffer;
            *(_DWORD *)(v30 + 1036) = *((_DWORD *)StatusBuffer + 4);
LABEL_79:
            updated = 1;
            *((_QWORD *)a1 + 65) = 0LL;
            v81 = 1;
            KeReleaseSpinLock((PKSPIN_LOCK)a1 + 12, v29);
            v31 = StatusCode == 1073807372;
            goto LABEL_80;
          }
        }
        else if ( StatusCode == 1073872907
               && StatusBufferSize >= 0x14
               && *(_BYTE *)StatusBuffer == 0x80
               && *((_WORD *)StatusBuffer + 1) >= 0x14u
               && *((_BYTE *)StatusBuffer + 1) )
        {
          *(_OWORD *)(v30 + 1040) = *(_OWORD *)StatusBuffer;
          *(_DWORD *)(v30 + 1056) = *((_DWORD *)StatusBuffer + 4);
          goto LABEL_79;
        }
      }
      *((_QWORD *)a1 + 65) = 0LL;
      KeReleaseSpinLock((PKSPIN_LOCK)a1 + 12, v29);
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return;
      }
      v12 = 198;
      v13 = 3;
      goto LABEL_15;
    }
    switch ( StatusCode )
    {
      case 1073938515:
        if ( StatusBufferSize < 0x34 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_(
              WPP_GLOBAL_Control->AutoLogContext,
              3u,
              0x18u,
              0xC7u,
              (LPGUID)&WPP_4e3a1d252147367e336140ea5d9d8397_Traceguids);
            goto LABEL_119;
          }
          goto LABEL_218;
        }
        v32 = v6->StatusBuffer;
        v33 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 12);
        *((_QWORD *)a1 + 65) = KeGetCurrentThread();
        if ( (unsigned int)(v32[12] - 2) <= 2 )
        {
          *((_DWORD *)a1 + 283) = 1;
        }
        else
        {
          *((_DWORD *)a1 + 283) &= ~1u;
        }
        v34 = (_DWORD)a1[281] & v32[2];
        *((_DWORD *)a1 + 281) = v34;
        if ( (unsigned int)(v32[10] - 2) <= 2 )
        {
          *((_DWORD *)a1 + 281) = v34 | 2;
        }
        *((_DWORD *)a1 + 282) &= v32[7];
        *((_QWORD *)a1 + 65) = 0LL;
        KeReleaseSpinLock((PKSPIN_LOCK)a1 + 12, v33);
        goto LABEL_119;
      case 1073938516:
        v35 = v6->StatusBufferSize;
        v36 = (unsigned __int16 *)v6->StatusBuffer;
        if ( v35 < 0x34 || v35 < v36[1] )
        {
          goto LABEL_218;
        }
        v37 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 12);
        *((_QWORD *)a1 + 65) = KeGetCurrentThread();
        if ( v36[1] >= 0x3Cu )
        {
          *(_OWORD *)(a1 + 250) = *(_OWORD *)v36;
          *(_OWORD *)(a1 + 254) = *((_OWORD *)v36 + 1);
          *(_OWORD *)(a1 + 258) = *((_OWORD *)v36 + 2);
          *((_QWORD *)a1 + 131) = *((_QWORD *)v36 + 6);
          a1[264] = *(_DWORD *)(struct NDIS_MINIPORT_ADAPTER_HANDLE__ *)(v36 + 28);
        }
        else
        {
          *(_OWORD *)(a1 + 250) = 0LL;
          *(_OWORD *)(a1 + 254) = 0LL;
          *(_OWORD *)(a1 + 258) = 0LL;
          *((_QWORD *)a1 + 131) = 0LL;
          *((_DWORD *)a1 + 264) = 0;
          *(_OWORD *)(a1 + 250) = *(_OWORD *)v36;
          *(_OWORD *)(a1 + 254) = *((_OWORD *)v36 + 1);
          *(_OWORD *)(a1 + 258) = *((_OWORD *)v36 + 2);
          a1[262] = *(_DWORD *)(struct NDIS_MINIPORT_ADAPTER_HANDLE__ *)(v36 + 24);
        }
        ndisCheckMiniportWakeUpCapable((struct _NDIS_MINIPORT_BLOCK *)a1);
        *((_QWORD *)a1 + 65) = 0LL;
        KeReleaseSpinLock((PKSPIN_LOCK)a1 + 12, v37);
        updated = v81;
LABEL_119:
        v82[0] = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 12);
        *((_QWORD *)a1 + 65) = KeGetCurrentThread();
        if ( StatusCode == 1073807383 )
        {
          *((_BYTE *)a1 + 88) |= 0x18u;
          if ( *((_DWORD *)StatusBuffer + 1) == 1 && *((_DWORD *)a1 + 86) != 1 )
          {
            *((_QWORD *)a1 + 199) = SharedUserData.TickCountQuad;
          }
          a1[86] = *(_DWORD *)(struct NDIS_MINIPORT_ADAPTER_HANDLE__ *)((int)StatusBuffer + 4);
          a1[87] = (struct NDIS_MINIPORT_ADAPTER_HANDLE__)StatusBuffer[1];
          *((_QWORD *)a1 + 345) = StatusBuffer[2];
          *((_QWORD *)a1 + 346) = StatusBuffer[3];
          a1[203] = (struct NDIS_MINIPORT_ADAPTER_HANDLE__)StatusBuffer[4];
          a1[204] = *(_DWORD *)(struct NDIS_MINIPORT_ADAPTER_HANDLE__ *)((int)StatusBuffer + 36);
        }
        else if ( StatusCode == 1073938437 )
        {
          *((_QWORD *)a1 + 199) = SharedUserData.TickCountQuad;
        }
        v63 = v82[0];
        *((_QWORD *)a1 + 65) = 0LL;
        KeReleaseSpinLock((PKSPIN_LOCK)a1 + 12, v63);
        HigherFilterWithPnpRef = ndisGetHigherFilterWithPnpRef((struct _NDIS_MINIPORT_BLOCK *)a1, 0LL, 9u);
        if ( HigherFilterWithPnpRef )
        {
          while ( 1 )
          {
            v82[0] = KeAcquireSpinLockRaiseToDpc(&HigherFilterWithPnpRef->Lock);
            p_Lock = &HigherFilterWithPnpRef->Lock;
            HigherFilterWithPnpRef->LockThread = KeGetCurrentThread();
            Flags = HigherFilterWithPnpRef->Flags;
            HigherFilterWithPnpRef->LockThread = 0LL;
            if ( (Flags & 0x2000) == 0 )
            {
              break;
            }
            KeReleaseSpinLock(p_Lock, v82[0]);
            if ( KeGetCurrentIrql() == 2 )
            {
              KeStallExecutionProcessor(1u);
            }
            else
            {
              memset(&Timer, 0, sizeof(Timer));
              KeInitializeTimerEx(&Timer, SynchronizationTimer);
              KeSetTimer(&Timer, (LARGE_INTEGER)-500LL, 0LL);
              KeWaitForSingleObject(&Timer, Executive, 0, 0, 0LL);
            }
          }
          HigherFilterWithPnpRef->Flags |= 0x2000u;
          KeReleaseSpinLockFromDpcLevel(p_Lock);
          v6 = v95;
          switch ( StatusCode )
          {
            case 1073807383:
              if ( v95->SourceHandle == &ndisIntReqGeneric )
              {
                *(_DWORD *)((struct NDIS_MINIPORT_ADAPTER_HANDLE__ *)StatusBuffer + 1) = a1[86];
              }
              v67 = v83;
              if ( v83 == -2 )
              {
                v67 = 40;
                v6->StatusBufferSize = 40;
              }
              v68 = updated;
              if ( StatusBuffer && v67 >= 0x28 )
              {
                MediaConnectState = HigherFilterWithPnpRef->MediaConnectState;
                v70 = *((_DWORD *)StatusBuffer + 1);
                if ( MediaConnectState != v70 )
                {
                  if ( MediaConnectState == MediaConnectStateConnected )
                  {
                    v71 = 1;
LABEL_241:
                    HigherFilterWithPnpRef->MediaConnectState = v70;
                    HigherFilterWithPnpRef->MediaDuplexState = *((_DWORD *)StatusBuffer + 2);
                    HigherFilterWithPnpRef->RcvLinkSpeed = StatusBuffer[3];
                    HigherFilterWithPnpRef->XmitLinkSpeed = StatusBuffer[2];
                    HigherFilterWithPnpRef->PauseFunctions = *((_DWORD *)StatusBuffer + 8);
                    HigherFilterWithPnpRef->AutoNegotiationFlags = *((_DWORD *)StatusBuffer + 9);
                    v68 = updated;
LABEL_254:
                    if ( v68 )
                    {
                      ndisFIndicateStatusToFilter(HigherFilterWithPnpRef, v6);
                      NDIS_ACQUIRE_MINIPORT_SPIN_LOCK_DPC((struct _NDIS_MINIPORT_BLOCK *)a1);
                      if ( v71 )
                      {
                        ndisSwapFilterHandlersForMediaDisconnect(
                          (struct _NDIS_MINIPORT_BLOCK *)a1,
                          0LL,
                          HigherFilterWithPnpRef);
                      }
                      if ( (_BYTE)v85 )
                      {
                        ndisRestoreFilterHandlersForMediaDisconnect(
                          (struct _NDIS_MINIPORT_BLOCK *)a1,
                          0LL,
                          HigherFilterWithPnpRef);
                      }
                      *((_QWORD *)a1 + 65) = 0LL;
                      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a1 + 12);
                    }
                    NDIS_ACQUIRE_FILTER_SPIN_LOCK_DPC(HigherFilterWithPnpRef);
                    v73 = v82[0];
                    HigherFilterWithPnpRef->Flags &= ~0x2000u;
                    HigherFilterWithPnpRef->LockThread = 0LL;
                    KeReleaseSpinLock(&HigherFilterWithPnpRef->Lock, v73);
                    ndisDereferenceRef(&HigherFilterWithPnpRef->PnPRef.SpinLock, 9u);
LABEL_281:
                    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                    {
                      WPP_RECORDER_SF_qD(
                        WPP_GLOBAL_Control->AutoLogContext,
                        4u,
                        0x18u,
                        0xCBu,
                        (LPGUID)&WPP_4e3a1d252147367e336140ea5d9d8397_Traceguids,
                        a1,
                        v6->StatusCode);
                    }
                    return;
                  }
                  v72 = (unsigned __int8)v85;
                  if ( v70 == MediaConnectStateConnected )
                  {
                    v72 = 1;
                  }
                  v85 = v72;
                }
                v71 = v84;
                goto LABEL_241;
              }
              break;
            case 1073938515:
              ndisFilterIndicatePMCapabilities(HigherFilterWithPnpRef, v95);
              v68 = updated;
              break;
            case 1073938513:
              v68 = ndisFilterIndicateWoLPatternReject(HigherFilterWithPnpRef, v95);
              break;
            case 1073938514:
              v68 = ndisFilterIndicatePMOffloadReject(HigherFilterWithPnpRef, v95);
              break;
            case 1073872902:
              v68 = ndisFIndicateOffloadChange(HigherFilterWithPnpRef, (unsigned __int16 *)StatusBuffer, v83);
              break;
            default:
              if ( StatusCode == 1074073600 || (v68 = updated, StatusCode == 1074073601) )
              {
                v68 = ndisFIndicateTimestampChange(
                        HigherFilterWithPnpRef,
                        StatusCode,
                        (unsigned __int16 *)StatusBuffer,
                        v83);
              }
              break;
          }
          v71 = v84;
          goto LABEL_254;
        }
        ndisMAcquireStInLockWithSpinLock((struct _NDIS_MINIPORT_BLOCK *)a1, v82);
        if ( StatusCode == 1073807383 )
        {
          if ( v6->SourceHandle == &ndisIntReqGeneric )
          {
            *(_DWORD *)((struct NDIS_MINIPORT_ADAPTER_HANDLE__ *)StatusBuffer + 1) = a1[86];
          }
          if ( StatusBuffer && StatusBufferSize >= 0x28 )
          {
            if ( *((_DWORD *)StatusBuffer + 1) == 1
              || (v84 = ((_DWORD)a1[30] & 0x20000000) != 0,
                  _InterlockedAnd((volatile signed __int32 *)a1 + 30, 0xDFFFFFFF),
                  *((_DWORD *)StatusBuffer + 1) == 1) )
            {
              v75 = *((_DWORD *)a1 + 30);
              _InterlockedOr((volatile signed __int32 *)a1 + 30, 0x20000000u);
              LOBYTE(v74) = (v75 & 0x20000000) == 0;
              v85 = v74;
            }
            else
            {
              LOBYTE(v74) = v85;
            }
            v76 = *((_DWORD *)a1 + 120);
            v77 = *((_DWORD *)StatusBuffer + 1);
            if ( v76 != v77 )
            {
              if ( v76 == 1 )
              {
                v6->Flags |= 2u;
                ndisIndicateStatusInternal((struct _NDIS_MINIPORT_BLOCK *)a1, v6);
                goto LABEL_277;
              }
              v78 = v74;
              if ( v77 == 1 )
              {
                v78 = 1;
              }
              LOBYTE(v85) = v78;
            }
          }
        }
        v6->Flags |= 2u;
        ndisIndicateStatusInternal((struct _NDIS_MINIPORT_BLOCK *)a1, v6);
        if ( !v84 )
        {
LABEL_278:
          if ( (_BYTE)v85 )
          {
            ndisRestoreFilterHandlersForMediaDisconnect((struct _NDIS_MINIPORT_BLOCK *)a1, 0LL, 0LL);
          }
          ndisMReleaseStInLockAndSpinLock((struct _NDIS_MINIPORT_BLOCK *)a1, v82[0]);
          goto LABEL_281;
        }
LABEL_277:
        ndisSwapFilterHandlersForMediaDisconnect((struct _NDIS_MINIPORT_BLOCK *)a1, 0LL, 0LL);
        goto LABEL_278;
      case 1073938513:
        v38 = 0;
        if ( v6->StatusBufferSize < 4 )
        {
          goto LABEL_218;
        }
        v39 = *((_BYTE *)a1 + 32) > 6u || *((_BYTE *)a1 + 32) == 6 && *((_BYTE *)a1 + 33) >= 0x14u ? a1 + 242 : a1 + 240;
        v40 = *(struct NDIS_MINIPORT_ADAPTER_HANDLE__ **)v39;
        if ( !*(_QWORD *)v39 )
        {
          goto LABEL_218;
        }
        while ( 1 )
        {
          v41 = *(struct NDIS_MINIPORT_ADAPTER_HANDLE__ **)v40;
          if ( *((_DWORD *)v40 + 10) == *(_DWORD *)v6->StatusBuffer )
          {
            break;
          }
          v39 = v40;
          v40 = *(struct NDIS_MINIPORT_ADAPTER_HANDLE__ **)v40;
          if ( !v41 )
          {
            goto LABEL_118;
          }
        }
        *(_QWORD *)v39 = v41;
        LODWORD(v6->NdisReserved[2]) = 0;
        v42 = v40 + 2;
        if ( !v42 )
        {
          goto LABEL_218;
        }
        do
        {
          v43 = v42;
          v42 = (_QWORD *)*v42;
          v44 = (void **)(v43 - 1);
          if ( v44[3] == &ndisIntReqWmi )
          {
            v38 = 1;
          }
          ExFreePoolWithTag(v44, 0);
          ++LODWORD(v6->NdisReserved[2]);
        }
        while ( v42 );
        StatusBuffer = v94;
        if ( v38 )
        {
          v45 = (__int64 *)*((_QWORD *)a1 + 121);
          v86 = 0;
          v88 = 0;
          v89 = 0;
          v87 = 0LL;
          v46 = 0;
          if ( v45 )
          {
            while ( 1 )
            {
              v47 = (__int64 **)(v45 + 1);
              if ( v45 != (__int64 *)-8LL )
              {
                break;
              }
LABEL_144:
              v45 = (__int64 *)*v45;
              if ( !v45 )
              {
                goto LABEL_145;
              }
            }
            while ( 1 )
            {
              if ( v47[2] == (__int64 *)&ndisIntReqWmi )
              {
                switch ( *((_DWORD *)v45 + 15) )
                {
                  case 1:
                    v46 |= 1u;
                    goto LABEL_142;
                  case 2:
                    v46 |= 2u;
                    goto LABEL_142;
                  case 3:
                    v46 |= 4u;
                    goto LABEL_142;
                  case 4:
                    v46 |= 8u;
                    goto LABEL_142;
                  case 5:
                    v46 |= 0x10000u;
LABEL_142:
                    *(_DWORD *)((char *)&v87 + 3) = v46;
                    break;
                }
              }
              v47 = (__int64 **)*v47;
              if ( !v47 )
              {
                goto LABEL_144;
              }
            }
          }
LABEL_145:
          *((_DWORD *)a1 + 286) = v46;
LABEL_146:
          ndisGetCombinedPMConfig((struct _NDIS_MINIPORT_BLOCK *)a1, (struct _NDIS_PM_PARAMETERS *)a1 + 56);
          updated = v81;
LABEL_118:
          StatusBufferSize = v83;
          goto LABEL_119;
        }
LABEL_217:
        updated = v81;
        goto LABEL_218;
      case 1073938514:
        v48 = 0;
        if ( v6->StatusBufferSize < 4 )
        {
          goto LABEL_218;
        }
        v49 = a1 + 244;
        v50 = (struct NDIS_MINIPORT_ADAPTER_HANDLE__ *)*((_QWORD *)a1 + 122);
        if ( !v50 )
        {
          goto LABEL_218;
        }
        while ( 1 )
        {
          v51 = *(struct NDIS_MINIPORT_ADAPTER_HANDLE__ **)v50;
          if ( *((_DWORD *)v50 + 49) == *(_DWORD *)v6->StatusBuffer )
          {
            break;
          }
          v49 = v50;
          v50 = *(struct NDIS_MINIPORT_ADAPTER_HANDLE__ **)v50;
          if ( !v51 )
          {
            goto LABEL_118;
          }
        }
        *(_QWORD *)v49 = v51;
        LODWORD(v6->NdisReserved[2]) = 0;
        v52 = v50 + 2;
        if ( !v52 )
        {
          goto LABEL_218;
        }
        do
        {
          v53 = v52;
          v52 = (_QWORD *)*v52;
          v54 = (void **)(v53 - 1);
          if ( v54[3] == &ndisIntReqWmi )
          {
            v48 = 1;
          }
          ExFreePoolWithTag(v54, 0);
          ++LODWORD(v6->NdisReserved[2]);
        }
        while ( v52 );
        StatusBuffer = v94;
        if ( !v48 )
        {
          goto LABEL_217;
        }
        v55 = (__int64 *)*((_QWORD *)a1 + 122);
        v90 = 0;
        v92 = 0;
        v93 = 0;
        v91 = 0LL;
        v56 = 0;
        if ( !v55 )
        {
LABEL_170:
          *((_DWORD *)a1 + 287) = v56;
          goto LABEL_146;
        }
        while ( 1 )
        {
          v57 = (__int64 **)(v55 + 1);
          if ( v55 != (__int64 *)-8LL )
          {
            break;
          }
LABEL_169:
          v55 = (__int64 *)*v55;
          if ( !v55 )
          {
            goto LABEL_170;
          }
        }
        while ( 1 )
        {
          if ( v57[2] == (__int64 *)&ndisIntReqWmi )
          {
            if ( *((_DWORD *)v55 + 15) == 1 )
            {
              v56 |= 1u;
              goto LABEL_167;
            }
            if ( *((_DWORD *)v55 + 15) == 2 )
            {
              v56 |= 2u;
              goto LABEL_167;
            }
            if ( (unsigned int)(*((_DWORD *)v55 + 15) - 3) <= 1 )
            {
              v56 |= 0x80u;
LABEL_167:
              *(_DWORD *)((char *)&v91 + 7) = v56;
            }
          }
          v57 = (__int64 **)*v57;
          if ( !v57 )
          {
            goto LABEL_169;
          }
        }
      case 1073938517:
        v81 = ndisMValidatePMWakeReason((struct _NDIS_MINIPORT_BLOCK *)a1, v6, a3);
        updated = v81;
        if ( v81 )
        {
          goto LABEL_218;
        }
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          return;
        }
        v58 = 200;
LABEL_175:
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->AutoLogContext,
          3u,
          0x18u,
          v58,
          (LPGUID)&WPP_4e3a1d252147367e336140ea5d9d8397_Traceguids,
          a1);
        return;
    }
    if ( (unsigned int)(StatusCode - 1073873072) > 1
      || (SourceHandle = (struct NDIS_MINIPORT_ADAPTER_HANDLE__ *)v6->SourceHandle,
          SourceHandle == (struct NDIS_MINIPORT_ADAPTER_HANDLE__ *)0x140000000LL) )
    {
      if ( StatusCode == 1073807372 )
      {
        HIDWORD(v97) = 2;
        goto LABEL_81;
      }
      goto LABEL_218;
    }
    if ( StatusCode == 1073873072 )
    {
      if ( *((_BYTE *)a1 + 32) <= 6u && (*((_BYTE *)a1 + 32) != 6 || *((_BYTE *)a1 + 33) < 0x32u)
        || v6->Header.Type != 0x98
        || !v6->Header.Revision
        || v6->Header.Size < 0x70u
        || v6->DestinationHandle
        || SourceHandle != a1
        || v6->PortNumber
        || v6->StatusBufferSize != 34
        || *(_WORD *)v6->StatusBuffer > 0x20u )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          return;
        }
        v58 = 201;
        goto LABEL_175;
      }
    }
    else if ( StatusCode == 1073873073
           && (*((_BYTE *)a1 + 32) <= 6u && (*((_BYTE *)a1 + 32) != 6 || *((_BYTE *)a1 + 33) < 0x32u)
            || v6->Header.Type != 0x98
            || !v6->Header.Revision
            || v6->Header.Size < 0x70u
            || v6->DestinationHandle
            || SourceHandle != a1
            || v6->PortNumber
            || v6->StatusBufferSize != 4) )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return;
      }
      v58 = 202;
      goto LABEL_175;
    }
    v82[0] = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 12);
    v9 = *((_BYTE *)a1 + 5328) == 0;
    *((_QWORD *)a1 + 65) = KeGetCurrentThread();
    if ( v9 )
    {
      if ( !(unsigned __int8)ndisReferenceMiniport((struct _NDIS_MINIPORT_BLOCK *)a1, 0x3Au) )
      {
LABEL_209:
        v60 = v82[0];
        *((_QWORD *)a1 + 65) = 0LL;
        KeReleaseSpinLock((PKSPIN_LOCK)a1 + 12, v60);
        return;
      }
      if ( !ndisMReferenceIfBlock((struct _NDIS_MINIPORT_BLOCK *)a1, 0x1Du) )
      {
        ndisDereferenceMiniport((struct _NDIS_MINIPORT_BLOCK *)a1, 0x3Au);
        goto LABEL_209;
      }
      ExQueueWorkItem((PWORK_QUEUE_ITEM)(a1 + 1324), (WORK_QUEUE_TYPE)40);
      *((_BYTE *)a1 + 5328) = 1;
    }
    v61 = StatusCode - 1073873072;
    if ( v61 )
    {
      if ( v61 == 1 )
      {
        a1[1342] = *(_DWORD *)(struct NDIS_MINIPORT_ADAPTER_HANDLE__ *)v6->StatusBuffer;
        *((_BYTE *)a1 + 5330) = 1;
      }
    }
    else
    {
      v62 = v6->StatusBuffer;
      *(_OWORD *)(a1 + 1333) = *v62;
      *(_OWORD *)(a1 + 1337) = v62[1];
      *((_WORD *)a1 + 2682) = *((_WORD *)v62 + 16);
      *((_BYTE *)a1 + 5329) = 1;
    }
    goto LABEL_209;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v80) = StatusCode;
    WPP_RECORDER_SF_dq(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      0x1Au,
      0xBAu,
      (LPGUID)&WPP_4e3a1d252147367e336140ea5d9d8397_Traceguids,
      v80,
      a1);
  }
}
