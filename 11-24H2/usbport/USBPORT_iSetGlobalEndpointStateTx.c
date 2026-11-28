/*
 * XREFs of USBPORT_iSetGlobalEndpointStateTx @ 0x180005DC0
 * Callers:
 *     USBPORT_iSetGlobalEndpointState @ 0x180004CC0 (USBPORT_iSetGlobalEndpointState.c)
 *     USBPORT_Core_iSubmitTransferToMiniport @ 0x1800057A0 (USBPORT_Core_iSubmitTransferToMiniport.c)
 *     USBPORT_Core_iCancelPriorityTransfer @ 0x180009CC0 (USBPORT_Core_iCancelPriorityTransfer.c)
 * Callees:
 *     USBPORT_iSetGlobalEndpointState @ 0x180004CC0 (USBPORT_iSetGlobalEndpointState.c)
 *     MPf_SubmitIsochTransfer @ 0x180006FC0 (MPf_SubmitIsochTransfer.c)
 *     MPf_DbgFreeEndpoint @ 0x18000C098 (MPf_DbgFreeEndpoint.c)
 *     USBPORT_SetEp_PAUSE @ 0x18000C140 (USBPORT_SetEp_PAUSE.c)
 *     MPf_SetEndpointState @ 0x18000C8FC (MPf_SetEndpointState.c)
 *     MPf_SetEndpointStatus @ 0x18000DAD0 (MPf_SetEndpointStatus.c)
 *     USBPORT_SetEp_REMOVE @ 0x180025A38 (USBPORT_SetEp_REMOVE.c)
 *     USBPORT_Core_iEndpointPaused @ 0x180025D58 (USBPORT_Core_iEndpointPaused.c)
 *     USBPORT_Core_iEndpointActive @ 0x180026454 (USBPORT_Core_iEndpointActive.c)
 *     MPf_CloseEndpoint @ 0x180026C34 (MPf_CloseEndpoint.c)
 *     MPf_AbortTransfer @ 0x180027164 (MPf_AbortTransfer.c)
 *     USBPORT_SignalEpStateEvent @ 0x1800272E8 (USBPORT_SignalEpStateEvent.c)
 *     MPf_GetEndpointState @ 0x180028210 (MPf_GetEndpointState.c)
 *     MPf_RebalanceEndpoint @ 0x18002859C (MPf_RebalanceEndpoint.c)
 *     USBPORT_SetEp_ACTIVE @ 0x18002C904 (USBPORT_SetEp_ACTIVE.c)
 *     USBPORT_SetEp_CLOSED @ 0x18002C984 (USBPORT_SetEp_CLOSED.c)
 *     _guard_dispatch_icall @ 0x180044270 (_guard_dispatch_icall.c)
 *     memset @ 0x180044740 (memset.c)
 */

__int64 __fastcall USBPORT_iSetGlobalEndpointStateTx(
        __int64 a1,
        ULONG_PTR a2,
        unsigned int a3,
        __int64 a4,
        int *a5,
        __int64 a6)
{
  ULONG_PTR v6; // rbp
  int v9; // r12d
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r15
  int *v13; // rsi
  __int64 v14; // rcx
  unsigned int *v15; // r14
  __int64 v16; // rdx
  __int64 v17; // rcx
  int v18; // eax
  __int64 v19; // r13
  KIRQL v20; // di
  KIRQL v21; // r13
  KIRQL v22; // dl
  KSPIN_LOCK *v23; // rcx
  __int64 result; // rax
  __int64 v25; // rcx
  __int64 v26; // r9
  __int64 v27; // rcx
  __int64 v28; // r9
  int *v29; // rbp
  __int64 v30; // rcx
  int v31; // eax
  int v32; // r15d
  __int64 v33; // rcx
  __int64 v34; // r9
  int v35; // esi
  unsigned int *v36; // rdi
  __int64 v37; // rcx
  __int64 v38; // r9
  int *v39; // r13
  __int64 v40; // rcx
  __int64 v41; // r9
  __int64 v42; // rcx
  __int64 v43; // r9
  unsigned int v44; // eax
  __int64 v45; // r9
  __int64 v46; // r9
  __int64 v47; // r9
  __int64 v48; // rdx
  __int64 v49; // rcx
  __int64 v50; // rdx
  _DWORD *v51; // rcx
  __int64 v52; // rcx
  ULONG_PTR v53; // rbp
  ULONG_PTR *v54; // rax
  __int64 v55; // rcx
  __int64 v56; // rcx
  __int64 v57; // rcx
  __int64 v58; // rcx
  int EndpointState; // eax
  __int64 v60; // rcx
  __int64 v61; // rdx
  __int64 v62; // rcx
  int v63; // eax
  __int64 v64; // rdx
  __int64 v65; // rcx
  __int64 v66; // rdx
  __int64 v67; // rcx
  int v68; // r15d
  __int64 v69; // rdx
  __int64 v70; // rcx
  int v71; // ecx
  __int64 v72; // rcx
  __int64 v73; // r9
  __int64 v74; // rcx
  __int64 v75; // rax
  _QWORD *v76; // rcx
  __int64 v77; // rax
  _QWORD *v78; // rcx
  __int64 v79; // rax
  _QWORD *v80; // rcx
  __int64 v81; // rcx
  __int64 v82; // r9
  __int64 v83; // rcx
  __int64 v84; // r9
  __int64 v85; // rcx
  __int64 v86; // r9
  __int64 v87; // rcx
  __int64 v88; // r9
  __int64 v89; // rcx
  int v90; // eax
  __int64 v91; // r9
  __int64 v92; // rcx

  v6 = *(_QWORD *)(a1 + 64);
  v9 = 6;
  if ( *(_DWORD *)v6 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v6, 0x4F444648uLL, 0LL);
  v10 = a1 + 64;
  if ( *(_QWORD *)(v6 + 40) )
  {
    v10 = a1 + 64;
    v11 = *(_QWORD *)(v6 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v6 + 24)) & *(_DWORD *)(v6 + 32));
    *(_DWORD *)v11 = 826893683;
    *(_QWORD *)(v11 + 8) = 0LL;
    *(_QWORD *)(v11 + 16) = a2;
    *(_QWORD *)(v11 + 24) = (int)a3;
  }
  LODWORD(v12) = *(_DWORD *)(a2 + 96);
  v13 = (int *)(a2 + 96);
  v14 = ((unsigned __int8)*(_DWORD *)(a2 + 152) + 1) & 7;
  *(_DWORD *)(a2 + 152) = v14;
  v15 = (unsigned int *)(16 * v14 + a2 + 156);
  *v15 = a3;
  v15[1] = v12;
  if ( a3 == 15 )
  {
LABEL_5:
    v16 = *(_QWORD *)v10;
    if ( *(_QWORD *)(v16 + 40) )
    {
      v17 = *(_QWORD *)(v16 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v16 + 24)) & *(_DWORD *)(v16 + 32));
      *(_DWORD *)v17 = 944334195;
      *(_QWORD *)(v17 + 8) = *(int *)(a2 + 76);
      *(_QWORD *)(v17 + 16) = a2;
      *(_QWORD *)(v17 + 24) = *v13;
    }
    v18 = *v13;
    if ( *v13 == 10 || !v18 || v18 == 3 )
      goto LABEL_28;
    if ( v18 == 11 )
    {
      v9 = 0;
    }
    else
    {
      if ( a3 == 14 )
      {
        v9 = 0;
        if ( *(_DWORD *)(a2 + 16) != 1346724712 )
          KeBugCheckEx(0xFEu, 6uLL, a2, 0x50456368uLL, 0LL);
        if ( (*(_DWORD *)(a2 + 32) & 2) == 0
          && *(_QWORD *)(*(_QWORD *)(v6 + 1096) + 216LL)
          && (*(_DWORD *)(v6 + 1676) & 0x40) == 0 )
        {
          v21 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v6 + 4696));
          v22 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v6 + 2336));
          v23 = (KSPIN_LOCK *)(v6 + 2336);
          if ( (*(_DWORD *)(v6 + 1332) & 2) != 0 )
          {
            KeReleaseSpinLock(v23, v22);
          }
          else
          {
            KeReleaseSpinLock(v23, v22);
            (*(void (__fastcall **)(_QWORD, ULONG_PTR))(*(_QWORD *)(v6 + 1096) + 216LL))(
              *(_QWORD *)(v6 + 1088),
              a2 + 712);
          }
          KeReleaseSpinLock((PKSPIN_LOCK)(v6 + 4696), v21);
        }
        goto LABEL_28;
      }
      if ( a3 != 16 )
      {
        if ( a3 == 15 && a4 )
        {
          v9 = 0;
          MPf_AbortTransfer(v6, a2, a4, a6);
        }
        goto LABEL_28;
      }
      if ( a4 && (*(_DWORD *)(v6 + 1320) & 0x400) == 0 )
      {
        if ( (*(_DWORD *)(a4 + 108) & 0x20) != 0 )
        {
          v9 = MPf_SubmitIsochTransfer(v6, a2, a4);
        }
        else
        {
          v9 = 5;
          if ( *(_QWORD *)(*(_QWORD *)(v6 + 1096) + 176LL) && *(_DWORD *)(a2 + 96) != 11 )
          {
            v19 = a4;
            v20 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v6 + 4696));
            v9 = (*(__int64 (__fastcall **)(_QWORD, ULONG_PTR, __int64, _QWORD, __int64))(*(_QWORD *)(v6 + 1096) + 176LL))(
                   *(_QWORD *)(v6 + 1088),
                   a2 + 712,
                   a4 + 352,
                   *(_QWORD *)(a4 + 448),
                   a4 + 896);
            KeReleaseSpinLock((PKSPIN_LOCK)(v6 + 4696), v20);
            goto LABEL_19;
          }
        }
        v19 = a4;
LABEL_19:
        if ( !v9 )
          *(_DWORD *)(a2 + 600) = *(_DWORD *)(v19 + 360);
      }
    }
LABEL_28:
    v15[2] = v12;
    v15[3] = *(_DWORD *)(a2 + 76);
    goto LABEL_29;
  }
  v25 = 0x180000000uLL;
  switch ( a3 )
  {
    case 1u:
      v50 = *(_QWORD *)(a1 + 64);
      v51 = (_DWORD *)(a2 + 96);
      if ( *(_QWORD *)(v50 + 40) )
      {
        v52 = *(_QWORD *)(v50 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v50 + 24)) & *(_DWORD *)(v50 + 32));
        *(_DWORD *)v52 = 843670899;
        *(_QWORD *)(v52 + 8) = 0LL;
        *(_QWORD *)(v52 + 16) = a2;
        *(_QWORD *)(v52 + 24) = *v13;
        v51 = (_DWORD *)(a2 + 96);
      }
      if ( *v13 )
        goto LABEL_45;
      v53 = v6 + 4592;
      v54 = *(ULONG_PTR **)(v53 + 8);
      if ( *v54 != v53 )
        goto LABEL_99;
      *(_QWORD *)a2 = v53;
      *(_QWORD *)(a2 + 8) = v54;
      *v54 = a2;
      *(_QWORD *)(v53 + 8) = a2;
      *v51 = 6;
LABEL_92:
      *(_DWORD *)(a2 + 80) = 2;
      *(_DWORD *)(a2 + 76) = 2;
      goto LABEL_94;
    case 2u:
      if ( *(_QWORD *)(*(_QWORD *)v10 + 40LL) )
      {
        v43 = *(_QWORD *)v10;
        v25 = *(_QWORD *)(v43 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v43 + 24)) & *(_DWORD *)(v43 + 32));
        *(_DWORD *)v25 = 842098035;
        *(_QWORD *)(v25 + 8) = 0LL;
        *(_QWORD *)(v25 + 16) = a2;
        *(_QWORD *)(v25 + 24) = *v13;
      }
      LODWORD(v12) = *v13;
      if ( *v13 == 4 || (_DWORD)v12 == 6 || (_DWORD)v12 == 8 )
      {
        v44 = USBPORT_SetEp_REMOVE(a1, a2);
        *(_DWORD *)(a2 + 96) = v44;
        LODWORD(v12) = v44;
        v15[2] = v44;
        v15[3] = *(_DWORD *)(a2 + 76);
        goto LABEL_29;
      }
      if ( (_DWORD)v12 == 11 )
        USBPORT_SignalEpStateEvent(v25, a2, 4LL);
      goto LABEL_45;
    case 3u:
      if ( *(_QWORD *)(*(_QWORD *)v10 + 40LL) )
      {
        v73 = *(_QWORD *)v10;
        v74 = *(_QWORD *)(v73 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v73 + 24)) & *(_DWORD *)(v73 + 32));
        *(_DWORD *)v74 = 858875251;
        *(_QWORD *)(v74 + 8) = 0LL;
        *(_QWORD *)(v74 + 16) = a2;
        *(_QWORD *)(v74 + 24) = *v13;
      }
      if ( *v13 )
      {
        switch ( *v13 )
        {
          case 7:
            v79 = *(_QWORD *)a2;
            if ( *(_QWORD *)(*(_QWORD *)a2 + 8LL) != a2 )
              goto LABEL_99;
            v80 = *(_QWORD **)(a2 + 8);
            if ( *v80 != a2 )
              goto LABEL_99;
            *v80 = v79;
            *(_QWORD *)(v79 + 8) = v80;
            *(_QWORD *)(a2 + 8) = a2;
            *(_QWORD *)a2 = a2;
            *(_DWORD *)(a2 + 96) = USBPORT_SetEp_CLOSED(a1, a2);
            break;
          case 10:
            v77 = *(_QWORD *)a2;
            if ( *(_QWORD *)a2 )
            {
              v78 = *(_QWORD **)(a2 + 8);
              if ( v78 )
              {
                if ( *(_QWORD *)(v77 + 8) != a2 || *v78 != a2 )
                  goto LABEL_99;
                *v78 = v77;
                *(_QWORD *)(v77 + 8) = v78;
                *(_QWORD *)(a2 + 8) = a2;
                *(_QWORD *)a2 = a2;
              }
            }
            break;
          case 11:
            v75 = *(_QWORD *)a2;
            if ( *(_QWORD *)(*(_QWORD *)a2 + 8LL) == a2 )
            {
              v76 = *(_QWORD **)(a2 + 8);
              if ( *v76 == a2 )
              {
                *v76 = v75;
                *(_QWORD *)(v75 + 8) = v76;
                *(_QWORD *)(a2 + 8) = a2;
                *(_QWORD *)a2 = a2;
                *(_DWORD *)(a2 + 96) = 3;
                break;
              }
            }
LABEL_99:
            __fastfail(3u);
          default:
            break;
        }
      }
      else
      {
        *(_DWORD *)(a2 + 76) = 5;
        *(_DWORD *)(a2 + 80) = 5;
        *v13 = 3;
      }
      LODWORD(v12) = 9;
LABEL_45:
      v15[2] = v12;
      v15[3] = *(_DWORD *)(a2 + 76);
LABEL_29:
      if ( a5 )
        *a5 = v9;
      return (unsigned int)v12;
    case 4u:
    case 9u:
      v12 = *v13;
      if ( *(_QWORD *)(*(_QWORD *)v10 + 40LL) )
      {
        v47 = *(_QWORD *)v10;
        v60 = *(_QWORD *)(v47 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v47 + 24)) & *(_DWORD *)(v47 + 32));
        *(_DWORD *)v60 = 910779763;
        *(_QWORD *)(v60 + 8) = 0LL;
        *(_QWORD *)(v60 + 16) = a2;
        *(_QWORD *)(v60 + 24) = v12;
      }
      switch ( (int)v12 )
      {
        case 2:
        case 7:
        case 11:
          v64 = *(_QWORD *)(a1 + 64);
          if ( *(_QWORD *)(v64 + 40) )
          {
            v65 = *(_QWORD *)(v64 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v64 + 24)) & *(_DWORD *)(v64 + 32));
            *(_DWORD *)v65 = 944334195;
            *(_QWORD *)(v65 + 8) = 0LL;
            *(_QWORD *)(v65 + 16) = a2;
            *(_QWORD *)(v65 + 24) = v12;
          }
          break;
        case 6:
          v61 = *(_QWORD *)(a1 + 64);
          if ( *(_QWORD *)(v61 + 40) )
          {
            v62 = *(_QWORD *)(v61 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v61 + 24)) & *(_DWORD *)(v61 + 32));
            *(_DWORD *)v62 = 927556979;
            *(_QWORD *)(v62 + 8) = 0LL;
            *(_QWORD *)(v62 + 16) = a2;
            *(_QWORD *)(v62 + 24) = v12;
          }
          v63 = USBPORT_SetEp_ACTIVE(a1, a2);
          *(_DWORD *)(a2 + 96) = v63;
          LODWORD(v12) = v63;
          USBPORT_Core_iEndpointActive(a1, a2);
          break;
        case 12:
          LODWORD(v12) = 14;
          *(_DWORD *)(a2 + 96) = 14;
          break;
        case 13:
          LODWORD(v12) = 15;
          *(_DWORD *)(a2 + 96) = 15;
          break;
        default:
          goto LABEL_45;
      }
      goto LABEL_45;
    case 5u:
    case 8u:
      v12 = *v13;
      if ( *(_QWORD *)(*(_QWORD *)v10 + 40LL) )
      {
        v13 = (int *)(a2 + 96);
        v26 = *(_QWORD *)v10;
        v27 = *(_QWORD *)(v26 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v26 + 24)) & *(_DWORD *)(v26 + 32));
        *(_DWORD *)v27 = 961111411;
        *(_QWORD *)(v27 + 8) = 0LL;
        *(_QWORD *)(v27 + 16) = a2;
        *(_QWORD *)(v27 + 24) = v12;
      }
      if ( (_DWORD)v12 == 4 )
      {
        LODWORD(v12) = USBPORT_SetEp_PAUSE(a1, a3, a2);
        *v13 = v12;
        goto LABEL_45;
      }
      if ( (_DWORD)v12 == 14 )
      {
LABEL_47:
        LODWORD(v12) = 12;
        *v13 = 12;
        v15[2] = 12;
        v15[3] = *(_DWORD *)(a2 + 76);
        goto LABEL_29;
      }
      switch ( (int)v12 )
      {
        case 5:
        case 8:
          *(_DWORD *)(a2 + 96) = 5;
          LODWORD(v12) = 5;
          break;
        case 6:
          if ( a3 == 8 )
            USBPORT_Core_iEndpointPaused(a1, a2);
          break;
        case 7:
          USBPORT_SignalEpStateEvent(0x180000000uLL, a2, 2LL);
          LODWORD(v12) = *(_DWORD *)(a2 + 96);
          break;
        case 11:
          LODWORD(v12) = *(_DWORD *)(a2 + 96);
          USBPORT_SignalEpStateEvent(0x180000000uLL, a2, 2LL);
          break;
        case 15:
          LODWORD(v12) = 13;
          *(_DWORD *)(a2 + 96) = 13;
          break;
        default:
          goto LABEL_45;
      }
      goto LABEL_45;
    case 6u:
    case 0xAu:
      v29 = (int *)(a2 + 96);
      if ( *(_QWORD *)(*(_QWORD *)v10 + 40LL) )
      {
        v29 = (int *)(a2 + 96);
        v28 = *(_QWORD *)v10;
        v30 = *(_QWORD *)(v28 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v28 + 24)) & *(_DWORD *)(v28 + 32));
        *(_DWORD *)v30 = 808543603;
        *(_QWORD *)(v30 + 8) = 0LL;
        *(_QWORD *)(v30 + 16) = a2;
        *(_QWORD *)(v30 + 24) = *v13;
      }
      v31 = *v13;
      if ( *v13 == 5 )
      {
        v32 = 10;
        *(_DWORD *)(a2 + 76) = *(_DWORD *)(a2 + 80);
        if ( a3 != 10 )
          v32 = 6;
        *v29 = v32;
        v15[2] = v32;
        v15[3] = *(_DWORD *)(a2 + 76);
        if ( a5 )
          *a5 = 6;
        USBPORT_Core_iEndpointPaused(a1, a2);
        USBPORT_SignalEpStateEvent(v33, a2, 2LL);
        return (unsigned int)*v29;
      }
      if ( v31 == 2 )
      {
        v71 = 10;
        *(_DWORD *)(a2 + 76) = *(_DWORD *)(a2 + 80);
        if ( a3 != 10 )
          v71 = 7;
        *v29 = v71;
        v15[2] = v71;
        v15[3] = *(_DWORD *)(a2 + 76);
        if ( a5 )
          *a5 = 6;
        USBPORT_Core_iEndpointPaused(a1, a2);
        USBPORT_SignalEpStateEvent(v72, a2, 4LL);
        return (unsigned int)*v29;
      }
      else
      {
        if ( v31 != 8 )
        {
          if ( a3 == 10 )
          {
            v66 = *(_QWORD *)(a1 + 64);
            if ( *(_QWORD *)(v66 + 40) )
            {
              v67 = *(_QWORD *)(v66 + 40)
                  + 32LL
                  * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v66 + 24)) & *(_DWORD *)(v66 + 32));
              *(_DWORD *)v67 = 825320819;
              *(_QWORD *)(v67 + 8) = 0LL;
              *(_QWORD *)(v67 + 16) = a2;
              *(_QWORD *)(v67 + 24) = *(int *)(a2 + 96);
            }
            LODWORD(v12) = 10;
            *(_DWORD *)(a2 + 96) = 10;
          }
          goto LABEL_45;
        }
        v68 = 10;
        *(_DWORD *)(a2 + 76) = *(_DWORD *)(a2 + 80);
        if ( a3 != 10 )
          v68 = 6;
        *(_DWORD *)(a2 + 96) = v68;
        v15[2] = v68;
        v15[3] = *(_DWORD *)(a2 + 76);
        if ( a5 )
          *a5 = 6;
        USBPORT_Core_iEndpointPaused(a1, a2);
        v69 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v69 + 40) )
        {
          v70 = *(_QWORD *)(v69 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v69 + 24)) & *(_DWORD *)(v69 + 32));
          *(_DWORD *)v70 = 892429683;
          *(_QWORD *)(v70 + 8) = 0LL;
          *(_QWORD *)(v70 + 16) = a2;
          *(_QWORD *)(v70 + 24) = *(int *)(a2 + 96);
        }
        result = USBPORT_iSetGlobalEndpointState(a1, a2, 9LL);
        *(_DWORD *)(a2 + 96) = result;
      }
      return result;
    case 7u:
      *(_DWORD *)(a2 + 32) &= ~8u;
      *(_DWORD *)(a2 + 76) = 2;
      LODWORD(v12) = 6;
      *v13 = 6;
      *(_DWORD *)(a2 + 80) = 2;
      v15[2] = 6;
      v15[3] = *(_DWORD *)(a2 + 76);
      goto LABEL_29;
    case 0xBu:
      v45 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v45 + 40) )
      {
        v55 = *(_QWORD *)(v45 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v45 + 24)) & *(_DWORD *)(v45 + 32));
        *(_DWORD *)v55 = 860448115;
        *(_QWORD *)(v55 + 8) = *(int *)(a2 + 76);
        *(_QWORD *)(v55 + 16) = a2;
        *(_QWORD *)(v55 + 24) = *v13;
      }
      v46 = *(_QWORD *)v10;
      if ( (_DWORD)v12 == 10 )
      {
        if ( *(_QWORD *)(v46 + 40) )
        {
          v58 = *(_QWORD *)(v46 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v46 + 24)) & *(_DWORD *)(v46 + 32));
          *(_DWORD *)v58 = 877225331;
          *(_QWORD *)(v58 + 8) = 0LL;
          *(_QWORD *)(v58 + 16) = a2;
          *(_QWORD *)(v58 + 24) = *(int *)(a2 + 96);
        }
        EndpointState = MPf_GetEndpointState(v6, a2);
        *(_DWORD *)(a2 + 76) = EndpointState;
        switch ( EndpointState )
        {
          case 2:
            *(_DWORD *)(a2 + 96) = 6;
            LODWORD(v12) = 6;
            break;
          case 3:
            *(_DWORD *)(a2 + 96) = 4;
            LODWORD(v12) = 4;
            break;
          case 4:
            LODWORD(v12) = 7;
            *(_DWORD *)(a2 + 96) = 7;
            break;
        }
      }
      else
      {
        if ( (_DWORD)v12 == 11 )
        {
          if ( *(_QWORD *)(v46 + 40) )
          {
            v57 = *(_QWORD *)(v46 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v46 + 24)) & *(_DWORD *)(v46 + 32));
            *(_DWORD *)v57 = 2016765299;
            *(_QWORD *)(v57 + 8) = *(int *)(a2 + 76);
            *(_QWORD *)(v57 + 16) = a2;
            *(_QWORD *)(v57 + 24) = *(int *)(a2 + 96);
          }
          LODWORD(v12) = *(_DWORD *)(a2 + 96);
          v15[2] = v12;
          v15[3] = *(_DWORD *)(a2 + 76);
          goto LABEL_29;
        }
        if ( *(_QWORD *)(v46 + 40) )
        {
          v56 = *(_QWORD *)(v46 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v46 + 24)) & *(_DWORD *)(v46 + 32));
          *(_DWORD *)v56 = 894002547;
          *(_QWORD *)(v56 + 8) = *(int *)(a2 + 76);
          *(_QWORD *)(v56 + 16) = a2;
          *(_QWORD *)(v56 + 24) = *(int *)(a2 + 96);
        }
        LODWORD(v12) = *(_DWORD *)(a2 + 96);
      }
      MPf_SetEndpointStatus(v6, a2);
      goto LABEL_45;
    case 0xDu:
      if ( *(_QWORD *)(*(_QWORD *)v10 + 40LL) )
      {
        v34 = *(_QWORD *)v10;
        v81 = *(_QWORD *)(v34 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v34 + 24)) & *(_DWORD *)(v34 + 32));
        *(_DWORD *)v81 = 909206899;
        *(_QWORD *)(v81 + 8) = 0LL;
        *(_QWORD *)(v81 + 16) = a2;
        *(_QWORD *)(v81 + 24) = *v13;
      }
      v35 = *v13;
      if ( v35 )
      {
        if ( v35 == 11 )
        {
          v36 = (unsigned int *)(a2 + 76);
        }
        else
        {
          MPf_SetEndpointState(v6, a2, 4LL);
          v36 = (unsigned int *)(a2 + 76);
          *(_DWORD *)(a2 + 76) = 4;
          *(_DWORD *)(a2 + 80) = 4;
          MPf_CloseEndpoint(v6, a2);
          *(_DWORD *)(a2 + 76) = 5;
          *(_DWORD *)(a2 + 80) = 5;
          MPf_DbgFreeEndpoint(v6, a2);
          if ( v35 == 5 )
          {
            USBPORT_SignalEpStateEvent(v37, a2, 2LL);
          }
          else if ( v35 == 2 )
          {
            USBPORT_SignalEpStateEvent(v37, a2, 4LL);
          }
        }
      }
      else
      {
        v36 = (unsigned int *)(a2 + 76);
        *(_DWORD *)(a2 + 80) = 5;
        *(_DWORD *)(a2 + 76) = 5;
      }
      LODWORD(v12) = 11;
      *(_DWORD *)(a2 + 96) = 11;
      v15[2] = 11;
      v15[3] = *v36;
      goto LABEL_29;
    case 0xEu:
    case 0x10u:
      goto LABEL_5;
    case 0x11u:
      if ( *(_QWORD *)(*(_QWORD *)v10 + 40LL) )
      {
        v82 = *(_QWORD *)v10;
        v83 = *(_QWORD *)(v82 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v82 + 24)) & *(_DWORD *)(v82 + 32));
        *(_DWORD *)v83 = 925984115;
        *(_QWORD *)(v83 + 8) = 0LL;
        *(_QWORD *)(v83 + 16) = a2;
        *(_QWORD *)(v83 + 24) = *v13;
      }
      LODWORD(v12) = *v13;
      goto LABEL_45;
    case 0x12u:
      v39 = (int *)(a2 + 96);
      if ( *(_QWORD *)(*(_QWORD *)v10 + 40LL) )
      {
        v39 = (int *)(a2 + 96);
        v38 = *(_QWORD *)v10;
        v40 = *(_QWORD *)(v38 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v38 + 24)) & *(_DWORD *)(v38 + 32));
        *(_DWORD *)v40 = 942761331;
        *(_QWORD *)(v40 + 8) = 0LL;
        *(_QWORD *)(v40 + 16) = a2;
        *(_QWORD *)(v40 + 24) = *v13;
      }
      LODWORD(v12) = *v13;
      if ( *v13 == 7 )
      {
        MPf_CloseEndpoint(v6, a2);
        *(_DWORD *)(a2 + 76) = 5;
        *(_DWORD *)(a2 + 80) = 5;
        MPf_DbgFreeEndpoint(v6, a2);
        memset((void *)(a2 + 712), 0, *(unsigned int *)(a2 + 704));
        LODWORD(v12) = 11;
        v13 = v39;
      }
      *v13 = v12;
      v15[2] = v12;
      v15[3] = *(_DWORD *)(a2 + 76);
      goto LABEL_29;
    case 0x13u:
      if ( *(_QWORD *)(*(_QWORD *)v10 + 40LL) )
      {
        v84 = *(_QWORD *)v10;
        v85 = *(_QWORD *)(v84 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v84 + 24)) & *(_DWORD *)(v84 + 32));
        *(_DWORD *)v85 = 942761331;
        *(_QWORD *)(v85 + 8) = 0LL;
        *(_QWORD *)(v85 + 16) = a2;
        *(_QWORD *)(v85 + 24) = *v13;
      }
      LODWORD(v12) = *v13;
      if ( *v13 != 11 && (*(_DWORD *)(v6 + 1320) & 0x400) == 0 )
        MPf_RebalanceEndpoint(v6, a2);
      goto LABEL_45;
    case 0x14u:
      v48 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v48 + 40) )
      {
        v49 = *(_QWORD *)(v48 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v48 + 24)) & *(_DWORD *)(v48 + 32));
        *(_DWORD *)v49 = 843670899;
        *(_QWORD *)(v49 + 8) = 0LL;
        *(_QWORD *)(v49 + 16) = a2;
        *(_QWORD *)(v49 + 24) = *v13;
      }
      if ( *v13 != 11 )
        goto LABEL_45;
      *v13 = 6;
      goto LABEL_92;
    case 0x15u:
      v12 = *v13;
      if ( *(_QWORD *)(*(_QWORD *)v10 + 40LL) )
      {
        v41 = *(_QWORD *)v10;
        v42 = *(_QWORD *)(v41 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v41 + 24)) & *(_DWORD *)(v41 + 32));
        *(_DWORD *)v42 = 825386355;
        *(_QWORD *)(v42 + 8) = 0LL;
        *(_QWORD *)(v42 + 16) = a2;
        *(_QWORD *)(v42 + 24) = v12;
      }
      if ( (_DWORD)v12 != 6 )
        goto LABEL_45;
      goto LABEL_47;
    case 0x16u:
      v12 = *v13;
      if ( *(_QWORD *)(*(_QWORD *)v10 + 40LL) )
      {
        v13 = (int *)(a2 + 96);
        v86 = *(_QWORD *)v10;
        v87 = *(_QWORD *)(v86 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v86 + 24)) & *(_DWORD *)(v86 + 32));
        *(_DWORD *)v87 = 842163571;
        *(_QWORD *)(v87 + 8) = 0LL;
        *(_QWORD *)(v87 + 16) = a2;
        *(_QWORD *)(v87 + 24) = v12;
      }
      if ( (_DWORD)v12 == 12 )
      {
        LODWORD(v12) = 13;
      }
      else
      {
        if ( (_DWORD)v12 != 14 )
          goto LABEL_45;
        LODWORD(v12) = 15;
      }
      *v13 = v12;
      goto LABEL_45;
    case 0x17u:
      v12 = *v13;
      if ( *(_QWORD *)(*(_QWORD *)v10 + 40LL) )
      {
        v13 = (int *)(a2 + 96);
        v88 = *(_QWORD *)v10;
        v89 = *(_QWORD *)(v88 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v88 + 24)) & *(_DWORD *)(v88 + 32));
        *(_DWORD *)v89 = 858940787;
        *(_QWORD *)(v89 + 8) = 0LL;
        *(_QWORD *)(v89 + 16) = a2;
        *(_QWORD *)(v89 + 24) = v12;
      }
      if ( (_DWORD)v12 == 13 )
      {
        *v13 = 6;
LABEL_94:
        LODWORD(v12) = 6;
      }
      else if ( (_DWORD)v12 == 15 )
      {
        v90 = USBPORT_SetEp_ACTIVE(a1, a2);
        *v13 = v90;
        LODWORD(v12) = v90;
        USBPORT_Core_iEndpointActive(a1, a2);
      }
      goto LABEL_45;
    default:
      if ( *(_QWORD *)(*(_QWORD *)v10 + 40LL) )
      {
        v91 = *(_QWORD *)v10;
        v92 = *(_QWORD *)(v91 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v91 + 24)) & *(_DWORD *)(v91 + 32));
        *(_DWORD *)v92 = 1482188147;
        *(_QWORD *)(v92 + 8) = 0LL;
        *(_QWORD *)(v92 + 16) = a2;
        *(_QWORD *)(v92 + 24) = *v13;
      }
      goto LABEL_29;
  }
}
