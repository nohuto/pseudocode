/*
 * XREFs of AleInspectConnectRequest @ 0x14008939C
 * Callers:
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x140088700 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     InetInspectConnectRequest @ 0x1400892A0 (InetInspectConnectRequest.c)
 *     ProcessRedirectLayerForNonNativeTCP @ 0x140089C30 (ProcessRedirectLayerForNonNativeTCP.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     InitializeEndpointContextFromParentContext @ 0x14004D1C4 (InitializeEndpointContextFromParentContext.c)
 *     WfpMarshalIncomingValues @ 0x14005A9A0 (WfpMarshalIncomingValues.c)
 *     WfpAleMarshalFqbnValue @ 0x14008ABF4 (WfpAleMarshalFqbnValue.c)
 *     WfpAleFreeMarshaledFqbnValue @ 0x1400EB490 (WfpAleFreeMarshaledFqbnValue.c)
 *     AlepCleanupModifiedConnectRedirectLayerData @ 0x140105520 (AlepCleanupModifiedConnectRedirectLayerData.c)
 *     AleInspectConnectRequestProcessLocalAddressRedirection @ 0x140105540 (AleInspectConnectRequestProcessLocalAddressRedirection.c)
 *     AlepCreateRedirectRecord @ 0x140105660 (AlepCreateRedirectRecord.c)
 *     AlepSetConnectRedirectLayerMetadata @ 0x140118570 (AlepSetConnectRedirectLayerMetadata.c)
 *     AlepValidateConnectRedirectLayerData @ 0x140123F64 (AlepValidateConnectRedirectLayerData.c)
 *     AleGetOriginalAppId @ 0x14012F294 (AleGetOriginalAppId.c)
 *     AleInspectAdjustModifiedLayerDataLocalAddress @ 0x14015FD78 (AleInspectAdjustModifiedLayerDataLocalAddress.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     memmove @ 0x1401B7300 (memmove.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

__int64 __fastcall AleInspectConnectRequest(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        __int64 a7,
        char *Src,
        char *a9,
        _QWORD *a10,
        _BYTE *a11,
        __int64 a12)
{
  __int64 v14; // r14
  int v15; // edi
  bool v16; // zf
  __int16 v18; // bx
  size_t v19; // r8
  size_t v20; // r8
  size_t v21; // r8
  size_t v22; // r8
  __int64 v23; // rdx
  __int64 v24; // r8
  __int64 v25; // rax
  signed __int64 v26; // rax
  unsigned int v27; // ebx
  __int64 v28; // rdx
  void *v29; // r8
  __int64 v30; // rcx
  int v31; // eax
  void *v32; // rax
  __int64 v33; // rax
  char *v34; // rax
  __int64 v35; // rax
  __int16 v36; // r10
  char *v37; // rax
  __int64 v38; // rax
  __int64 v39; // rcx
  __int64 OriginalAppId; // rax
  char v41; // r13
  __int64 *v42; // rbx
  _OWORD *v43; // rax
  __int64 *v44; // rcx
  __int64 v45; // rdx
  __int128 v46; // xmm1
  __int64 v47; // rax
  __int64 *v48; // rax
  int RedirectRecord; // eax
  __int64 v50; // rcx
  size_t v51; // r8
  size_t v52; // r8
  char v53; // [rsp+60h] [rbp-A0h] BYREF
  int v54; // [rsp+64h] [rbp-9Ch]
  __int64 v55; // [rsp+68h] [rbp-98h]
  __int128 v56; // [rsp+70h] [rbp-90h] BYREF
  __int64 v57; // [rsp+80h] [rbp-80h]
  __int64 v58; // [rsp+88h] [rbp-78h]
  __int64 v59; // [rsp+90h] [rbp-70h]
  _QWORD *v60; // [rsp+98h] [rbp-68h]
  _BYTE *v61; // [rsp+A0h] [rbp-60h]
  __int128 v62; // [rsp+A8h] [rbp-58h] BYREF
  __int128 v63; // [rsp+B8h] [rbp-48h] BYREF
  __int128 v64; // [rsp+C8h] [rbp-38h] BYREF
  __int128 v65; // [rsp+D8h] [rbp-28h] BYREF
  __int128 v66; // [rsp+E8h] [rbp-18h] BYREF
  _QWORD v67[16]; // [rsp+100h] [rbp+0h] BYREF
  __int64 v68[42]; // [rsp+180h] [rbp+80h] BYREF
  _QWORD v69[40]; // [rsp+2D0h] [rbp+1D0h] BYREF
  _OWORD v70[2]; // [rsp+410h] [rbp+310h] BYREF
  __int64 v71; // [rsp+430h] [rbp+330h]
  _QWORD v72[86]; // [rsp+440h] [rbp+340h] BYREF
  _QWORD v73[30]; // [rsp+6F0h] [rbp+5F0h] BYREF
  _BYTE v74[240]; // [rsp+7E0h] [rbp+6E0h] BYREF

  v55 = a5;
  v60 = a10;
  v61 = a11;
  v14 = 0LL;
  v15 = 0;
  v57 = a3;
  v59 = a12;
  v58 = a4;
  v62 = 0LL;
  v63 = 0LL;
  v64 = 0LL;
  v66 = 0LL;
  v65 = 0LL;
  memset(v73, 0, sizeof(v73));
  memset(v74, 0, sizeof(v74));
  v16 = *(_WORD *)a9 == 2;
  *(_WORD *)((char *)v69 + 1) = 0;
  BYTE3(v69[0]) = 0;
  v53 = 0;
  DWORD1(v70[0]) = 0;
  v54 = (unsigned __int16)(!v16 + 66);
  v56 = 0LL;
  if ( (unsigned int)KfdIsLayerEmpty((unsigned __int16)(!v16 + 66)) )
    return 0LL;
  memset(v72, 0, 0x2A8uLL);
  v72[79] = &v72[78];
  v72[78] = &v72[78];
  memset(v69, 0, sizeof(v69));
  memset(v68, 0, 0x148uLL);
  memset(v67, 0, 0x78uLL);
  v18 = *(_WORD *)(a1 + 60);
  v71 = 0LL;
  memset(v70, 0, sizeof(v70));
  v19 = 28LL;
  if ( v18 != 23 )
    v19 = 16LL;
  memmove(v68, Src, v19);
  v20 = 28LL;
  if ( v18 != 23 )
    v20 = 16LL;
  memmove(&v68[16], a9, v20);
  v21 = 28LL;
  if ( v18 != 23 )
    v21 = 16LL;
  memmove(&v69[6], Src, v21);
  v22 = 28LL;
  if ( v18 != 23 )
    v22 = 16LL;
  memmove(&v69[22], a9, v22);
  if ( (*(_DWORD *)(a1 + 48) & 0x200) != 0 || (v14 = InitializeEndpointContextFromParentContext(a1)) == 0 )
  {
    v69[2] = v57;
    v69[3] = v58;
    v69[4] = v55;
    v69[1] = a1;
    if ( a2 )
    {
      v67[14] = *(_QWORD *)(a2 + 544);
    }
    else
    {
      v25 = *(_QWORD *)(a1 + 448);
      if ( v25 )
        v26 = *(_QWORD *)(v25 + 544);
      else
        v26 = _InterlockedIncrement64(&gAleConnectRedirectConnectionCorrelationId);
      v67[14] = v26;
    }
    v27 = *(_DWORD *)(a1 + 48) & 0x10;
    if ( (*(_DWORD *)(a1 + 52) & 0x10000) != 0 || a2 )
      v27 |= 0x200000u;
    v28 = *(_QWORD *)(a1 + 488);
    v29 = &gAleNullSid;
    v30 = *(_QWORD *)(a1 + 480);
    *((_QWORD *)&v62 + 1) = *(_QWORD *)(v30 + 16);
    v31 = *(unsigned __int16 *)(v30 + 10);
    *((_QWORD *)&v63 + 1) = v28 + 224;
    LODWORD(v62) = v31;
    LODWORD(v63) = *(_DWORD *)(v28 + 72);
    v32 = *(void **)(v28 + 280);
    *((_QWORD *)&v65 + 1) = v28 + 224;
    if ( v32 )
      v29 = v32;
    LODWORD(v65) = *(_DWORD *)(v28 + 72);
    v33 = *(_QWORD *)(v28 + 144);
    v55 = (__int64)v29;
    if ( !v33 )
    {
LABEL_27:
      LODWORD(v73[4]) = 0;
      v16 = *(_WORD *)Src == 23;
      v73[1] = &v62;
      v73[3] = &v63;
      v34 = Src + 8;
      LODWORD(v73[0]) = 37;
      LODWORD(v73[2]) = 38;
      if ( !v16 )
        v34 = Src + 4;
      v73[5] = v34;
      LODWORD(v73[6]) = 7;
      v73[7] = 1LL;
      if ( a6 == 1 || a6 == 58 )
      {
        v35 = *(unsigned __int8 *)(a7 + 4);
        LODWORD(v73[8]) = 5;
      }
      else
      {
        LODWORD(v73[8]) = 3;
        v35 = *((unsigned __int16 *)Src + 1);
      }
      v36 = *(_WORD *)a9;
      v73[9] = v35;
      v73[11] = (unsigned __int8)a6;
      v37 = a9 + 8;
      LODWORD(v73[10]) = 2;
      LODWORD(v73[12]) = 1;
      if ( v36 != 23 )
        v37 = a9 + 4;
      v73[13] = v37;
      LODWORD(v73[14]) = 8;
      v73[15] = 1LL;
      if ( a6 == 1 || a6 == 58 )
      {
        v38 = *(unsigned __int8 *)(a7 + 5);
        LODWORD(v73[16]) = 6;
      }
      else
      {
        LODWORD(v73[16]) = 4;
        v38 = *((unsigned __int16 *)a9 + 1);
      }
      v73[17] = v38;
      v73[19] = v27;
      LODWORD(v73[18]) = 35;
      LODWORD(v73[20]) = 37;
      if ( a2 )
      {
        v39 = a2;
      }
      else
      {
        v39 = *(_QWORD *)(a1 + 448);
        if ( !v39 )
          goto LABEL_44;
      }
      OriginalAppId = AleGetOriginalAppId(v39);
      if ( OriginalAppId )
      {
        *((_QWORD *)&v64 + 1) = *(_QWORD *)(OriginalAppId + 8);
        LODWORD(v64) = *(unsigned __int16 *)(OriginalAppId + 2);
        v73[21] = &v64;
        goto LABEL_45;
      }
LABEL_44:
      v73[21] = 0LL;
LABEL_45:
      v73[23] = v29;
      v73[25] = &v66;
      v73[27] = *(unsigned int *)(a1 + 612);
      LODWORD(v73[22]) = 44;
      v73[29] = &v65;
      LODWORD(v73[24]) = 45;
      LODWORD(v73[26]) = 47;
      LODWORD(v73[28]) = 48;
      WfpMarshalIncomingValues(v36, (__int64)v73, 0xFu, (__int64)v74);
      LOWORD(v56) = v54;
      *((_QWORD *)&v56 + 1) = v74;
      DWORD1(v56) = 15;
      AlepSetConnectRedirectLayerMetadata(a1, a2, a7, v72);
      v41 = v53;
      v67[0] = AlepDuplicateConnectRequestInspectContext;
      v42 = v68;
      LOBYTE(v67[9]) = 1;
      v67[1] = AlepReleaseConnectRequestInspectContext;
      v67[2] = AlepDuplicateConnectRedirectLayerData;
      v67[3] = AlepReleseConnectRedirectLayerData;
      v67[6] = AlepAllocateCloneConnectRedirectLayerData;
      v67[7] = AlepFreeCloneConnectRedirectLayerData;
      v67[4] = AleInspectConnectRequestComplete;
      v67[8] = AleInspectSetLayerDataModifierFlags;
      v67[11] = v69;
      v67[5] = AlePostProcessClassify;
      while ( 1 )
      {
        v15 = KfdClassify((unsigned __int16)v54, &v56, v72, v42, v67, v70);
        if ( v15 < 0 )
          break;
        if ( LOBYTE(v67[12]) )
          goto LABEL_57;
        if ( !v67[13] )
        {
          if ( gAleLocalAddrRedirectEnabled )
          {
            v15 = AleInspectConnectRequestProcessLocalAddressRedirection(
                    (unsigned int)v67,
                    (unsigned int)&v56,
                    (unsigned int)v72,
                    (_DWORD)v42,
                    (__int64)v68);
            if ( v15 >= 0 )
            {
              if ( LOBYTE(v67[12]) )
              {
LABEL_57:
                v15 = 259;
                goto LABEL_73;
              }
              v48 = (__int64 *)v67[13];
              if ( v67[13] )
              {
                v67[13] = 0LL;
                v42 = v48;
                v41 = 1;
                goto LABEL_59;
              }
            }
          }
          break;
        }
        v42 = (__int64 *)v67[13];
        AlepValidateConnectRedirectLayerData(v67[13]);
        v43 = (_OWORD *)v67[13];
        v44 = v68;
        v45 = 2LL;
        do
        {
          *(_OWORD *)v44 = *v43;
          *((_OWORD *)v44 + 1) = v43[1];
          *((_OWORD *)v44 + 2) = v43[2];
          *((_OWORD *)v44 + 3) = v43[3];
          *((_OWORD *)v44 + 4) = v43[4];
          *((_OWORD *)v44 + 5) = v43[5];
          *((_OWORD *)v44 + 6) = v43[6];
          v44 += 16;
          v46 = v43[7];
          v43 += 8;
          *((_OWORD *)v44 - 1) = v46;
          --v45;
        }
        while ( v45 );
        v41 = 1;
        *(_OWORD *)v44 = *v43;
        *((_OWORD *)v44 + 1) = v43[1];
        *((_OWORD *)v44 + 2) = v43[2];
        v47 = *((_QWORD *)v43 + 6);
        v67[13] = 0LL;
        v44[6] = v47;
        BYTE1(v67[9]) = 1;
        *(_DWORD *)(*((_QWORD *)&v56 + 1) + 152LL) |= 4u;
      }
      if ( !v41 )
        goto LABEL_60;
LABEL_59:
      AlepCleanupModifiedConnectRedirectLayerData(v42);
LABEL_60:
      if ( v15 >= 0 && v41 )
      {
        v53 = 0;
        if ( BYTE2(v67[9]) == 1 )
          AleInspectAdjustModifiedLayerDataLocalAddress(v68, v68);
        RedirectRecord = AlepCreateRedirectRecord(
                           (PKSPIN_LOCK)a1,
                           (__int64)v68,
                           v68[33],
                           v68[36],
                           v68[37],
                           v68[38],
                           v67[14],
                           (__int64)&v53,
                           v59);
        v15 = RedirectRecord;
        if ( RedirectRecord )
        {
          v14 = WfpReportSysErrorAsNtStatus(v50, (int)"AlepCreateRedirectRecord", RedirectRecord);
        }
        else
        {
          _InterlockedOr((volatile signed __int32 *)(a1 + 52), 0x2000u);
          if ( v53 )
          {
            v51 = 28LL;
            if ( *(_WORD *)a9 != 23 )
              v51 = 16LL;
            memmove(Src, v68, v51);
          }
          v52 = 28LL;
          if ( *(_WORD *)a9 != 23 )
            v52 = 16LL;
          memmove(a9, &v68[16], v52);
          *v60 = v68[32];
          *v61 = 1;
        }
      }
      goto LABEL_73;
    }
    v14 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v33 + 8) + 32LL), &v66, v29);
    if ( !v14 )
    {
      v29 = (void *)v55;
      goto LABEL_27;
    }
  }
LABEL_73:
  WfpAleFreeMarshaledFqbnValue(&v66, v23, v24);
  if ( !v14 )
    LODWORD(v14) = v15;
  AlepCleanupModifiedConnectRedirectLayerData(v67[13]);
  FeReleaseCalloutContextList(v67[10]);
  return (unsigned int)v14;
}
