/*
 * XREFs of WfpIsLayerOffloadPossible @ 0x14005CCC0
 * Callers:
 *     WfpIsOffloadPossibleEx @ 0x14007A100 (WfpIsOffloadPossibleEx.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x14003E800 (WfpReportError.c)
 *     WfpAleCopySecurityRealmIdFromEndpoint @ 0x140059F50 (WfpAleCopySecurityRealmIdFromEndpoint.c)
 *     DetermineDiscardLayerId @ 0x14005BD70 (DetermineDiscardLayerId.c)
 *     WfpGetProfileIdFromInterface @ 0x14006AF30 (WfpGetProfileIdFromInterface.c)
 *     WfpCheckIpsecOkOnCalloutMatch @ 0x1400F5980 (WfpCheckIpsecOkOnCalloutMatch.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

__int64 __fastcall WfpIsLayerOffloadPossible(
        unsigned __int16 a1,
        unsigned __int16 a2,
        int a3,
        __int64 a4,
        unsigned __int16 a5,
        unsigned __int16 a6,
        __int64 *a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        int a11,
        _BYTE *a12)
{
  int v13; // r14d
  __int64 v14; // rbx
  __int64 v15; // r15
  char *v16; // rsi
  __int64 v17; // rcx
  __int64 v18; // r9
  __int64 v19; // rax
  int ProfileIdFromInterface; // eax
  __int64 v21; // rdx
  unsigned int *v22; // rax
  bool v23; // zf
  int v24; // eax
  int v25; // edx
  __int64 v26; // rcx
  char v27; // al
  __int64 v29; // rdx
  __int64 v30; // rax
  unsigned int *v31; // rax
  int v32; // eax
  __int64 v33; // rcx
  __int64 v34; // r9
  __int64 v35; // rax
  int v36; // eax
  __int64 v37; // rcx
  __int64 v38; // rax
  __int64 v39; // rcx
  __int64 v40; // rdx
  unsigned int *v41; // rax
  __int64 v42; // rax
  __int64 v43; // rcx
  __int64 v44; // rcx
  __int64 v45; // r9
  __int64 v46; // rax
  int v47; // eax
  __int64 v48; // rdx
  __int64 v49; // rcx
  __int64 v50; // r9
  __int64 v51; // rax
  int v52; // eax
  __int64 v53; // rcx
  int v54; // eax
  __int64 v55; // rax
  unsigned int *v56; // rax
  __int64 v57; // rax
  __int64 v58; // rcx
  unsigned __int16 v59; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v60; // [rsp+58h] [rbp-A8h]
  unsigned int *v61; // [rsp+60h] [rbp-A0h]
  unsigned __int16 v62; // [rsp+68h] [rbp-98h]
  __int64 v63; // [rsp+70h] [rbp-90h]
  __int64 v64; // [rsp+78h] [rbp-88h] BYREF
  char *v65; // [rsp+80h] [rbp-80h]
  PVOID P[2]; // [rsp+88h] [rbp-78h] BYREF
  __int128 v67; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v68; // [rsp+B0h] [rbp-50h]
  int v69; // [rsp+C0h] [rbp-40h]
  _QWORD v70[86]; // [rsp+D0h] [rbp-30h] BYREF
  char v71; // [rsp+380h] [rbp+280h] BYREF
  int v72; // [rsp+390h] [rbp+290h]
  unsigned __int32 v73; // [rsp+398h] [rbp+298h]
  int v74; // [rsp+3A0h] [rbp+2A0h]
  unsigned __int32 v75; // [rsp+3A8h] [rbp+2A8h]

  v63 = a8;
  v13 = a2;
  v62 = a1;
  v64 = 0LL;
  LODWORD(v65) = 0;
  WORD2(v65) = 0;
  v69 = 0;
  v67 = 0LL;
  v68 = 0LL;
  memset(v70, 0, 0x2A8uLL);
  v14 = 0LL;
  *(_OWORD *)P = 0LL;
  v59 = 0;
  v15 = DetermineDiscardLayerId(v13, &v59);
  if ( !v15 )
    v14 = 0LL;
  if ( (unsigned int)KfdIsLayerEmpty((unsigned __int16)v13) && (v15 || (unsigned int)KfdIsLayerEmpty(v59)) )
  {
LABEL_25:
    if ( !v14 )
      goto LABEL_18;
    goto LABEL_26;
  }
  HIDWORD(v70[0]) |= 2u;
  LODWORD(v67) = 4097;
  *((_QWORD *)&v67 + 1) = 0LL;
  *(_QWORD *)&v68 = 0LL;
  v70[79] = &v70[78];
  v70[78] = &v70[78];
  v60 = *a7;
  v61 = (unsigned int *)a7[2];
  v65 = &v71;
  LOWORD(v64) = v13;
  HIDWORD(v64) = a3;
  v14 = WfpAleCopySecurityRealmIdFromEndpoint(a10, (__int64)P);
  if ( v14 )
    goto LABEL_26;
  v16 = v65;
  if ( v13 == 16 )
  {
    v17 = v60;
    v18 = v63;
    *((_WORD *)v65 + 36) = __ROR2__(a5, 8);
    *((_WORD *)v16 + 44) = __ROR2__(a6, 8);
    *(_DWORD *)v16 = 1;
    v16[8] = 6;
    *((_DWORD *)v16 + 16) = 2;
    *((_DWORD *)v16 + 20) = 2;
    v16[40] = *(_BYTE *)(v17 + 24);
    *((_DWORD *)v16 + 8) = 1;
    v19 = *(_QWORD *)(v17 + 8) + 16LL;
    *((_DWORD *)v16 + 24) = 4;
    *((_QWORD *)v16 + 13) = v19;
    *((_DWORD *)v16 + 30) = 0;
    *((_DWORD *)v16 + 34) = 0;
    *((_DWORD *)v16 + 46) = 0;
    *((_DWORD *)v16 + 50) = 0;
    *((_DWORD *)v16 + 28) = 3;
    *((_DWORD *)v16 + 32) = 3;
    *((_DWORD *)v16 + 44) = 3;
    *((_DWORD *)v16 + 48) = 3;
    ProfileIdFromInterface = WfpGetProfileIdFromInterface(*(_QWORD *)(v17 + 8), 0x140000000uLL, v17, v18, 0LL);
    v21 = v60;
    *((_DWORD *)v16 + 54) = ProfileIdFromInterface;
    *((_DWORD *)v16 + 52) = 3;
    *((_DWORD *)v16 + 36) = 1;
    v16[152] = 1;
    *((_DWORD *)v16 + 6) = _byteswap_ulong(***(_DWORD ***)(v21 + 16));
    v22 = v61;
    *((_DWORD *)v16 + 4) = 3;
    *((_DWORD *)v16 + 14) = _byteswap_ulong(*v22);
    *((_DWORD *)v16 + 12) = 3;
LABEL_7:
    v23 = *a12 == 0;
    *((_DWORD *)v16 + 40) = 3;
    *((_DWORD *)v16 + 56) = 12;
    *((_QWORD *)v16 + 29) = P;
    *((_DWORD *)v16 + 42) = !v23;
    *((_DWORD *)v16 + 62) = ***(_DWORD ***)(v21 + 8);
    *((_DWORD *)v16 + 60) = 3;
  }
  else if ( v13 == 4 )
  {
    v29 = v60;
    v65[24] = *(_BYTE *)(v60 + 24);
    *((_DWORD *)v16 + 4) = 1;
    v30 = *(_QWORD *)(v29 + 8) + 16LL;
    *((_DWORD *)v16 + 18) = 0;
    *((_QWORD *)v16 + 7) = v30;
    *((_DWORD *)v16 + 22) = 0;
    *((_DWORD *)v16 + 30) = 0;
    *((_DWORD *)v16 + 34) = 0;
    *((_DWORD *)v16 + 12) = 4;
    *((_DWORD *)v16 + 16) = 3;
    *((_DWORD *)v16 + 20) = 3;
    *((_DWORD *)v16 + 28) = 3;
    *((_DWORD *)v16 + 32) = 3;
    v23 = *a12 == 0;
    *((_DWORD *)v16 + 24) = 3;
    *((_DWORD *)v16 + 26) = !v23;
    *((_DWORD *)v16 + 2) = _byteswap_ulong(***(_DWORD ***)(v29 + 16));
    v31 = v61;
    *(_DWORD *)v16 = 3;
    *((_DWORD *)v16 + 10) = _byteswap_ulong(*v31);
    *((_DWORD *)v16 + 8) = 3;
LABEL_29:
    v32 = ***(_DWORD ***)(v29 + 8);
    *((_DWORD *)v16 + 36) = 3;
    *((_DWORD *)v16 + 38) = v32;
  }
  else
  {
    switch ( v13 )
    {
      case 0:
        v29 = v60;
        v65[40] = *(_BYTE *)(v60 + 24);
        *((_DWORD *)v16 + 8) = 1;
        v55 = *(_QWORD *)(v29 + 8) + 16LL;
        *((_DWORD *)v16 + 12) = 4;
        *((_QWORD *)v16 + 7) = v55;
        *((_DWORD *)v16 + 16) = 3;
        *((_DWORD *)v16 + 18) = 0;
        *((_DWORD *)v16 + 20) = 3;
        *((_DWORD *)v16 + 22) = 0;
        *((_DWORD *)v16 + 28) = 3;
        *((_DWORD *)v16 + 30) = 0;
        *((_DWORD *)v16 + 32) = 3;
        *((_DWORD *)v16 + 34) = 0;
        v23 = *a12 == 0;
        *((_DWORD *)v16 + 24) = 3;
        *((_DWORD *)v16 + 26) = !v23;
        *((_DWORD *)v16 + 2) = _byteswap_ulong(***(_DWORD ***)(v29 + 16));
        v56 = v61;
        *(_DWORD *)v16 = 3;
        *((_DWORD *)v16 + 6) = _byteswap_ulong(*v56);
        *((_DWORD *)v16 + 4) = 3;
        goto LABEL_29;
      case 2:
        v29 = v60;
        *((_DWORD *)v65 + 16) = 3;
        *((_DWORD *)v16 + 18) = 0;
        *((_DWORD *)v16 + 20) = 3;
        *((_DWORD *)v16 + 22) = 0;
        *((_DWORD *)v16 + 28) = 3;
        *((_DWORD *)v16 + 30) = 0;
        *((_DWORD *)v16 + 32) = 3;
        *((_DWORD *)v16 + 34) = 0;
        v23 = *a12 == 0;
        *((_DWORD *)v16 + 24) = 3;
        *((_DWORD *)v16 + 26) = !v23;
        v16[40] = *(_BYTE *)(v29 + 24);
        *((_DWORD *)v16 + 8) = 1;
        v57 = *(_QWORD *)(v29 + 8);
        *((_DWORD *)v16 + 12) = 4;
        *((_QWORD *)v16 + 7) = v57 + 16;
        v58 = **(_QWORD **)(v29 + 16);
        *((_QWORD *)v16 + 3) = v61;
        *(_DWORD *)v16 = 11;
        *((_QWORD *)v16 + 1) = v58;
        *((_DWORD *)v16 + 4) = 11;
        goto LABEL_29;
      case 6:
        v29 = v60;
        v65[24] = *(_BYTE *)(v60 + 24);
        *((_DWORD *)v16 + 4) = 1;
        v38 = *(_QWORD *)(v29 + 8) + 16LL;
        *((_DWORD *)v16 + 18) = 0;
        *((_QWORD *)v16 + 7) = v38;
        *((_DWORD *)v16 + 22) = 0;
        *((_DWORD *)v16 + 30) = 0;
        *((_DWORD *)v16 + 34) = 0;
        *((_DWORD *)v16 + 12) = 4;
        *((_DWORD *)v16 + 16) = 3;
        *((_DWORD *)v16 + 20) = 3;
        *((_DWORD *)v16 + 28) = 3;
        *((_DWORD *)v16 + 32) = 3;
        v23 = *a12 == 0;
        *((_DWORD *)v16 + 24) = 3;
        *((_DWORD *)v16 + 26) = !v23;
        v39 = **(_QWORD **)(v29 + 16);
        *((_QWORD *)v16 + 5) = v61;
        *(_DWORD *)v16 = 11;
        *((_QWORD *)v16 + 1) = v39;
        *((_DWORD *)v16 + 8) = 11;
        goto LABEL_29;
      case 12:
        v44 = v60;
        v45 = v63;
        *((_WORD *)v65 + 36) = __ROR2__(a5, 8);
        *((_WORD *)v16 + 44) = __ROR2__(a6, 8);
        *(_DWORD *)v16 = 1;
        v16[8] = 6;
        *((_DWORD *)v16 + 16) = 2;
        *((_DWORD *)v16 + 20) = 2;
        v16[56] = *(_BYTE *)(v44 + 24);
        *((_DWORD *)v16 + 12) = 1;
        v46 = *(_QWORD *)(v44 + 8) + 16LL;
        *((_DWORD *)v16 + 24) = 4;
        *((_QWORD *)v16 + 13) = v46;
        *((_DWORD *)v16 + 30) = 0;
        *((_DWORD *)v16 + 34) = 0;
        *((_DWORD *)v16 + 42) = 0;
        *((_DWORD *)v16 + 46) = 0;
        *((_DWORD *)v16 + 28) = 3;
        *((_DWORD *)v16 + 32) = 3;
        *((_DWORD *)v16 + 40) = 3;
        *((_DWORD *)v16 + 44) = 3;
        v47 = WfpGetProfileIdFromInterface(*(_QWORD *)(v44 + 8), 0x140000000uLL, v44, v45, 0LL);
        v48 = v60;
        *((_DWORD *)v16 + 50) = v47;
        *((_DWORD *)v16 + 48) = 3;
        v73 = _byteswap_ulong(***(_DWORD ***)(v48 + 16));
        v72 = 3;
        v75 = _byteswap_ulong(*v61);
        v74 = 3;
        goto LABEL_44;
      case 14:
        v49 = v60;
        v50 = v63;
        *((_WORD *)v65 + 36) = __ROR2__(a5, 8);
        *((_WORD *)v16 + 44) = __ROR2__(a6, 8);
        *(_DWORD *)v16 = 1;
        v16[8] = 6;
        *((_DWORD *)v16 + 16) = 2;
        *((_DWORD *)v16 + 20) = 2;
        v16[56] = *(_BYTE *)(v49 + 24);
        *((_DWORD *)v16 + 12) = 1;
        v51 = *(_QWORD *)(v49 + 8) + 16LL;
        *((_DWORD *)v16 + 24) = 4;
        *((_QWORD *)v16 + 13) = v51;
        *((_DWORD *)v16 + 30) = 0;
        *((_DWORD *)v16 + 34) = 0;
        *((_DWORD *)v16 + 42) = 0;
        *((_DWORD *)v16 + 46) = 0;
        *((_DWORD *)v16 + 28) = 3;
        *((_DWORD *)v16 + 32) = 3;
        *((_DWORD *)v16 + 40) = 3;
        *((_DWORD *)v16 + 44) = 3;
        v52 = WfpGetProfileIdFromInterface(*(_QWORD *)(v49 + 8), 0x140000000uLL, v49, v50, 0LL);
        v48 = v60;
        *((_DWORD *)v16 + 50) = v52;
        *((_DWORD *)v16 + 48) = 3;
        v53 = **(_QWORD **)(v48 + 16);
        *((_QWORD *)v16 + 5) = v61;
        *((_DWORD *)v16 + 4) = 11;
        *((_QWORD *)v16 + 3) = v53;
        *((_DWORD *)v16 + 8) = 11;
LABEL_44:
        v23 = *a12 == 0;
        *((_DWORD *)v16 + 36) = 3;
        *((_DWORD *)v16 + 52) = 12;
        *((_QWORD *)v16 + 27) = P;
        *((_DWORD *)v16 + 38) = !v23;
        v54 = ***(_DWORD ***)(v48 + 8);
        *((_DWORD *)v16 + 56) = 3;
        *((_DWORD *)v16 + 58) = v54;
        break;
      case 18:
        v33 = v60;
        v34 = v63;
        *((_WORD *)v65 + 36) = __ROR2__(a5, 8);
        *((_WORD *)v16 + 44) = __ROR2__(a6, 8);
        *(_DWORD *)v16 = 1;
        v16[8] = 6;
        *((_DWORD *)v16 + 16) = 2;
        *((_DWORD *)v16 + 20) = 2;
        v16[40] = *(_BYTE *)(v33 + 24);
        *((_DWORD *)v16 + 8) = 1;
        v35 = *(_QWORD *)(v33 + 8) + 16LL;
        *((_DWORD *)v16 + 24) = 4;
        *((_QWORD *)v16 + 13) = v35;
        *((_DWORD *)v16 + 30) = 0;
        *((_DWORD *)v16 + 34) = 0;
        *((_DWORD *)v16 + 46) = 0;
        *((_DWORD *)v16 + 50) = 0;
        *((_DWORD *)v16 + 28) = 3;
        *((_DWORD *)v16 + 32) = 3;
        *((_DWORD *)v16 + 44) = 3;
        *((_DWORD *)v16 + 48) = 3;
        v36 = WfpGetProfileIdFromInterface(*(_QWORD *)(v33 + 8), 0x140000000uLL, v33, v34, 0LL);
        v21 = v60;
        *((_DWORD *)v16 + 54) = v36;
        *((_DWORD *)v16 + 52) = 3;
        *((_DWORD *)v16 + 36) = 1;
        v16[152] = 1;
        v37 = **(_QWORD **)(v21 + 16);
        *((_QWORD *)v16 + 7) = v61;
        *((_DWORD *)v16 + 4) = 11;
        *((_QWORD *)v16 + 3) = v37;
        *((_DWORD *)v16 + 12) = 11;
        goto LABEL_7;
      case 70:
        v40 = v60;
        *((_DWORD *)v65 + 2) = _byteswap_ulong(***(_DWORD ***)(v60 + 16));
        v41 = v61;
        *(_DWORD *)v16 = 3;
        *((_DWORD *)v16 + 6) = _byteswap_ulong(*v41);
        *((_DWORD *)v16 + 4) = 3;
        goto LABEL_36;
      case 71:
        v40 = v60;
        v43 = **(_QWORD **)(v60 + 16);
        *((_QWORD *)v65 + 3) = v61;
        *(_DWORD *)v16 = 11;
        *((_QWORD *)v16 + 1) = v43;
        *((_DWORD *)v16 + 4) = 11;
LABEL_36:
        *((_DWORD *)v16 + 8) = 2;
        *((_WORD *)v16 + 20) = __ROR2__(a5, 8);
        *((_WORD *)v16 + 28) = __ROR2__(a6, 8);
        *((_DWORD *)v16 + 12) = 2;
        v42 = *(_QWORD *)(v40 + 8) + 16LL;
        *((_DWORD *)v16 + 16) = 4;
        *((_QWORD *)v16 + 9) = v42;
        *((_DWORD *)v16 + 20) = 3;
        *((_DWORD *)v16 + 22) = 0;
        *((_DWORD *)v16 + 24) = 3;
        *((_DWORD *)v16 + 26) = 0;
        *((_DWORD *)v16 + 28) = 3;
        *((_DWORD *)v16 + 30) = 0;
        v23 = *a12 == 0;
        *((_DWORD *)v16 + 32) = 3;
        *((_DWORD *)v16 + 36) = 3;
        *((_DWORD *)v16 + 38) = 0;
        *((_DWORD *)v16 + 34) = !v23;
        *((_DWORD *)v16 + 40) = 3;
        *((_DWORD *)v16 + 42) = 0;
        LODWORD(v42) = ***(_DWORD ***)(v40 + 8);
        *((_DWORD *)v16 + 44) = 3;
        *((_DWORD *)v16 + 46) = v42;
        break;
      default:
        __fastfail(0x25u);
    }
  }
  v24 = KfdClassify((unsigned __int16)v13, &v64, v70, 0LL, 0LL, &v67);
  if ( v24 )
  {
LABEL_30:
    v14 = WfpReportSysErrorAsNtStatus(v26, (int)"KfdClassify", v24);
    goto LABEL_25;
  }
  if ( (_DWORD)v67 == 4097 )
    goto LABEL_26;
  if ( *((_QWORD *)&v67 + 1) == 1LL )
  {
    if ( !*a12 )
    {
      switch ( v13 )
      {
        case 0:
        case 2:
        case 4:
        case 6:
        case 70:
        case 71:
          goto LABEL_26;
        default:
          v14 = WfpCheckIpsecOkOnCalloutMatch(v62, v25, a5, a6, (__int64)a7, a9, a10);
          if ( v14 )
            goto LABEL_26;
          v27 = a12[2];
          if ( (v27 & 1) != 0 && (v27 & 8) != 0 )
            goto LABEL_16;
          goto LABEL_18;
      }
    }
    goto LABEL_26;
  }
LABEL_16:
  if ( !v15 && !(unsigned int)KfdIsLayerEmpty(v59) )
  {
    v24 = KfdClassify(v59, &v64, v70, 0LL, 0LL, &v67);
    if ( !v24 )
    {
      if ( (_DWORD)v67 != 4097 && *((_QWORD *)&v67 + 1) != 1LL )
        goto LABEL_18;
LABEL_26:
      a12[2] &= 0xF0u;
      goto LABEL_18;
    }
    goto LABEL_30;
  }
LABEL_18:
  if ( P[1] )
    ExFreePoolWithTag(P[1], 0x52537049u);
  P[1] = 0LL;
  LODWORD(P[0]) = 0;
  if ( v14 )
    WfpReportError(v14, (int)"WfpIsLayerOffloadPossible");
  return v14;
}
