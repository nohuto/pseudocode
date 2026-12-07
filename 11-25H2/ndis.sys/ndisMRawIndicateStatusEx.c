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

void __fastcall ndisMRawIndicateStatusEx(struct NDIS_MINIPORT_ADAPTER_HANDLE__ *a1, struct _NDIS_STATUS_INDICATION *a2)
{
  __int64 *StatusBuffer; // r12
  char updated; // r14
  unsigned int StatusBufferSize; // esi
  struct _NDIS_STATUS_INDICATION *v5; // r15
  int StatusCode; // r13d
  bool v8; // zf
  __int64 v9; // rdx
  unsigned __int16 v10; // r9
  unsigned __int16 v11; // r9
  UCHAR v12; // dl
  KIRQL v13; // r8
  __int64 v14; // rdx
  unsigned __int8 v15; // al
  KIRQL v16; // dl
  unsigned __int8 v17; // al
  KIRQL v18; // dl
  unsigned __int8 v19; // al
  KIRQL v20; // dl
  __int64 v21; // rdx
  unsigned int v22; // eax
  KIRQL v23; // dl
  KIRQL v24; // dl
  unsigned __int8 v25; // bl
  unsigned __int8 v26; // al
  KIRQL v27; // dl
  KIRQL v28; // dl
  __int64 v29; // rcx
  bool v30; // al
  _DWORD *v31; // rbx
  KIRQL v32; // dl
  int v33; // ecx
  unsigned int v34; // ecx
  unsigned __int16 *v35; // rbx
  KIRQL v36; // r14
  char v37; // si
  struct NDIS_MINIPORT_ADAPTER_HANDLE__ *v38; // rcx
  struct NDIS_MINIPORT_ADAPTER_HANDLE__ *v39; // rbx
  struct NDIS_MINIPORT_ADAPTER_HANDLE__ *v40; // rax
  _QWORD *v41; // rbx
  _QWORD *v42; // rcx
  void **v43; // rcx
  __int64 *v44; // r9
  int v45; // ecx
  __int64 **v46; // r8
  char v47; // si
  struct NDIS_MINIPORT_ADAPTER_HANDLE__ *v48; // rcx
  struct NDIS_MINIPORT_ADAPTER_HANDLE__ *v49; // rbx
  struct NDIS_MINIPORT_ADAPTER_HANDLE__ *v50; // rax
  _QWORD *v51; // rbx
  _QWORD *v52; // rcx
  void **v53; // rcx
  __int64 *v54; // r9
  int v55; // edx
  __int64 **v56; // r8
  unsigned __int16 v57; // r9
  struct NDIS_MINIPORT_ADAPTER_HANDLE__ *SourceHandle; // rcx
  KIRQL v59; // dl
  int v60; // r13d
  _OWORD *v61; // rax
  KIRQL v62; // dl
  struct _NDIS_FILTER_BLOCK *HigherFilterWithPnpRef; // rbx
  KSPIN_LOCK *p_Lock; // rcx
  unsigned int Flags; // eax
  unsigned int v66; // ecx
  char v67; // al
  _NET_IF_MEDIA_CONNECT_STATE MediaConnectState; // ecx
  _NET_IF_MEDIA_CONNECT_STATE v69; // eax
  char v70; // si
  int v71; // ecx
  KIRQL v72; // dl
  int v73; // edx
  int v74; // eax
  int v75; // eax
  int v76; // ecx
  char v77; // al
  KIRQL Timeout; // [rsp+20h] [rbp-B9h]
  unsigned __int8 *v79; // [rsp+28h] [rbp-B1h]
  char v80; // [rsp+40h] [rbp-99h]
  unsigned __int8 v81[3]; // [rsp+41h] [rbp-98h] BYREF
  unsigned int v82; // [rsp+44h] [rbp-95h]
  BOOL v83; // [rsp+48h] [rbp-91h]
  int v84; // [rsp+4Ch] [rbp-8Dh]
  char v85; // [rsp+50h] [rbp-89h]
  __int128 v86; // [rsp+51h] [rbp-88h]
  __int16 v87; // [rsp+61h] [rbp-78h]
  char v88; // [rsp+63h] [rbp-76h]
  char v89; // [rsp+68h] [rbp-71h]
  __int128 v90; // [rsp+69h] [rbp-70h]
  __int16 v91; // [rsp+79h] [rbp-60h]
  char v92; // [rsp+7Bh] [rbp-5Eh]
  __int64 *v93; // [rsp+80h] [rbp-59h]
  struct _NDIS_STATUS_INDICATION *v94; // [rsp+88h] [rbp-51h]
  _KTIMER Timer; // [rsp+90h] [rbp-49h] BYREF
  __int64 v96; // [rsp+D0h] [rbp-9h] BYREF
  int v97; // [rsp+D8h] [rbp-1h]
  int v98; // [rsp+DCh] [rbp+3h]
  __int64 v99; // [rsp+E0h] [rbp+7h]
  __int64 v100; // [rsp+E8h] [rbp+Fh]
  int v101; // [rsp+F0h] [rbp+17h]
  int v102; // [rsp+F4h] [rbp+1Bh]

  StatusBuffer = (__int64 *)a2->StatusBuffer;
  updated = 1;
  StatusBufferSize = a2->StatusBufferSize;
  v5 = a2;
  StatusCode = a2->StatusCode;
  v93 = StatusBuffer;
  v80 = 1;
  v94 = a2;
  v82 = StatusBufferSize;
  LOBYTE(v83) = 0;
  LOBYTE(v84) = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    HIDWORD(v79) = HIDWORD(a1);
    WPP_RECORDER_SF_qD(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x18u,
      0xB8u,
      (LPGUID)&WPP_62d423a1877631231abd418d50b8bb49_Traceguids);
  }
  v96 = 2621824LL;
  v8 = v5->Header.Type == 0x98;
  v98 = 0;
  v97 = *((_DWORD *)a1 + 87);
  v99 = *((_QWORD *)a1 + 345);
  v100 = *((_QWORD *)a1 + 346);
  v101 = *((_DWORD *)a1 + 203);
  v102 = *((_DWORD *)a1 + 204);
  if ( !v8 || v5->Header.Size < 0x70u )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return;
    }
    v10 = 185;
    goto LABEL_287;
  }
  if ( ((StatusCode - 1073872978) & 0xFFFFFFFD) != 0 )
  {
    v9 = 1LL;
    if ( StatusCode == 1073807384 )
    {
      if ( StatusBufferSize < 4 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          return;
        }
        v10 = 187;
LABEL_287:
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0x18u,
          v10,
          (LPGUID)&WPP_62d423a1877631231abd418d50b8bb49_Traceguids,
          a1);
        return;
      }
LABEL_218:
      v30 = StatusCode == 1073807372;
      if ( StatusCode == 1073807371 )
      {
        HIDWORD(v96) = 1;
        goto LABEL_81;
      }
LABEL_80:
      if ( v30 )
      {
LABEL_81:
        updated = v80;
        StatusBufferSize = 40;
        v5->StatusBuffer = &v96;
        v82 = 40;
        StatusBuffer = &v96;
        v5->StatusCode = 1073807383;
        StatusCode = 1073807383;
        v5->StatusBufferSize = 40;
        goto LABEL_119;
      }
      goto LABEL_118;
    }
    if ( (unsigned int)(StatusCode - 1073872902) <= 1 )
    {
      v80 = ndisMIndicateOffloadChange((struct _NDIS_MINIPORT_BLOCK *)a1, StatusCode, StatusBuffer, StatusBufferSize);
      updated = v80;
      if ( !v80 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          return;
        }
        v11 = 188;
LABEL_14:
        v12 = 4;
        goto LABEL_15;
      }
    }
    if ( StatusCode == 1073872908 )
    {
      updated = 0;
      v80 = 0;
      v13 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 12);
      v14 = *((_QWORD *)a1 + 533);
      *((_QWORD *)a1 + 65) = KeGetCurrentThread();
      if ( v14
        && StatusBufferSize >= 0x1C
        && *(_BYTE *)StatusBuffer == 0x80
        && *((_WORD *)StatusBuffer + 1) >= 0x1Cu
        && *((_BYTE *)StatusBuffer + 1) )
      {
        updated = 1;
        v80 = 1;
        *(_OWORD *)v14 = *(_OWORD *)StatusBuffer;
        *(_QWORD *)(v14 + 16) = StatusBuffer[2];
        *(_DWORD *)(v14 + 24) = *((_DWORD *)StatusBuffer + 6);
      }
      *((_QWORD *)a1 + 65) = 0LL;
      KeReleaseSpinLock((PKSPIN_LOCK)a1 + 12, v13);
      if ( updated )
      {
        goto LABEL_218;
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return;
      }
      v11 = 189;
      goto LABEL_14;
    }
    if ( ((StatusCode - 1073872912) & 0xFFFFFFEF) == 0 )
    {
      v81[0] = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 12);
      *((_QWORD *)a1 + 65) = KeGetCurrentThread();
      v15 = ndisMIndicateReceiveFilterCapsChange(
              (struct _NDIS_MINIPORT_BLOCK *)a1,
              StatusCode,
              (unsigned __int16 *)StatusBuffer,
              StatusBufferSize,
              0);
      v16 = v81[0];
      updated = v15;
      v80 = v15;
      *((_QWORD *)a1 + 65) = 0LL;
      KeReleaseSpinLock((PKSPIN_LOCK)a1 + 12, v16);
      if ( !updated )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          return;
        }
        v11 = 190;
        goto LABEL_14;
      }
    }
    if ( (unsigned int)(StatusCode - 1074073600) <= 1 )
    {
      v81[0] = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 12);
      *((_QWORD *)a1 + 65) = KeGetCurrentThread();
      v17 = ndisMIndicateHwTimestampCapabilitiesChange(
              (struct _NDIS_MINIPORT_BLOCK *)a1,
              StatusCode,
              StatusBuffer,
              StatusBufferSize,
              0,
              0LL);
      v18 = v81[0];
      updated = v17;
      v80 = v17;
      *((_QWORD *)a1 + 65) = 0LL;
      KeReleaseSpinLock((PKSPIN_LOCK)a1 + 12, v18);
      if ( !updated )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          return;
        }
        v11 = 191;
        goto LABEL_14;
      }
    }
    if ( ((StatusCode - 1073872960) & 0xFFFFFFEF) == 0 )
    {
      v81[0] = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 12);
      *((_QWORD *)a1 + 65) = KeGetCurrentThread();
      v19 = ndisMIndicateNicSwitchCapsChange(
              (struct _NDIS_MINIPORT_BLOCK *)a1,
              StatusCode,
              (unsigned __int16 *)StatusBuffer,
              StatusBufferSize,
              0);
      v20 = v81[0];
      updated = v19;
      v80 = v19;
      *((_QWORD *)a1 + 65) = 0LL;
      KeReleaseSpinLock((PKSPIN_LOCK)a1 + 12, v20);
      if ( !updated )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          return;
        }
        v11 = 192;
        goto LABEL_14;
      }
    }
    switch ( StatusCode )
    {
      case 1073873408:
        v80 = ndisMIndicatePDConfigChange(
                (struct _NDIS_MINIPORT_BLOCK *)a1,
                v9,
                (const struct _NDIS_PD_CONFIG *)StatusBuffer,
                StatusBufferSize,
                Timeout);
        updated = v80;
        if ( v80 )
        {
          goto LABEL_218;
        }
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          return;
        }
        v11 = 193;
        goto LABEL_14;
      case 1076105216:
        v81[0] = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 12);
        *((_QWORD *)a1 + 65) = KeGetCurrentThread();
        v21 = *((_QWORD *)a1 + 69);
        if ( ((_DWORD)a1[674] & 0x40000000) != 0 && v21 )
        {
          if ( (*(_BYTE *)(v21 + 4) & 0x10) == 0 && *(_BYTE *)(v21 + 8) )
          {
            goto LABEL_47;
          }
        }
        else if ( v21 )
        {
LABEL_47:
          v22 = *(unsigned __int16 *)(v21 + 12);
          if ( StatusBufferSize < v22 )
          {
            v22 = StatusBufferSize;
          }
          memmove((void *)(v21 + *(unsigned int *)(v21 + 16)), StatusBuffer, v22);
          v23 = v81[0];
          *((_QWORD *)a1 + 65) = 0LL;
          KeReleaseSpinLock((PKSPIN_LOCK)a1 + 12, v23);
          updated = 0;
          goto LABEL_119;
        }
        v24 = v81[0];
        *((_QWORD *)a1 + 65) = 0LL;
        KeReleaseSpinLock((PKSPIN_LOCK)a1 + 12, v24);
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          return;
        }
        v11 = 194;
        v12 = 3;
LABEL_15:
        WPP_RECORDER_SF_(
          WPP_GLOBAL_Control->AutoLogContext,
          v12,
          0x18u,
          v11,
          (LPGUID)&WPP_62d423a1877631231abd418d50b8bb49_Traceguids);
        return;
      case 1073872995:
        v25 = *(_BYTE *)StatusBuffer != 0;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v79) = v25;
          WPP_RECORDER_SF_d(
            WPP_GLOBAL_Control->AutoLogContext,
            4u,
            0x18u,
            0xC3u,
            (LPGUID)&WPP_62d423a1877631231abd418d50b8bb49_Traceguids,
            v79);
        }
        ndisMUpdateHiddenFlag((struct _NDIS_MINIPORT_BLOCK *)a1, v25);
        ndisIfUpdateInterfaceHiddenFlag(*((struct _NDIS_IF_BLOCK **)a1 + 505), v25);
        return;
    }
    if ( (unsigned int)(StatusCode - 1073873056) <= 1 )
    {
      v81[0] = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 12);
      *((_QWORD *)a1 + 65) = KeGetCurrentThread();
      v26 = ndisMIndicateQosParametersChange(
              (struct _NDIS_MINIPORT_BLOCK *)a1,
              StatusCode,
              (struct _NDIS_QOS_PARAMETERS *)StatusBuffer,
              StatusBufferSize);
      v27 = v81[0];
      updated = v26;
      v80 = v26;
      *((_QWORD *)a1 + 65) = 0LL;
      KeReleaseSpinLock((PKSPIN_LOCK)a1 + 12, v27);
      if ( !updated )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          return;
        }
        v11 = 196;
        v12 = 3;
        goto LABEL_15;
      }
    }
    if ( StatusCode == 1073872944 )
    {
      updated = 0;
      v80 = 0;
      if ( StatusBufferSize >= 0x444
        && *(_BYTE *)StatusBuffer == 0x80
        && *((_WORD *)StatusBuffer + 1) >= 0x444u
        && *((_BYTE *)StatusBuffer + 1) >= 2u
        && (*((_DWORD *)StatusBuffer + 1) & 0xFFFF0000) == 0x100000 )
      {
        updated = ndisUpdateRcvFilterQueueParameters(
                    (struct _NDIS_MINIPORT_BLOCK *)a1,
                    (struct _NDIS_RECEIVE_QUEUE_PARAMETERS *)StatusBuffer);
        v80 = updated;
      }
      if ( updated )
      {
        goto LABEL_218;
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return;
      }
      v11 = 197;
      v12 = 3;
      goto LABEL_15;
    }
    if ( ((StatusCode - 1073872899) & 0xFFFFFFF7) == 0 )
    {
      v28 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 12);
      *((_QWORD *)a1 + 65) = KeGetCurrentThread();
      v29 = *((_QWORD *)a1 + 512);
      if ( v29 )
      {
        if ( StatusCode == 1073872899 )
        {
          if ( StatusBufferSize >= 0x14
            && *(_BYTE *)StatusBuffer == 0x80
            && *((_WORD *)StatusBuffer + 1) >= 0x14u
            && *((_BYTE *)StatusBuffer + 1) )
          {
            *(_OWORD *)(v29 + 1020) = *(_OWORD *)StatusBuffer;
            *(_DWORD *)(v29 + 1036) = *((_DWORD *)StatusBuffer + 4);
LABEL_79:
            updated = 1;
            *((_QWORD *)a1 + 65) = 0LL;
            v80 = 1;
            KeReleaseSpinLock((PKSPIN_LOCK)a1 + 12, v28);
            v30 = StatusCode == 1073807372;
            goto LABEL_80;
          }
        }
        else if ( StatusCode == 1073872907
               && StatusBufferSize >= 0x14
               && *(_BYTE *)StatusBuffer == 0x80
               && *((_WORD *)StatusBuffer + 1) >= 0x14u
               && *((_BYTE *)StatusBuffer + 1) )
        {
          *(_OWORD *)(v29 + 1040) = *(_OWORD *)StatusBuffer;
          *(_DWORD *)(v29 + 1056) = *((_DWORD *)StatusBuffer + 4);
          goto LABEL_79;
        }
      }
      *((_QWORD *)a1 + 65) = 0LL;
      KeReleaseSpinLock((PKSPIN_LOCK)a1 + 12, v28);
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return;
      }
      v11 = 198;
      v12 = 3;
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
              (LPGUID)&WPP_62d423a1877631231abd418d50b8bb49_Traceguids);
            goto LABEL_119;
          }
          goto LABEL_218;
        }
        v31 = v5->StatusBuffer;
        v32 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 12);
        *((_QWORD *)a1 + 65) = KeGetCurrentThread();
        if ( (unsigned int)(v31[12] - 2) <= 2 )
        {
          *((_DWORD *)a1 + 283) = 1;
        }
        else
        {
          *((_DWORD *)a1 + 283) &= ~1u;
        }
        v33 = (_DWORD)a1[281] & v31[2];
        *((_DWORD *)a1 + 281) = v33;
        if ( (unsigned int)(v31[10] - 2) <= 2 )
        {
          *((_DWORD *)a1 + 281) = v33 | 2;
        }
        *((_DWORD *)a1 + 282) &= v31[7];
        *((_QWORD *)a1 + 65) = 0LL;
        KeReleaseSpinLock((PKSPIN_LOCK)a1 + 12, v32);
        goto LABEL_119;
      case 1073938516:
        v34 = v5->StatusBufferSize;
        v35 = (unsigned __int16 *)v5->StatusBuffer;
        if ( v34 < 0x34 || v34 < v35[1] )
        {
          goto LABEL_218;
        }
        v36 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 12);
        *((_QWORD *)a1 + 65) = KeGetCurrentThread();
        if ( v35[1] >= 0x3Cu )
        {
          *(_OWORD *)(a1 + 250) = *(_OWORD *)v35;
          *(_OWORD *)(a1 + 254) = *((_OWORD *)v35 + 1);
          *(_OWORD *)(a1 + 258) = *((_OWORD *)v35 + 2);
          *((_QWORD *)a1 + 131) = *((_QWORD *)v35 + 6);
          a1[264] = *(_DWORD *)(struct NDIS_MINIPORT_ADAPTER_HANDLE__ *)(v35 + 28);
        }
        else
        {
          *(_OWORD *)(a1 + 250) = 0LL;
          *(_OWORD *)(a1 + 254) = 0LL;
          *(_OWORD *)(a1 + 258) = 0LL;
          *((_QWORD *)a1 + 131) = 0LL;
          *((_DWORD *)a1 + 264) = 0;
          *(_OWORD *)(a1 + 250) = *(_OWORD *)v35;
          *(_OWORD *)(a1 + 254) = *((_OWORD *)v35 + 1);
          *(_OWORD *)(a1 + 258) = *((_OWORD *)v35 + 2);
          a1[262] = *(_DWORD *)(struct NDIS_MINIPORT_ADAPTER_HANDLE__ *)(v35 + 24);
        }
        ndisCheckMiniportWakeUpCapable((struct _NDIS_MINIPORT_BLOCK *)a1);
        *((_QWORD *)a1 + 65) = 0LL;
        KeReleaseSpinLock((PKSPIN_LOCK)a1 + 12, v36);
        updated = v80;
LABEL_119:
        v81[0] = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 12);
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
        v62 = v81[0];
        *((_QWORD *)a1 + 65) = 0LL;
        KeReleaseSpinLock((PKSPIN_LOCK)a1 + 12, v62);
        HigherFilterWithPnpRef = ndisGetHigherFilterWithPnpRef((struct _NDIS_MINIPORT_BLOCK *)a1, 0LL, 9u);
        if ( HigherFilterWithPnpRef )
        {
          while ( 1 )
          {
            v81[0] = KeAcquireSpinLockRaiseToDpc(&HigherFilterWithPnpRef->Lock);
            p_Lock = &HigherFilterWithPnpRef->Lock;
            HigherFilterWithPnpRef->LockThread = KeGetCurrentThread();
            Flags = HigherFilterWithPnpRef->Flags;
            HigherFilterWithPnpRef->LockThread = 0LL;
            if ( (Flags & 0x2000) == 0 )
            {
              break;
            }
            KeReleaseSpinLock(p_Lock, v81[0]);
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
          v5 = v94;
          switch ( StatusCode )
          {
            case 1073807383:
              if ( v94->SourceHandle == &ndisIntReqGeneric )
              {
                *(_DWORD *)((struct NDIS_MINIPORT_ADAPTER_HANDLE__ *)StatusBuffer + 1) = a1[86];
              }
              v66 = v82;
              if ( v82 == -2 )
              {
                v66 = 40;
                v5->StatusBufferSize = 40;
              }
              v67 = updated;
              if ( StatusBuffer && v66 >= 0x28 )
              {
                MediaConnectState = HigherFilterWithPnpRef->MediaConnectState;
                v69 = *((_DWORD *)StatusBuffer + 1);
                if ( MediaConnectState != v69 )
                {
                  if ( MediaConnectState == MediaConnectStateConnected )
                  {
                    v70 = 1;
LABEL_241:
                    HigherFilterWithPnpRef->MediaConnectState = v69;
                    HigherFilterWithPnpRef->MediaDuplexState = *((_DWORD *)StatusBuffer + 2);
                    HigherFilterWithPnpRef->RcvLinkSpeed = StatusBuffer[3];
                    HigherFilterWithPnpRef->XmitLinkSpeed = StatusBuffer[2];
                    HigherFilterWithPnpRef->PauseFunctions = *((_DWORD *)StatusBuffer + 8);
                    HigherFilterWithPnpRef->AutoNegotiationFlags = *((_DWORD *)StatusBuffer + 9);
                    v67 = updated;
LABEL_254:
                    if ( v67 )
                    {
                      ndisFIndicateStatusToFilter(HigherFilterWithPnpRef, v5);
                      NDIS_ACQUIRE_MINIPORT_SPIN_LOCK_DPC((struct _NDIS_MINIPORT_BLOCK *)a1);
                      if ( v70 )
                      {
                        ndisSwapFilterHandlersForMediaDisconnect(
                          (struct _NDIS_MINIPORT_BLOCK *)a1,
                          0LL,
                          HigherFilterWithPnpRef);
                      }
                      if ( (_BYTE)v84 )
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
                    v72 = v81[0];
                    HigherFilterWithPnpRef->Flags &= ~0x2000u;
                    HigherFilterWithPnpRef->LockThread = 0LL;
                    KeReleaseSpinLock(&HigherFilterWithPnpRef->Lock, v72);
                    ndisDereferenceRef(&HigherFilterWithPnpRef->PnPRef.SpinLock, 9u);
LABEL_281:
                    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                    {
                      WPP_RECORDER_SF_qD(
                        WPP_GLOBAL_Control->AutoLogContext,
                        4u,
                        0x18u,
                        0xCBu,
                        (LPGUID)&WPP_62d423a1877631231abd418d50b8bb49_Traceguids,
                        a1,
                        v5->StatusCode);
                    }
                    return;
                  }
                  v71 = (unsigned __int8)v84;
                  if ( v69 == MediaConnectStateConnected )
                  {
                    v71 = 1;
                  }
                  v84 = v71;
                }
                v70 = v83;
                goto LABEL_241;
              }
              break;
            case 1073938515:
              ndisFilterIndicatePMCapabilities(HigherFilterWithPnpRef, v94);
              v67 = updated;
              break;
            case 1073938513:
              v67 = ndisFilterIndicateWoLPatternReject(HigherFilterWithPnpRef, v94);
              break;
            case 1073938514:
              v67 = ndisFilterIndicatePMOffloadReject(HigherFilterWithPnpRef, v94);
              break;
            case 1073872902:
              v67 = ndisFIndicateOffloadChange(HigherFilterWithPnpRef, (unsigned __int16 *)StatusBuffer, v82);
              break;
            default:
              if ( StatusCode == 1074073600 || (v67 = updated, StatusCode == 1074073601) )
              {
                v67 = ndisFIndicateTimestampChange(
                        HigherFilterWithPnpRef,
                        StatusCode,
                        (unsigned __int16 *)StatusBuffer,
                        v82);
              }
              break;
          }
          v70 = v83;
          goto LABEL_254;
        }
        ndisMAcquireStInLockWithSpinLock((struct _NDIS_MINIPORT_BLOCK *)a1, v81);
        if ( StatusCode == 1073807383 )
        {
          if ( v5->SourceHandle == &ndisIntReqGeneric )
          {
            *(_DWORD *)((struct NDIS_MINIPORT_ADAPTER_HANDLE__ *)StatusBuffer + 1) = a1[86];
          }
          if ( StatusBuffer && StatusBufferSize >= 0x28 )
          {
            if ( *((_DWORD *)StatusBuffer + 1) == 1
              || (v83 = ((_DWORD)a1[30] & 0x20000000) != 0,
                  _InterlockedAnd((volatile signed __int32 *)a1 + 30, 0xDFFFFFFF),
                  *((_DWORD *)StatusBuffer + 1) == 1) )
            {
              v74 = *((_DWORD *)a1 + 30);
              _InterlockedOr((volatile signed __int32 *)a1 + 30, 0x20000000u);
              LOBYTE(v73) = (v74 & 0x20000000) == 0;
              v84 = v73;
            }
            else
            {
              LOBYTE(v73) = v84;
            }
            v75 = *((_DWORD *)a1 + 120);
            v76 = *((_DWORD *)StatusBuffer + 1);
            if ( v75 != v76 )
            {
              if ( v75 == 1 )
              {
                v5->Flags |= 2u;
                ndisIndicateStatusInternal((struct _NDIS_MINIPORT_BLOCK *)a1, v5);
                goto LABEL_277;
              }
              v77 = v73;
              if ( v76 == 1 )
              {
                v77 = 1;
              }
              LOBYTE(v84) = v77;
            }
          }
        }
        v5->Flags |= 2u;
        ndisIndicateStatusInternal((struct _NDIS_MINIPORT_BLOCK *)a1, v5);
        if ( !v83 )
        {
LABEL_278:
          if ( (_BYTE)v84 )
          {
            ndisRestoreFilterHandlersForMediaDisconnect((struct _NDIS_MINIPORT_BLOCK *)a1, 0LL, 0LL);
          }
          ndisMReleaseStInLockAndSpinLock((struct _NDIS_MINIPORT_BLOCK *)a1, v81[0]);
          goto LABEL_281;
        }
LABEL_277:
        ndisSwapFilterHandlersForMediaDisconnect((struct _NDIS_MINIPORT_BLOCK *)a1, 0LL, 0LL);
        goto LABEL_278;
      case 1073938513:
        v37 = 0;
        if ( v5->StatusBufferSize < 4 )
        {
          goto LABEL_218;
        }
        v38 = *((_BYTE *)a1 + 32) > 6u || *((_BYTE *)a1 + 32) == 6 && *((_BYTE *)a1 + 33) >= 0x14u ? a1 + 242 : a1 + 240;
        v39 = *(struct NDIS_MINIPORT_ADAPTER_HANDLE__ **)v38;
        if ( !*(_QWORD *)v38 )
        {
          goto LABEL_218;
        }
        while ( 1 )
        {
          v40 = *(struct NDIS_MINIPORT_ADAPTER_HANDLE__ **)v39;
          if ( *((_DWORD *)v39 + 10) == *(_DWORD *)v5->StatusBuffer )
          {
            break;
          }
          v38 = v39;
          v39 = *(struct NDIS_MINIPORT_ADAPTER_HANDLE__ **)v39;
          if ( !v40 )
          {
            goto LABEL_118;
          }
        }
        *(_QWORD *)v38 = v40;
        LODWORD(v5->NdisReserved[2]) = 0;
        v41 = v39 + 2;
        if ( !v41 )
        {
          goto LABEL_218;
        }
        do
        {
          v42 = v41;
          v41 = (_QWORD *)*v41;
          v43 = (void **)(v42 - 1);
          if ( v43[3] == &ndisIntReqWmi )
          {
            v37 = 1;
          }
          ExFreePoolWithTag(v43, 0);
          ++LODWORD(v5->NdisReserved[2]);
        }
        while ( v41 );
        StatusBuffer = v93;
        if ( v37 )
        {
          v44 = (__int64 *)*((_QWORD *)a1 + 121);
          v85 = 0;
          v87 = 0;
          v88 = 0;
          v86 = 0LL;
          v45 = 0;
          if ( v44 )
          {
            while ( 1 )
            {
              v46 = (__int64 **)(v44 + 1);
              if ( v44 != (__int64 *)-8LL )
              {
                break;
              }
LABEL_144:
              v44 = (__int64 *)*v44;
              if ( !v44 )
              {
                goto LABEL_145;
              }
            }
            while ( 1 )
            {
              if ( v46[2] == (__int64 *)&ndisIntReqWmi )
              {
                switch ( *((_DWORD *)v44 + 15) )
                {
                  case 1:
                    v45 |= 1u;
                    goto LABEL_142;
                  case 2:
                    v45 |= 2u;
                    goto LABEL_142;
                  case 3:
                    v45 |= 4u;
                    goto LABEL_142;
                  case 4:
                    v45 |= 8u;
                    goto LABEL_142;
                  case 5:
                    v45 |= 0x10000u;
LABEL_142:
                    *(_DWORD *)((char *)&v86 + 3) = v45;
                    break;
                }
              }
              v46 = (__int64 **)*v46;
              if ( !v46 )
              {
                goto LABEL_144;
              }
            }
          }
LABEL_145:
          *((_DWORD *)a1 + 286) = v45;
LABEL_146:
          ndisGetCombinedPMConfig((struct _NDIS_MINIPORT_BLOCK *)a1, (struct _NDIS_PM_PARAMETERS *)a1 + 56);
          updated = v80;
LABEL_118:
          StatusBufferSize = v82;
          goto LABEL_119;
        }
LABEL_217:
        updated = v80;
        goto LABEL_218;
      case 1073938514:
        v47 = 0;
        if ( v5->StatusBufferSize < 4 )
        {
          goto LABEL_218;
        }
        v48 = a1 + 244;
        v49 = (struct NDIS_MINIPORT_ADAPTER_HANDLE__ *)*((_QWORD *)a1 + 122);
        if ( !v49 )
        {
          goto LABEL_218;
        }
        while ( 1 )
        {
          v50 = *(struct NDIS_MINIPORT_ADAPTER_HANDLE__ **)v49;
          if ( *((_DWORD *)v49 + 49) == *(_DWORD *)v5->StatusBuffer )
          {
            break;
          }
          v48 = v49;
          v49 = *(struct NDIS_MINIPORT_ADAPTER_HANDLE__ **)v49;
          if ( !v50 )
          {
            goto LABEL_118;
          }
        }
        *(_QWORD *)v48 = v50;
        LODWORD(v5->NdisReserved[2]) = 0;
        v51 = v49 + 2;
        if ( !v51 )
        {
          goto LABEL_218;
        }
        do
        {
          v52 = v51;
          v51 = (_QWORD *)*v51;
          v53 = (void **)(v52 - 1);
          if ( v53[3] == &ndisIntReqWmi )
          {
            v47 = 1;
          }
          ExFreePoolWithTag(v53, 0);
          ++LODWORD(v5->NdisReserved[2]);
        }
        while ( v51 );
        StatusBuffer = v93;
        if ( !v47 )
        {
          goto LABEL_217;
        }
        v54 = (__int64 *)*((_QWORD *)a1 + 122);
        v89 = 0;
        v91 = 0;
        v92 = 0;
        v90 = 0LL;
        v55 = 0;
        if ( !v54 )
        {
LABEL_170:
          *((_DWORD *)a1 + 287) = v55;
          goto LABEL_146;
        }
        while ( 1 )
        {
          v56 = (__int64 **)(v54 + 1);
          if ( v54 != (__int64 *)-8LL )
          {
            break;
          }
LABEL_169:
          v54 = (__int64 *)*v54;
          if ( !v54 )
          {
            goto LABEL_170;
          }
        }
        while ( 1 )
        {
          if ( v56[2] == (__int64 *)&ndisIntReqWmi )
          {
            if ( *((_DWORD *)v54 + 15) == 1 )
            {
              v55 |= 1u;
              goto LABEL_167;
            }
            if ( *((_DWORD *)v54 + 15) == 2 )
            {
              v55 |= 2u;
              goto LABEL_167;
            }
            if ( (unsigned int)(*((_DWORD *)v54 + 15) - 3) <= 1 )
            {
              v55 |= 0x80u;
LABEL_167:
              *(_DWORD *)((char *)&v90 + 7) = v55;
            }
          }
          v56 = (__int64 **)*v56;
          if ( !v56 )
          {
            goto LABEL_169;
          }
        }
      case 1073938517:
        v80 = ndisMValidatePMWakeReason((struct _NDIS_MINIPORT_BLOCK *)a1, v5);
        updated = v80;
        if ( v80 )
        {
          goto LABEL_218;
        }
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          return;
        }
        v57 = 200;
LABEL_175:
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->AutoLogContext,
          3u,
          0x18u,
          v57,
          (LPGUID)&WPP_62d423a1877631231abd418d50b8bb49_Traceguids,
          a1);
        return;
    }
    if ( (unsigned int)(StatusCode - 1073873072) > 1
      || (SourceHandle = (struct NDIS_MINIPORT_ADAPTER_HANDLE__ *)v5->SourceHandle,
          SourceHandle == (struct NDIS_MINIPORT_ADAPTER_HANDLE__ *)0x140000000LL) )
    {
      if ( StatusCode == 1073807372 )
      {
        HIDWORD(v96) = 2;
        goto LABEL_81;
      }
      goto LABEL_218;
    }
    if ( StatusCode == 1073873072 )
    {
      if ( *((_BYTE *)a1 + 32) <= 6u && (*((_BYTE *)a1 + 32) != 6 || *((_BYTE *)a1 + 33) < 0x32u)
        || v5->Header.Type != 0x98
        || !v5->Header.Revision
        || v5->Header.Size < 0x70u
        || v5->DestinationHandle
        || SourceHandle != a1
        || v5->PortNumber
        || v5->StatusBufferSize != 34
        || *(_WORD *)v5->StatusBuffer > 0x20u )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          return;
        }
        v57 = 201;
        goto LABEL_175;
      }
    }
    else if ( StatusCode == 1073873073
           && (*((_BYTE *)a1 + 32) <= 6u && (*((_BYTE *)a1 + 32) != 6 || *((_BYTE *)a1 + 33) < 0x32u)
            || v5->Header.Type != 0x98
            || !v5->Header.Revision
            || v5->Header.Size < 0x70u
            || v5->DestinationHandle
            || SourceHandle != a1
            || v5->PortNumber
            || v5->StatusBufferSize != 4) )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return;
      }
      v57 = 202;
      goto LABEL_175;
    }
    v81[0] = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 12);
    v8 = *((_BYTE *)a1 + 5328) == 0;
    *((_QWORD *)a1 + 65) = KeGetCurrentThread();
    if ( v8 )
    {
      if ( !(unsigned __int8)ndisReferenceMiniport((struct _NDIS_MINIPORT_BLOCK *)a1, 0x3Au) )
      {
LABEL_209:
        v59 = v81[0];
        *((_QWORD *)a1 + 65) = 0LL;
        KeReleaseSpinLock((PKSPIN_LOCK)a1 + 12, v59);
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
    v60 = StatusCode - 1073873072;
    if ( v60 )
    {
      if ( v60 == 1 )
      {
        a1[1342] = *(_DWORD *)(struct NDIS_MINIPORT_ADAPTER_HANDLE__ *)v5->StatusBuffer;
        *((_BYTE *)a1 + 5330) = 1;
      }
    }
    else
    {
      v61 = v5->StatusBuffer;
      *(_OWORD *)(a1 + 1333) = *v61;
      *(_OWORD *)(a1 + 1337) = v61[1];
      *((_WORD *)a1 + 2682) = *((_WORD *)v61 + 16);
      *((_BYTE *)a1 + 5329) = 1;
    }
    goto LABEL_209;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v79) = StatusCode;
    WPP_RECORDER_SF_dq(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      0x1Au,
      0xBAu,
      (LPGUID)&WPP_62d423a1877631231abd418d50b8bb49_Traceguids,
      v79,
      a1);
  }
}
