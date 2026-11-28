/*
 * XREFs of WfpAleAuthorizeConnect @ 0x1400A7244
 * Callers:
 *     TcpContinueCreateAndConnect @ 0x1400A89C0 (TcpContinueCreateAndConnect.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1400158E0 (IppDereferenceInterface.c)
 *     WfpAleQueryOrInsertEndpointHandle @ 0x140017380 (WfpAleQueryOrInsertEndpointHandle.c)
 *     IpNlpGetNextHopFromPath @ 0x140023540 (IpNlpGetNextHopFromPath.c)
 *     IpNlpDereferenceNextHop @ 0x140026830 (IpNlpDereferenceNextHop.c)
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAleAuthorizePort @ 0x14004CCD4 (WfpAleAuthorizePort.c)
 *     InitializeEndpointContextFromParentContext @ 0x14004D124 (InitializeEndpointContextFromParentContext.c)
 *     WfpAleInsertEndpoint @ 0x140055288 (WfpAleInsertEndpoint.c)
 *     WfpPoolAllocNonPaged @ 0x14005C520 (WfpPoolAllocNonPaged.c)
 *     WfpGetProfileIdFromInterface @ 0x14006AEF0 (WfpGetProfileIdFromInterface.c)
 *     WfpReportStatus @ 0x1400701A0 (WfpReportStatus.c)
 *     WfpAlepAuthTelemetry @ 0x140074DE8 (WfpAlepAuthTelemetry.c)
 *     AleGetTickCount @ 0x140074F10 (AleGetTickCount.c)
 *     CheckConnectBypass @ 0x14008A0A0 (CheckConnectBypass.c)
 *     WfpPoolFree @ 0x14008A230 (WfpPoolFree.c)
 *     WPP_SF_q @ 0x1400A7BA0 (WPP_SF_q.c)
 *     AleCacheConnectBypass @ 0x1400E17E0 (AleCacheConnectBypass.c)
 *     WfpAlepAuthorizeConnect @ 0x1400F9DBC (WfpAlepAuthorizeConnect.c)
 *     WfpAleInitializeAleEpoch @ 0x1400FAB14 (WfpAleInitializeAleEpoch.c)
 *     WfpAleGetPrimarySidsFromPeerTokens @ 0x1401106D4 (WfpAleGetPrimarySidsFromPeerTokens.c)
 *     AleFindOriginalRedirectRecordInList @ 0x140120E80 (AleFindOriginalRedirectRecordInList.c)
 *     WfpAleValidateRemoteAddressAndProxyInRecord @ 0x140126BA0 (WfpAleValidateRemoteAddressAndProxyInRecord.c)
 *     WfpAleValidateISCSIEndPoint @ 0x14016137C (WfpAleValidateISCSIEndPoint.c)
 *     WfpAleAuditEvent @ 0x14016A2C0 (WfpAleAuditEvent.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

__int64 __fastcall WfpAleAuthorizeConnect(
        __int64 a1,
        __int64 a2,
        __int16 a3,
        unsigned int *a4,
        unsigned __int16 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        char a9,
        __int64 a10,
        __int64 a11)
{
  unsigned __int16 v14; // r13
  __int64 v15; // r14
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rax
  __int16 v19; // dx
  __int64 v20; // rsi
  _QWORD *v21; // rax
  int v22; // edx
  void *v23; // r13
  unsigned int **v24; // rax
  int v25; // eax
  __int64 v26; // rax
  int v27; // edi
  __int64 v29; // rax
  _QWORD *NextHopFromPath; // rax
  __int64 v31; // rsi
  char *v32; // rdi
  __int16 v33; // cx
  __int16 v34; // ax
  __int64 v35; // rax
  int v36; // r8d
  int ProfileIdFromInterface; // eax
  __int64 v38; // rcx
  int v39; // eax
  __int64 OriginalRedirectRecordInList; // rax
  __int64 v41; // rcx
  unsigned int *v42; // rcx
  int v43; // eax
  __int64 v44; // rcx
  volatile signed __int32 *v45; // rax
  _QWORD *v46; // rax
  __int64 *v47; // rax
  int cbDest; // [rsp+20h] [rbp-110h]
  char v49; // [rsp+B1h] [rbp-7Fh] BYREF
  unsigned __int16 v50; // [rsp+B2h] [rbp-7Eh]
  __int16 v51; // [rsp+B4h] [rbp-7Ch]
  char v52; // [rsp+B6h] [rbp-7Ah]
  __int16 v53; // [rsp+B8h] [rbp-78h]
  int v54; // [rsp+BCh] [rbp-74h]
  int v55; // [rsp+C0h] [rbp-70h] BYREF
  int v56; // [rsp+C4h] [rbp-6Ch] BYREF
  _QWORD *v57; // [rsp+C8h] [rbp-68h] BYREF
  __int64 TickCount; // [rsp+D0h] [rbp-60h] BYREF
  __int64 v59; // [rsp+D8h] [rbp-58h] BYREF
  PVOID P; // [rsp+E0h] [rbp-50h]
  __int64 v61; // [rsp+E8h] [rbp-48h] BYREF
  unsigned int *v62; // [rsp+F0h] [rbp-40h]
  __int64 v63; // [rsp+F8h] [rbp-38h] BYREF
  __int64 v64; // [rsp+100h] [rbp-30h]
  __int64 v65; // [rsp+108h] [rbp-28h]
  __int64 inserted; // [rsp+110h] [rbp-20h]
  _OWORD v67[2]; // [rsp+118h] [rbp-18h] BYREF
  __int128 v68; // [rsp+138h] [rbp+8h]
  void *v69; // [rsp+148h] [rbp+18h] BYREF
  int v70[4]; // [rsp+150h] [rbp+20h] BYREF
  __int64 v71[2]; // [rsp+160h] [rbp+30h]
  __int64 v72; // [rsp+170h] [rbp+40h]

  v59 = a6;
  v14 = 0;
  v65 = a10;
  v15 = 0LL;
  v51 = a3;
  LODWORD(v64) = 0;
  LODWORD(v62) = 0;
  v50 = a5;
  v57 = 0LL;
  v49 = 0;
  v63 = 0LL;
  v61 = 0LL;
  memset(v67, 0, sizeof(v67));
  v69 = 0LL;
  v72 = 0LL;
  v68 = 0LL;
  P = 0LL;
  *(_OWORD *)v70 = 0LL;
  *(_OWORD *)v71 = 0LL;
  TickCount = AleGetTickCount(dword_140229580 != 0);
  v56 = 0;
  v55 = 0;
  if ( a9 )
    _InterlockedOr((volatile signed __int32 *)(a1 + 48), 0x1000000u);
  *(_QWORD *)(a1 + 368) = 0LL;
  *(_QWORD *)(a1 + 384) = 0LL;
  *(_QWORD *)(a1 + 400) = 0LL;
  if ( *(_DWORD *)(a1 + 680) == 1 || (v16 = *(_QWORD *)(a1 + 544)) != 0 && *(_DWORD *)(v16 + 680) == 1 )
    WfpAleValidateISCSIEndPoint(a1, a2, a4, a5);
  v17 = *(unsigned __int16 *)(a1 + 60);
  v53 = *(_WORD *)(a1 + 60);
  if ( !a11 )
  {
LABEL_6:
    _InterlockedOr((volatile signed __int32 *)(a1 + 48), 0x100000u);
    _InterlockedOr((volatile signed __int32 *)(a1 + 52), 0x80u);
    v52 = *(_BYTE *)(a2 + 24);
    inserted = WfpAleQueryOrInsertEndpointHandle(a1);
    v18 = WfpPoolAllocNonPaged(344LL, 0x70707746u, (__int64 *)&v57);
    LODWORD(v20) = v18;
    if ( v18 )
      goto LABEL_13;
    if ( v53 == 2 )
    {
      v14 = 48;
      v54 = 48;
      if ( (unsigned int)KfdIsLayerEmpty(48LL) && (*(_DWORD *)(a1 + 48) & 0x4000) == 0 )
      {
        WfpAleInitializeAleEpoch(48LL, a1 + 360);
        _InterlockedIncrement(&dword_14022C490);
        goto LABEL_13;
      }
      v21 = v57;
      v22 = 3;
      v23 = &unk_1401E3660;
      v57[7] = &dword_14022C48C;
      v21[6] = &dword_14022C490;
      v24 = *(unsigned int ***)(a2 + 16);
      LODWORD(v63) = 3;
      LODWORD(v64) = _byteswap_ulong(**v24);
      LODWORD(v62) = _byteswap_ulong(*a4);
    }
    else
    {
      v14 = 50;
      v54 = 50;
      if ( (unsigned int)KfdIsLayerEmpty(50LL) && (*(_DWORD *)(a1 + 48) & 0x4000) == 0 )
      {
        WfpAleInitializeAleEpoch(50LL, a1 + 360);
        _InterlockedIncrement(&dword_14022C4B4);
        goto LABEL_13;
      }
      v46 = v57;
      v22 = 11;
      v23 = &unk_1401E36B4;
      v57[7] = &dword_14022C4B0;
      v46[6] = &dword_14022C4B4;
      v47 = *(__int64 **)(a2 + 16);
      LODWORD(v63) = 11;
      v64 = *v47;
      v62 = a4;
    }
    v25 = *(_DWORD *)(a1 + 48);
    LODWORD(v61) = v22;
    if ( (v25 & 0x200) != 0 || (v26 = InitializeEndpointContextFromParentContext(a1), LODWORD(v20) = v26, !v26) )
    {
      if ( *(_WORD *)(a1 + 62)
        || (v43 = WfpAleAuthorizePort(a1, a2, v51, *(_WORD *)(a1 + 60), cbDest, 0LL, 0LL, *(_QWORD *)(a1 + 352))) == 0 )
      {
        v29 = CheckConnectBypass(a1, v50, (__int64)v67, (__int64)v70);
        LODWORD(v20) = v29;
        if ( !v29 )
        {
          NextHopFromPath = (_QWORD *)IpNlpGetNextHopFromPath((_DWORD *)v59);
          if ( NextHopFromPath )
          {
            v15 = NextHopFromPath[1];
            if ( _InterlockedIncrement64((volatile signed __int64 *)(v15 + 152)) <= 1 )
              __fastfail(0xEu);
            v31 = (__int64)NextHopFromPath;
            P = NextHopFromPath;
          }
          else
          {
            v31 = 0LL;
          }
          v32 = (char *)v57;
          v33 = v51;
          *((_DWORD *)v57 + 3) = 2;
          *((_QWORD *)v32 + 2) = a1;
          *((_QWORD *)v32 + 5) = TcpCreateAndConnectTcbInspectConnectComplete;
          *((_QWORD *)v32 + 4) = a8;
          v34 = v53;
          *((_WORD *)v32 + 108) = v53;
          *((_QWORD *)v32 + 28) = a2;
          *((_WORD *)v32 + 116) = v33;
          if ( v34 == 2 )
            *(_DWORD *)(v32 + 234) = *a4;
          else
            *(_OWORD *)(v32 + 234) = *(_OWORD *)a4;
          *((_WORD *)v32 + 125) = v50;
          v35 = TickCount;
          *((_QWORD *)v32 + 32) = v15;
          *((_QWORD *)v32 + 33) = v31;
          *((_QWORD *)v32 + 9) = v35;
          v32[80] = 1;
          *((_QWORD *)v32 + 3) = WfpAlepAuthorizeConnectCompletion;
          WfpAleInsertEndpoint(a1);
          v36 = (int)v23;
          v14 = v54;
          v20 = WfpAlepAuthorizeConnect(
                  a1,
                  (unsigned __int16)v54,
                  v36,
                  a2,
                  (__int64)&v63,
                  v51,
                  v52,
                  *(_QWORD *)(*(_QWORD *)(a2 + 8) + 16LL),
                  (__int64)a4,
                  (__int64)&v61,
                  v50,
                  v31,
                  v15,
                  (__int64)v32,
                  v70[0] == 4098,
                  a9,
                  inserted,
                  (__int64)&v49,
                  v65,
                  (__int64)v70,
                  (__int64)&v56,
                  (__int64)&v55);
          if ( !v20 )
          {
            _InterlockedIncrement(*((volatile signed __int32 **)v32 + 6));
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
            {
              WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_dcb262d8341a34f75aa8e674b5a2098e_Traceguids, a1);
            }
            LODWORD(v20) = AleCacheConnectBypass((HIDWORD(v71[1]) >> 4) & 1, v14, a1, v67);
          }
          goto LABEL_13;
        }
      }
      else
      {
        LODWORD(v20) = WfpReportSysErrorAsNtStatus(v44, (int)"WFP_ERROR_NONE", v43);
      }
    }
    v14 = v54;
    goto LABEL_13;
  }
  if ( (*(_DWORD *)(a1 + 52) & 0x2000) != 0 )
  {
    OriginalRedirectRecordInList = AleFindOriginalRedirectRecordInList(*(_QWORD *)(a1 + 448));
    v41 = 80LL;
    v17 = *(unsigned __int16 *)(OriginalRedirectRecordInList + 72);
    if ( (_WORD)v17 != 23 )
      v41 = 76LL;
    v42 = (unsigned int *)(OriginalRedirectRecordInList + v41);
  }
  else
  {
    v42 = a4;
  }
  v20 = WfpAleValidateRemoteAddressAndProxyInRecord(v42, v17, a11);
  if ( !v20 )
  {
    if ( !*(_QWORD *)(a1 + 728) )
    {
      NetioNrtReferenceRecord(a11);
      *(_QWORD *)(a1 + 728) = a11;
    }
    goto LABEL_6;
  }
  do
  {
LABEL_13:
    v27 = v20;
    if ( v49 )
    {
      v27 = 259;
      goto LABEL_15;
    }
    if ( (int)v20 < 0 )
    {
      v45 = &dword_14022C48C;
      if ( v53 != 2 )
        v45 = &dword_14022C4B0;
      _InterlockedIncrement(v45);
      v70[0] = 4097;
    }
    else
    {
      if ( v15 )
      {
        ProfileIdFromInterface = WfpGetProfileIdFromInterface((int **)v15, v19, a2, P, 0LL);
        v38 = *(_QWORD *)(v15 + 16);
      }
      else
      {
        ProfileIdFromInterface = 0;
        v38 = 0LL;
      }
      *(_OWORD *)(a1 + 304) = 0LL;
      *(_OWORD *)(a1 + 320) = 0LL;
      *(_QWORD *)(a1 + 336) = 0LL;
      *(_QWORD *)(a1 + 304) = v38;
      *(_BYTE *)(a1 + 321) = 1;
      *(_BYTE *)(a1 + 320) = 1;
      *(_DWORD *)(a1 + 324) = ProfileIdFromInterface;
      *(_DWORD *)(a1 + 332) = ProfileIdFromInterface;
      *(_DWORD *)(a1 + 336) = *(_DWORD *)(a1 + 408);
      *(_BYTE *)(a1 + 328) |= 1u;
      if ( !v15 )
        _InterlockedOr((volatile signed __int32 *)(a1 + 52), 0x8000u);
      if ( (_DWORD)v20 == 259 )
        goto LABEL_15;
    }
    v39 = *(_DWORD *)(a1 + 48);
    v59 = 0LL;
    TickCount = 0LL;
    if ( (v39 & 0x200) != 0 )
      break;
    v20 = InitializeEndpointContextFromParentContext(a1);
  }
  while ( v20 );
  WfpAlepAuthTelemetry((__int64)v57, 0LL, 0, 5);
  if ( v70[0] == 4097 )
  {
    if ( HIBYTE(auditInformation) )
    {
      WfpAleGetPrimarySidsFromPeerTokens(a1, &v59, &TickCount);
      WfpAleAuditEvent(
        5157,
        16,
        v14,
        *(_QWORD *)(*(_QWORD *)(a1 + 480) + 16LL),
        *(unsigned __int16 *)(*(_QWORD *)(a1 + 480) + 10LL),
        *(_WORD *)(a1 + 60),
        a2,
        v51,
        (__int64)a4,
        v50,
        *(_WORD *)(a1 + 40),
        *(_QWORD *)(*(_QWORD *)(a1 + 480) + 32LL),
        v59,
        TickCount,
        v71[0],
        v70[0],
        v56,
        v55,
        a9);
    }
  }
  else if ( (_BYTE)auditInformation )
  {
    WfpAleGetPrimarySidsFromPeerTokens(a1, &v59, &TickCount);
    WfpAleAuditEvent(
      5156,
      8,
      v14,
      *(_QWORD *)(*(_QWORD *)(a1 + 480) + 16LL),
      *(unsigned __int16 *)(*(_QWORD *)(a1 + 480) + 10LL),
      *(_WORD *)(a1 + 60),
      a2,
      v51,
      (__int64)a4,
      v50,
      *(_WORD *)(a1 + 40),
      *(_QWORD *)(*(_QWORD *)(a1 + 480) + 32LL),
      v59,
      TickCount,
      v71[0],
      v70[0],
      v56,
      v55,
      a9);
  }
  if ( v15 )
    IppDereferenceInterface((PVOID)v15);
  if ( P )
    IpNlpDereferenceNextHop((volatile signed __int64 *)P);
LABEL_15:
  if ( v57 )
    WfpPoolFree((void **)&v57);
  if ( v69 )
  {
    WfpPoolFree(&v69);
    v69 = 0LL;
    DWORD2(v68) = 0;
  }
  if ( v27 < 0 )
    WfpReportStatus(v27, (int)"WfpAleAuthorizeConnect", 1283);
  return (unsigned int)v27;
}
