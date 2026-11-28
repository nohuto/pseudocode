/*
 * XREFs of WFPDatagramDataShimV6 @ 0x1400CEAE0
 * Callers:
 *     WfpDatagramDataIndicate @ 0x1400CE8EC (WfpDatagramDataIndicate.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpShimIndicateDiscardGeneral @ 0x14005BAB0 (WfpShimIndicateDiscardGeneral.c)
 *     WfpReportInetAction @ 0x140069510 (WfpReportInetAction.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

__int64 __fastcall WFPDatagramDataShimV6(
        int a1,
        __int16 a2,
        __int16 a3,
        unsigned __int8 a4,
        unsigned __int8 a5,
        int a6,
        __int64 a7,
        __int64 a8,
        int a9,
        int a10,
        int a11,
        int a12,
        char a13,
        __int64 a14,
        int a15,
        __int64 a16,
        __int64 a17,
        __int64 a18,
        __int64 a19,
        __int64 a20)
{
  unsigned int v20; // edi
  int v21; // r15d
  int v22; // esi
  __int64 v23; // r10
  int v24; // r11d
  __int64 v25; // rax
  __int64 *v26; // rax
  __int64 v27; // rcx
  char v28; // al
  int v29; // edx
  __int64 v30; // rax
  int v31; // ecx
  int **v32; // rdx
  __int64 v33; // rsi
  int v34; // ecx
  int v35; // ecx
  int v36; // ecx
  int v37; // eax
  __int64 v38; // rcx
  int v40; // eax
  int v41; // eax
  __int64 v46; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v47; // [rsp+58h] [rbp-B0h]
  unsigned __int16 v48[2]; // [rsp+60h] [rbp-A8h] BYREF
  int v49; // [rsp+64h] [rbp-A4h]
  _QWORD *v50; // [rsp+68h] [rbp-A0h]
  __int64 v51; // [rsp+70h] [rbp-98h]
  __int64 v52; // [rsp+78h] [rbp-90h]
  _QWORD v53[86]; // [rsp+88h] [rbp-80h] BYREF
  _DWORD v54[2]; // [rsp+338h] [rbp+230h] BYREF
  __int64 v55; // [rsp+340h] [rbp+238h]
  __int64 v56; // [rsp+348h] [rbp+240h]
  __int64 v57; // [rsp+350h] [rbp+248h]
  int v58; // [rsp+358h] [rbp+250h]
  _QWORD v59[28]; // [rsp+368h] [rbp+260h] BYREF

  v47 = a14;
  v52 = a18;
  v51 = a20;
  v48[1] = 0;
  v54[1] = 0;
  v57 = 0LL;
  if ( (unsigned int)KfdIsLayerEmpty(26LL) )
    return 1LL;
  v54[0] = 4097;
  v55 = 0LL;
  v56 = 0LL;
  v20 = 0;
  v58 = 0;
  v21 = 0;
  v46 = 0LL;
  memset(v53, 0, 0x2A8uLL);
  v53[79] = &v53[78];
  v53[78] = &v53[78];
  if ( a16 && *(_DWORD *)(a16 + 680) == 1 )
  {
    v22 = HIDWORD(v53[0]) | 0x80000;
    HIDWORD(v53[0]) |= 0x80000u;
  }
  else
  {
    v22 = HIDWORD(v53[0]);
  }
  v49 = 14;
  v48[0] = 26;
  v50 = v59;
  memset(v59, 0, sizeof(v59));
  v23 = a7;
  v24 = a1;
  LOWORD(v59[9]) = __ROR2__(a2, 8);
  LOWORD(v59[11]) = __ROR2__(a3, 8);
  LOBYTE(v59[7]) = *(_BYTE *)(a7 + 24);
  v25 = *(_QWORD *)(a7 + 8) + 16LL;
  LODWORD(v59[0]) = 1;
  v59[13] = v25;
  v26 = *(__int64 **)(a7 + 16);
  LOBYTE(v59[1]) = a1;
  LODWORD(v59[8]) = 2;
  LODWORD(v59[10]) = 2;
  LODWORD(v59[6]) = 1;
  LODWORD(v59[12]) = 4;
  v27 = *v26;
  LODWORD(v59[2]) = 11;
  LODWORD(v59[4]) = 11;
  v59[5] = a8;
  v59[3] = v27;
  if ( *(_DWORD *)(a7 + 24) == 1 )
  {
    LODWORD(v53[0]) |= 0x40u;
    HIDWORD(v53[0]) = v22 | 1;
  }
  if ( v51 )
    v53[48] = v51 + 32;
  if ( !a17 )
  {
    if ( !v52 )
      goto LABEL_14;
    if ( !KfdAleAcquireFlowHandleForFlow(a16, v52, &v46) )
    {
      v21 = 1;
      goto LABEL_51;
    }
LABEL_40:
    v33 = v47;
LABEL_41:
    WfpShimIndicateDiscardGeneral(26LL, v48, (__int64)v53, v33, 0, (__int64)v54);
    goto LABEL_33;
  }
  if ( KfdAleAcquireFlowHandleForFlow(a16, a17, &v46) )
    goto LABEL_40;
  v28 = *(_BYTE *)(a17 + 493);
  v21 = 1;
  if ( v28 == 1 )
  {
    HIDWORD(v53[0]) |= 0x40u;
LABEL_51:
    v24 = a1;
    v23 = a7;
    goto LABEL_14;
  }
  v23 = a7;
  v24 = a1;
  if ( v28 == 2 )
    HIDWORD(v53[0]) |= 0x80u;
LABEL_14:
  v29 = LODWORD(v53[0]) | 0xC02;
  LODWORD(v53[0]) |= 0xC02u;
  v53[4] = v46;
  if ( a15 == 1 )
  {
    v29 |= 4u;
    LODWORD(v53[0]) = v29;
    LODWORD(v53[5]) = a9;
  }
  HIDWORD(v53[5]) = a10;
  LODWORD(v53[10]) = ***(_DWORD ***)(v23 + 8);
  if ( a19 )
  {
    v29 |= 0x8000u;
    v53[14] = *(_QWORD *)a19;
    v30 = *(_QWORD *)(a19 + 48);
    LODWORD(v53[0]) = v29;
    if ( v30 )
    {
      v29 |= 0x4000000u;
      v53[24] = v30;
      LODWORD(v53[0]) = v29;
    }
    if ( *(_DWORD *)(a19 + 8) )
    {
      v29 |= 0x20000u;
      LODWORD(v53[15]) = *(_DWORD *)(a19 + 8);
      LODWORD(v53[0]) = v29;
    }
    if ( *(_QWORD *)(a19 + 16) )
    {
      v29 |= 0x10000u;
      v53[16] = *(_QWORD *)(a19 + 16);
      v40 = *(_DWORD *)(a19 + 24);
      LODWORD(v53[0]) = v29;
      LODWORD(v53[17]) = v40;
    }
    if ( *(_QWORD *)(a19 + 32) )
    {
      v29 |= 0x800000u;
      v53[18] = *(_QWORD *)(a19 + 32);
      v41 = *(_DWORD *)(a19 + 40);
      LODWORD(v53[0]) = v29;
      LODWORD(v53[19]) = v41;
    }
  }
  v31 = a13 != 0;
  if ( a16 )
  {
    v29 = v53[0];
    if ( (*(_DWORD *)(a16 + 48) & 0x10) != 0 )
      v31 |= 0x10u;
  }
  LODWORD(v59[21]) = v31;
  LODWORD(v59[20]) = 3;
  if ( v24 == 58 )
  {
    LOWORD(v59[9]) = a4;
    LODWORD(v59[8]) = 2;
    LODWORD(v59[10]) = 2;
    LOWORD(v59[11]) = a5;
    if ( (unsigned __int8)(a4 + 0x80) <= 1u )
    {
      LODWORD(v53[0]) = v29 | 0x8000000;
      LODWORD(v53[25]) = a6;
    }
  }
  v32 = *(int ***)(v23 + 8);
  v33 = v47;
  LODWORD(v59[15]) = a11;
  LODWORD(v59[18]) = 3;
  LODWORD(v59[19]) = a15;
  LODWORD(v59[14]) = 3;
  LODWORD(v59[16]) = 3;
  LODWORD(v59[17]) = a12;
  v34 = v32[6][3];
  LODWORD(v59[22]) = 3;
  LODWORD(v59[23]) = v34;
  v35 = v32[6][4];
  LODWORD(v59[24]) = 3;
  LODWORD(v59[25]) = v35;
  v36 = **v32;
  LODWORD(v59[26]) = 3;
  LODWORD(v59[27]) = v36;
  v37 = KfdClassify(26LL, v48, v53, v47, 0LL, v54);
  if ( v37 )
  {
    WfpReportSysErrorAsNtStatus(v38, (int)"KfdClassify", v37);
    goto LABEL_41;
  }
  if ( v54[0] == 4097 )
  {
    if ( (v57 & 0x100000000LL) != 0 )
    {
      v20 = 2;
    }
    else
    {
      v20 = 0;
      WfpReportInetAction(0, (int)"WFPDatagramDataShimV6", 1501);
    }
    if ( v20 )
      goto LABEL_33;
    goto LABEL_41;
  }
  v20 = 1;
LABEL_33:
  if ( v21 )
    KfdAleReleaseFlowHandleForFlow(a16);
  if ( v20 != 1 )
    WfpReportInetAction(v20, (int)"WFPDatagramDataShimV6", 1528);
  return v20;
}
