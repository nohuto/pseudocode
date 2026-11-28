/*
 * XREFs of WfpAlepAuthorizeOrClassifyRaw @ 0x140164B18
 * Callers:
 *     WfpAleAuthorizeRAW @ 0x1400F16DC (WfpAleAuthorizeRAW.c)
 *     WfpAlepReauthorizeOrReclassifyRaw @ 0x140165924 (WfpAlepReauthorizeOrReclassifyRaw.c)
 * Callees:
 *     WfpAleQueryOrInsertEndpointHandle @ 0x140017380 (WfpAleQueryOrInsertEndpointHandle.c)
 *     WfpReportError @ 0x14003E800 (WfpReportError.c)
 *     WfpGetProfileIdFromInterface @ 0x14006AEF0 (WfpGetProfileIdFromInterface.c)
 *     WfpAleClassify @ 0x140071A54 (WfpAleClassify.c)
 *     WfpAleMarshalFqbnValue @ 0x14008A834 (WfpAleMarshalFqbnValue.c)
 *     WfpAleFreeMarshaledFqbnValue @ 0x1400EB590 (WfpAleFreeMarshaledFqbnValue.c)
 *     WPP_SF_S @ 0x14012DBA4 (WPP_SF_S.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

__int64 __fastcall WfpAlepAuthorizeOrClassifyRaw(
        __int64 a1,
        unsigned __int16 a2,
        unsigned __int16 *a3,
        __int64 a4,
        _OWORD *a5,
        char a6,
        char a7,
        int a8,
        int a9,
        __int64 a10,
        char a11,
        __int64 a12,
        _BYTE *a13,
        _DWORD *a14)
{
  __int64 v14; // r15
  _BYTE *v15; // r12
  _DWORD *v17; // r13
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rax
  void *v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rax
  __int64 v28; // rax
  __int64 v29; // rbx
  __int64 v30; // rax
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // rax
  __int64 v35; // rcx
  int **v36; // rcx
  int v37; // eax
  __int64 v38; // rcx
  int v39; // eax
  __int64 v40; // rcx
  bool v41; // zf
  __int64 v42; // rcx
  __int64 v43; // r8
  int v44; // edx
  __int64 v45; // r8
  int v46; // eax
  int v47; // ecx
  int v48; // eax
  signed __int64 inserted; // rax
  __int64 v50; // rcx
  unsigned int v51; // eax
  _DWORD v53[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v54; // [rsp+38h] [rbp-C8h]
  __int64 v55; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v56; // [rsp+48h] [rbp-B8h]
  _DWORD v57[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v58; // [rsp+58h] [rbp-A8h]
  unsigned __int16 v59[2]; // [rsp+60h] [rbp-A0h] BYREF
  int v60; // [rsp+64h] [rbp-9Ch]
  _OWORD *v61; // [rsp+68h] [rbp-98h]
  __int128 v62; // [rsp+70h] [rbp-90h] BYREF
  __int128 v63; // [rsp+80h] [rbp-80h] BYREF
  __int64 v64; // [rsp+90h] [rbp-70h]
  _QWORD v65[86]; // [rsp+A0h] [rbp-60h] BYREF
  _OWORD v66[19]; // [rsp+350h] [rbp+250h] BYREF

  v14 = a10;
  v15 = a13;
  v17 = a14;
  v57[1] = 0;
  v53[1] = 0;
  v59[1] = 0;
  LODWORD(v56) = 0;
  v64 = 0LL;
  v55 = 0LL;
  v63 = 0LL;
  v62 = 0LL;
  memset(v65, 0, 0x2A8uLL);
  memset(v66, 0, sizeof(v66));
  v21 = *(_QWORD *)(a1 + 488);
  v22 = *(_QWORD *)(a1 + 480);
  v60 = *a3;
  v61 = v66;
  v59[0] = a2;
  v58 = *(_QWORD *)(v22 + 16);
  v57[0] = *(unsigned __int16 *)(v22 + 10);
  v23 = a3[1];
  LODWORD(v66[v23]) = 12;
  *((_QWORD *)&v66[v23] + 1) = v57;
  v54 = v21 + 224;
  v53[0] = *(_DWORD *)(v21 + 72);
  v24 = a3[2];
  LODWORD(v66[v24]) = 16;
  *((_QWORD *)&v66[v24] + 1) = v53;
  v25 = &gAleNullSid;
  if ( *(_QWORD *)(v21 + 280) )
    v25 = *(void **)(v21 + 280);
  v26 = a3[14];
  LODWORD(v66[v26]) = 13;
  *((_QWORD *)&v66[v26] + 1) = v25;
  v27 = a3[17];
  LODWORD(v66[v27]) = 16;
  *((_QWORD *)&v66[v27] + 1) = v53;
  v28 = *(_QWORD *)(v21 + 144);
  if ( !v28 || (v29 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v28 + 8) + 32LL), (unsigned int *)&v62)) == 0 )
  {
    v30 = 2LL * a3[15];
    v31 = a3[10];
    *((_DWORD *)v66 + 2 * v30) = 12;
    *((_QWORD *)v66 + v30 + 1) = &v62;
    LOBYTE(v30) = *(_BYTE *)(a1 + 40);
    v32 = a3[6];
    LODWORD(v66[v32]) = 1;
    BYTE8(v66[v32]) = v30;
    v66[a3[3]] = *a5;
    v33 = a3[4];
    LODWORD(v66[v33]) = 1;
    BYTE8(v66[v33]) = a6;
    v34 = 2LL * a3[8];
    *((_DWORD *)v66 + 2 * v34) = 4;
    *((_QWORD *)v66 + v34 + 1) = &a7;
    LODWORD(v34) = a8;
    v35 = a3[9];
    LODWORD(v66[v35]) = 3;
    DWORD2(v66[v35]) = v34;
    LODWORD(v34) = a9;
    LODWORD(v66[v31]) = 3;
    DWORD2(v66[v31]) = v34;
    if ( a4 )
    {
      v36 = *(int ***)(a4 + 8);
      LODWORD(v66[a3[12]]) = 3;
      DWORD2(v66[a3[12]]) = WfpGetProfileIdFromInterface(v36, v31 * 2, 0LL, 0LL, 0LL);
    }
    else
    {
      LODWORD(v66[a3[12]]) = 0;
    }
    if ( (*(_DWORD *)(a1 + 48) & 0x2000) != 0 )
    {
      v37 = *(_DWORD *)(a1 + 508);
      v38 = a3[13];
      LODWORD(v66[v38]) = 3;
      DWORD2(v66[v38]) = v37;
    }
    v39 = *(_DWORD *)(a1 + 612);
    v40 = a3[16];
    *(_QWORD *)&v63 = a1;
    v41 = *(_DWORD *)(a1 + 680) == 1;
    BYTE8(v63) = 1;
    LODWORD(v66[v40]) = 3;
    DWORD2(v66[v40]) = v39;
    v65[79] = &v65[78];
    v65[78] = &v65[78];
    if ( v41 )
      HIDWORD(v65[0]) |= 0x80000u;
    v42 = *(_QWORD *)(a1 + 480);
    v43 = a3[11];
    v44 = LODWORD(v65[0]) | 0x80;
    v65[1] = &v63;
    v45 = v43;
    LODWORD(v65[0]) |= 0xA0u;
    v65[8] = *(_QWORD *)(v42 + 32);
    v65[13] = v14;
    LODWORD(v65[0]) = v44 | 0x4020;
    v56 = *(_QWORD *)(v42 + 16);
    v46 = *(unsigned __int16 *)(v42 + 10);
    v47 = 0;
    LODWORD(v55) = v46;
    LODWORD(v66[v45]) = 3;
    if ( a1 != -168 )
    {
      v47 = 2 * (*(_DWORD *)(a1 + 200) & 1);
      if ( (*(_DWORD *)(a1 + 200) & 0x800) != 0 )
        v47 |= 0x10000u;
    }
    v48 = v47 | 4;
    if ( !a11 )
      v48 = v47;
    DWORD2(v66[v45]) = v48 | 0x10;
    v65[6] = &v55;
    LODWORD(v65[0]) = v44 | 0x4038;
    v65[7] = *(_QWORD *)(*(_QWORD *)(a1 + 488) + 64LL);
    LODWORD(v65[0]) = v44 | 0xC038;
    inserted = WfpAleQueryOrInsertEndpointHandle(a1);
    v50 = *(_QWORD *)(a1 + 488);
    LODWORD(v65[0]) |= 0x800u;
    v65[14] = inserted;
    LODWORD(v65[10]) = *(_DWORD *)(a1 + 612);
    LOBYTE(v65[74]) = *(_BYTE *)(v50 + 152);
    *(_OWORD *)&v65[75] = *(_OWORD *)(v50 + 160);
    v65[77] = *(_QWORD *)(v50 + 176);
    *(_OWORD *)&v65[81] = *(_OWORD *)(v50 + 192);
    *(_OWORD *)&v65[83] = *(_OWORD *)(v50 + 208);
    v29 = WfpAleClassify(v59, (__int64)v65, 0LL, 0, v15, v17);
    v51 = 4;
    if ( *(_WORD *)(a1 + 60) != 2 )
      v51 = 8;
    _InterlockedOr((volatile signed __int32 *)(a1 + 52), v51);
    if ( !v29 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
      {
        WPP_SF_S(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x10u,
          (__int64)&WPP_30d6827cf76f3fcf3adf95cf3ef508d3_Traceguids,
          *(const wchar_t **)(*(_QWORD *)(a1 + 480) + 16LL));
      }
      _InterlockedOr((volatile signed __int32 *)(a1 + 48), 0x10u);
    }
  }
  WfpAleFreeMarshaledFqbnValue((__int64)&v62);
  if ( v29 )
    WfpReportError(v29, (int)"WfpAlepAuthorizeOrClassifyRaw");
  return v29;
}
