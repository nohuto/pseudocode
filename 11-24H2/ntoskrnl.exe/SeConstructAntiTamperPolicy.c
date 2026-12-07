/*
 * XREFs of SeConstructAntiTamperPolicy
 * Callers:
 *     PspAllocateProcess
 * Callees:
 *     ExAllocatePool2
 *     SepConstructAntiTamperBaselinePolicy
 *     SepFoldAntiTamperRelaxation
 *     SepFoldAntiTamperRelaxationIfeo
 */

__int64 __fastcall SeConstructAntiTamperPolicy(__int64 a1, _QWORD *a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  bool v7; // zf
  __int64 result; // rax
  char v9; // r13
  char v10; // r14
  _DWORD *Pool2; // r11
  char v12; // r9
  char v13; // r10
  char v14; // r9
  int v15; // r10d
  __int64 v16; // r11
  int v17; // ecx
  char v18; // r9
  char v19; // r10
  char v20; // r9
  int v21; // r9d
  int v22; // r10d
  __int64 v23; // r11
  int v24; // eax
  int v25; // r12d
  unsigned int v26; // edi
  int v27; // edi
  char v28; // r9
  char v29; // r10
  char v30; // r9
  int v31; // r10d
  __int64 v32; // r11
  int v33; // eax
  unsigned int v34; // edi
  int v35; // r15d
  char v36; // r9
  char v37; // r10
  char v38; // r9
  int v39; // r10d
  __int64 v40; // r11
  unsigned int v41; // edi
  int v42; // r15d
  char v43; // r9
  char v44; // r10
  char v45; // r9
  int v46; // r10d
  __int64 v47; // r11
  char v48; // r9
  char v49; // r10
  char v50; // r9
  int v51; // r9d
  int v52; // r10d
  __int64 v53; // r11
  int v54; // eax
  unsigned int v55; // edi
  int v56; // edi
  char v57; // r9
  char v58; // r10
  char v59; // r9
  int v60; // r10d
  __int64 v61; // r11
  char v62; // r9
  int v63; // r10d
  __int64 v64; // r11
  int v65; // ecx
  unsigned int v66; // eax
  int v67; // eax
  char v68; // r9
  int v69; // eax
  int v70; // r9d
  int v71; // r10d
  __int64 v72; // r11
  int v73; // ecx
  unsigned __int8 v74; // dl
  unsigned __int8 v75; // al
  _QWORD *v76; // rax
  char v77; // [rsp+20h] [rbp-20h] BYREF
  _BYTE v78[7]; // [rsp+21h] [rbp-1Fh] BYREF
  _DWORD *v79; // [rsp+28h] [rbp-18h] BYREF
  _QWORD *v80; // [rsp+30h] [rbp-10h]

  v80 = a5;
  *a5 = 0LL;
  if ( a2 )
  {
    v7 = a3 == 0;
  }
  else
  {
    v7 = a3 == 0;
    if ( !a3 )
    {
      if ( a1 )
      {
        return SepConstructAntiTamperBaselinePolicy(a1, a5);
      }
      return 0LL;
    }
  }
  v9 = !v7;
  v79 = 0LL;
  v10 = 0;
  if ( !a1 )
  {
    goto LABEL_141;
  }
  result = SepConstructAntiTamperBaselinePolicy(a1, &v79);
  if ( (int)result < 0 )
  {
    return result;
  }
  Pool2 = v79;
  v10 = v79 != 0LL;
  if ( !v79 )
  {
LABEL_141:
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x40uLL, 'PAeS');
    if ( !Pool2 )
    {
      return 3221225626LL;
    }
  }
  if ( a2 && (*a2 & 3) == 1 )
  {
    *Pool2 |= 1u;
  }
  if ( a3 && (*(_DWORD *)(a3 + 4) & 1) != 0 )
  {
    *Pool2 |= 1u;
  }
  v77 = 0;
  v78[0] = 0;
  if ( !v10 || (v12 = 1, (Pool2[2] & 1) == 0) )
  {
    v12 = 0;
  }
  SepFoldAntiTamperRelaxation(&v77, v78, v10, v12);
  if ( a2 )
  {
    SepFoldAntiTamperRelaxationIfeo(&v77, v78, ((unsigned __int8)*a2 >> 2) & 3, 1);
    v13 = 0;
  }
  if ( !a3 || (v14 = 1, (*(_DWORD *)(a3 + 8) & 1) == 0) )
  {
    v14 = v13;
  }
  SepFoldAntiTamperRelaxation(&v77, v78, v9, v14);
  SepFoldAntiTamperRelaxation(&v77, v78, 0, 0);
  if ( v77 == (_BYTE)v15 || (v17 = 1, v78[0] != (_BYTE)v15) )
  {
    v17 = v15;
  }
  *(_DWORD *)(v16 + 8) = v17 | *(_DWORD *)(v16 + 8) & 0xFFFFFFFE;
  if ( a2 && ((*a2 >> 14) & 3) == 1 )
  {
    *(_DWORD *)(v16 + 32) |= 1u;
  }
  if ( a3 && (*(_DWORD *)(a3 + 12) & 1) != 0 )
  {
    *(_DWORD *)(v16 + 32) |= 1u;
  }
  v77 = v15;
  v78[0] = v15;
  if ( !v10 || (v18 = 1, (*(_DWORD *)(v16 + 32) & 2) == 0) )
  {
    v18 = v15;
  }
  SepFoldAntiTamperRelaxation(&v77, v78, v10, v18);
  if ( a2 )
  {
    SepFoldAntiTamperRelaxationIfeo(&v77, v78, WORD1(*a2) & 3, 1);
    v19 = 0;
  }
  if ( !a3 || (v20 = 1, (*(_DWORD *)(a3 + 12) & 2) == 0) )
  {
    v20 = v19;
  }
  SepFoldAntiTamperRelaxation(&v77, v78, v9, v20);
  SepFoldAntiTamperRelaxation(&v77, v78, 0, 0);
  if ( v77 == (_BYTE)v22 || (v24 = v21 + 2, v78[0] != (_BYTE)v22) )
  {
    v24 = v22;
  }
  v25 = 4;
  v26 = *(_DWORD *)(v23 + 32) & 0xFFFFFFFD;
  v77 = v22;
  v27 = v24 | v26;
  v78[0] = v22;
  *(_DWORD *)(v23 + 32) = v27;
  if ( !v10 || (v28 = 1, (v27 & 4) == 0) )
  {
    v28 = v22;
  }
  SepFoldAntiTamperRelaxation(&v77, v78, v10, v28);
  if ( a2 )
  {
    SepFoldAntiTamperRelaxationIfeo(&v77, v78, (*a2 >> 18) & 3, 1);
    v29 = 0;
  }
  if ( !a3 || (v30 = 1, (*(_DWORD *)(a3 + 12) & 4) == 0) )
  {
    v30 = v29;
  }
  SepFoldAntiTamperRelaxation(&v77, v78, v9, v30);
  SepFoldAntiTamperRelaxation(&v77, v78, 0, 0);
  if ( v77 == (_BYTE)v31 || (v33 = 4, v78[0] != (_BYTE)v31) )
  {
    v33 = v31;
  }
  v77 = v31;
  v34 = v33 | v27 & 0xFFFFFFFB;
  v78[0] = v31;
  *(_DWORD *)(v32 + 32) = v34;
  v35 = 8;
  if ( !v10 || (v36 = 1, (v34 & 8) == 0) )
  {
    v36 = v31;
  }
  SepFoldAntiTamperRelaxation(&v77, v78, v10, v36);
  if ( a2 )
  {
    SepFoldAntiTamperRelaxationIfeo(&v77, v78, (*a2 >> 20) & 3, 1);
    v37 = 0;
  }
  if ( !a3 || (v38 = 1, (*(_DWORD *)(a3 + 12) & 8) == 0) )
  {
    v38 = v37;
  }
  SepFoldAntiTamperRelaxation(&v77, v78, v9, v38);
  SepFoldAntiTamperRelaxation(&v77, v78, 0, 0);
  if ( v77 == (_BYTE)v39 || v78[0] != (_BYTE)v39 )
  {
    v35 = v39;
  }
  v77 = v39;
  v41 = v35 | v34 & 0xFFFFFFF7;
  v78[0] = v39;
  *(_DWORD *)(v40 + 32) = v41;
  v42 = 16;
  if ( !v10 || (v43 = 1, (v41 & 0x10) == 0) )
  {
    v43 = v39;
  }
  SepFoldAntiTamperRelaxation(&v77, v78, v10, v43);
  if ( a2 )
  {
    SepFoldAntiTamperRelaxationIfeo(&v77, v78, (*a2 >> 22) & 3, 1);
    v44 = 0;
  }
  if ( !a3 || (v45 = 1, (*(_DWORD *)(a3 + 12) & 0x10) == 0) )
  {
    v45 = v44;
  }
  SepFoldAntiTamperRelaxation(&v77, v78, v9, v45);
  SepFoldAntiTamperRelaxation(&v77, v78, 0, 0);
  if ( v77 == (_BYTE)v46 || v78[0] != (_BYTE)v46 )
  {
    v42 = v46;
  }
  *(_DWORD *)(v47 + 32) = v42 | v41 & 0xFFFFFFEF;
  if ( a2 && (((unsigned __int8)*a2 >> 4) & 3) == 1 )
  {
    *(_DWORD *)(v47 + 36) |= 1u;
  }
  if ( a3 && (*(_DWORD *)(a3 + 16) & 1) != 0 )
  {
    *(_DWORD *)(v47 + 36) |= 1u;
  }
  v77 = v46;
  v78[0] = v46;
  if ( !v10 || (v48 = 1, (*(_DWORD *)(v47 + 36) & 2) == 0) )
  {
    v48 = v46;
  }
  SepFoldAntiTamperRelaxation(&v77, v78, v10, v48);
  if ( a2 )
  {
    SepFoldAntiTamperRelaxationIfeo(&v77, v78, ((unsigned __int8)*a2 >> 6) & 3, 0);
    v49 = 0;
  }
  if ( !a3 || (v50 = 1, (*(_DWORD *)(a3 + 16) & 2) == 0) )
  {
    v50 = v49;
  }
  SepFoldAntiTamperRelaxation(&v77, v78, v9, v50);
  SepFoldAntiTamperRelaxation(&v77, v78, 0, 0);
  if ( v77 == (_BYTE)v52 || (v54 = v51 + 2, v78[0] != (_BYTE)v52) )
  {
    v54 = v52;
  }
  v55 = *(_DWORD *)(v53 + 36) & 0xFFFFFFFD;
  v77 = v52;
  v56 = v54 | v55;
  v78[0] = v52;
  *(_DWORD *)(v53 + 36) = v56;
  if ( !v10 || (v57 = 1, (v56 & 4) == 0) )
  {
    v57 = v52;
  }
  SepFoldAntiTamperRelaxation(&v77, v78, v10, v57);
  if ( a2 )
  {
    SepFoldAntiTamperRelaxationIfeo(&v77, v78, BYTE1(*a2) & 3, 0);
    v58 = 0;
  }
  if ( !a3 || (v59 = 1, (*(_DWORD *)(a3 + 16) & 4) == 0) )
  {
    v59 = v58;
  }
  SepFoldAntiTamperRelaxation(&v77, v78, v9, v59);
  SepFoldAntiTamperRelaxation(&v77, v78, 0, 0);
  if ( v77 == (_BYTE)v60 || v78[0] != (_BYTE)v60 )
  {
    v25 = v60;
  }
  v77 = v60;
  v78[0] = v60;
  *(_DWORD *)(v61 + 36) = v25 | v56 & 0xFFFFFFFB;
  if ( !v10 || (v62 = 1, (*(_DWORD *)(v61 + 40) & 1) == 0) )
  {
    v62 = v60;
  }
  SepFoldAntiTamperRelaxation(&v77, v78, v10, v62);
  SepFoldAntiTamperRelaxation(&v77, v78, 0, 0);
  if ( v77 == (_BYTE)v63 || (v65 = 1, v78[0] != (_BYTE)v63) )
  {
    v65 = v63;
  }
  v66 = *(_DWORD *)(v64 + 40) & 0xFFFFFFFE;
  v77 = v63;
  v67 = v65 | v66;
  v78[0] = v63;
  *(_DWORD *)(v64 + 40) = v67;
  if ( !v10 || (v68 = 1, (v67 & 2) == 0) )
  {
    v68 = v63;
  }
  SepFoldAntiTamperRelaxation(&v77, v78, v10, v68);
  SepFoldAntiTamperRelaxation(&v77, v78, 0, 0);
  if ( v77 == (_BYTE)v71 || (v73 = v70 + 2, v78[0] != (_BYTE)v71) )
  {
    v73 = v71;
  }
  *(_DWORD *)(v72 + 40) = v73 | v69 & 0xFFFFFFFD;
  if ( a2 && ((*a2 >> 10) & 3) == 1 )
  {
    *(_DWORD *)(v72 + 52) |= 1u;
  }
  if ( a3 && (*(_DWORD *)(a3 + 20) & 1) != 0 )
  {
    *(_DWORD *)(v72 + 52) |= 1u;
  }
  if ( a2 && ((*a2 >> 12) & 3) == 1 )
  {
    *(_DWORD *)(v72 + 52) |= 2u;
  }
  if ( a3 && (*(_DWORD *)(a3 + 20) & 2) != 0 )
  {
    *(_DWORD *)(v72 + 52) |= 2u;
  }
  if ( v10 )
  {
    v74 = *(_BYTE *)(v72 + 56);
  }
  else
  {
    v74 = v71;
  }
  if ( a3 )
  {
    v75 = v74;
    if ( *(_BYTE *)(a3 + 24) > v74 )
    {
      v75 = *(_BYTE *)(a3 + 24);
    }
    v74 = v75;
  }
  v76 = v80;
  *(_BYTE *)(v72 + 56) = v74;
  *v76 = v72;
  return 0LL;
}
