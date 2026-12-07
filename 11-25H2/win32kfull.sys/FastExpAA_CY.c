/*
 * XREFs of FastExpAA_CY
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     AlphaBlendBGRF
 *     Do1141
 *     Do1319
 *     Do3121
 *     Do3263
 *     Do35
 *     Do5225
 *     Do6251
 *     GetFixupScan
 *     MappingBGRF
 *     memmove
 *     SharpenInput
 */

__int64 __fastcall FastExpAA_CY(__int64 a1)
{
  __int64 v1; // rdx
  _OWORD *v3; // rax
  int *v4; // rcx
  __int128 v5; // xmm1
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int64 v17; // rax
  __int64 v18; // r8
  unsigned __int64 (__fastcall *v19)(__int16, unsigned __int64, __int64, unsigned __int64, __int64, int); // r13
  int v20; // r11d
  __int64 v21; // r9
  __int64 v22; // r10
  __int64 v23; // rdx
  int v24; // eax
  __int64 v25; // r9
  __int64 v26; // rcx
  __int64 v27; // r10
  unsigned __int16 *v28; // r12
  unsigned int v29; // edi
  unsigned __int8 *v30; // r14
  __int64 v31; // rdx
  int v32; // r15d
  unsigned __int64 v33; // rcx
  _BYTE *v34; // rax
  _BYTE *v35; // rbx
  __int64 (__fastcall *v36)(int, int, int, int, int); // rcx
  int v37; // ebx
  __int64 i; // rcx
  unsigned __int8 *v39; // rsi
  bool v40; // sf
  unsigned int v41; // eax
  int v43; // ecx
  int v44; // edx
  int v45; // r13d
  _BYTE *v46; // rdi
  unsigned __int8 *v47; // r12
  unsigned __int8 *v48; // r8
  unsigned __int8 *v49; // r11
  int v50; // r10d
  int v51; // ebx
  _BYTE *v52; // r9
  __int64 v53; // rsi
  int v54; // eax
  int v55; // edx
  signed __int64 v56; // r11
  __int64 v57; // r9
  size_t v58; // rbx
  __int16 v59; // ax
  __int64 v60; // rcx
  unsigned __int8 *v61; // r8
  _BYTE *v62; // rcx
  unsigned __int8 *v63; // rdx
  unsigned __int8 *v64; // rdx
  unsigned __int8 *v65; // r9
  unsigned __int8 *v66; // rdx
  unsigned __int8 *v67; // r9
  unsigned __int8 *v68; // rdx
  unsigned __int8 *v69; // rax
  __int64 v70; // [rsp+28h] [rbp-E0h]
  char v71; // [rsp+58h] [rbp-B0h]
  int v72; // [rsp+5Ch] [rbp-ACh]
  int v73; // [rsp+60h] [rbp-A8h]
  int v74; // [rsp+64h] [rbp-A4h]
  unsigned __int64 (__fastcall *v75)(__int16, unsigned __int64, __int64, unsigned __int64, __int64, int); // [rsp+68h] [rbp-A0h]
  unsigned __int8 *v76; // [rsp+70h] [rbp-98h]
  unsigned __int8 *v77; // [rsp+78h] [rbp-90h]
  unsigned __int64 v78; // [rsp+80h] [rbp-88h]
  __int128 v79; // [rsp+88h] [rbp-80h]
  __int64 v80; // [rsp+98h] [rbp-70h]
  __int64 v81; // [rsp+A0h] [rbp-68h]
  __int64 v82; // [rsp+B0h] [rbp-58h]
  __int64 v83; // [rsp+B8h] [rbp-50h]
  __int64 (__fastcall *v84)(int, int, int, int, int); // [rsp+C0h] [rbp-48h]
  unsigned __int16 *v85; // [rsp+C8h] [rbp-40h]
  __int64 v86; // [rsp+D0h] [rbp-38h]
  int v87; // [rsp+D8h] [rbp-30h] BYREF
  char v88; // [rsp+E0h] [rbp-28h]
  int v89; // [rsp+118h] [rbp+10h]
  __int64 v90; // [rsp+160h] [rbp+58h]
  unsigned int v91; // [rsp+16Ch] [rbp+64h]
  int v92; // [rsp+174h] [rbp+6Ch]
  void (__fastcall *v93)(int *); // [rsp+198h] [rbp+90h]
  void (__fastcall *v94)(int *, __int64, __int64, __int64, __int64, __int64, __int64, int, __int64); // [rsp+1E8h] [rbp+E0h]
  __int64 v95; // [rsp+1F0h] [rbp+E8h]
  __int64 v96; // [rsp+208h] [rbp+100h]
  __int64 v97; // [rsp+210h] [rbp+108h]
  __int64 v98; // [rsp+258h] [rbp+150h]
  __int64 v99; // [rsp+260h] [rbp+158h]
  __int64 v100; // [rsp+270h] [rbp+168h]
  __int64 v101; // [rsp+278h] [rbp+170h]
  __int64 v102; // [rsp+280h] [rbp+178h]
  int v103; // [rsp+288h] [rbp+180h]
  int v104; // [rsp+28Ch] [rbp+184h]
  int v105; // [rsp+290h] [rbp+188h]
  unsigned __int8 *v106; // [rsp+298h] [rbp+190h]
  unsigned __int8 *v107; // [rsp+2A0h] [rbp+198h]
  unsigned __int8 *v108; // [rsp+2A8h] [rbp+1A0h]
  int v109; // [rsp+2B0h] [rbp+1A8h]
  void *Src; // [rsp+2F0h] [rbp+1E8h]
  unsigned __int8 *v111; // [rsp+2F8h] [rbp+1F0h]
  unsigned __int64 v112; // [rsp+300h] [rbp+1F8h]
  __int64 v113; // [rsp+308h] [rbp+200h]
  __int64 v114; // [rsp+310h] [rbp+208h]
  __int64 v115; // [rsp+318h] [rbp+210h]
  __int64 v116; // [rsp+320h] [rbp+218h]
  int v117; // [rsp+328h] [rbp+220h]

  v1 = 4LL;
  v86 = a1;
  v3 = (_OWORD *)a1;
  v4 = &v87;
  do
  {
    v5 = v3[1];
    *(_OWORD *)v4 = *v3;
    v6 = v3[2];
    *((_OWORD *)v4 + 1) = v5;
    v7 = v3[3];
    *((_OWORD *)v4 + 2) = v6;
    v8 = v3[4];
    *((_OWORD *)v4 + 3) = v7;
    v9 = v3[5];
    *((_OWORD *)v4 + 4) = v8;
    v10 = v3[6];
    *((_OWORD *)v4 + 5) = v9;
    v11 = v3[7];
    v3 += 8;
    *((_OWORD *)v4 + 6) = v10;
    v4 += 32;
    *((_OWORD *)v4 - 1) = v11;
    --v1;
  }
  while ( v1 );
  v12 = *v3;
  v80 = 0LL;
  v13 = v3[1];
  *(_OWORD *)v4 = v12;
  v14 = v3[2];
  *((_OWORD *)v4 + 1) = v13;
  v15 = v3[3];
  *((_OWORD *)v4 + 2) = v14;
  v16 = v3[4];
  v17 = *((_QWORD *)v3 + 10);
  *((_OWORD *)v4 + 3) = v15;
  *((_OWORD *)v4 + 4) = v16;
  *((_QWORD *)v4 + 10) = v17;
  v79 = 0LL;
  if ( *(_QWORD *)(a1 + 536) )
  {
    v18 = v96;
    v19 = (unsigned __int64 (__fastcall *)(__int16, unsigned __int64, __int64, unsigned __int64, __int64, int))GraySharpenInput;
    v20 = v117;
    v21 = v115;
    v22 = v116;
    v23 = *(_QWORD *)(v96 + 96);
    v73 = v117;
    **(_WORD **)(v96 + 88) += *(unsigned __int8 *)(v96 + 82);
    *(_WORD *)(v23 - 2) += *(unsigned __int8 *)(v18 + 83);
    v24 = v20 * *(unsigned __int8 *)(v18 + 83);
    v83 = v21 - v20 * *(unsigned __int8 *)(v18 + 82);
    v25 = v97;
    v81 = v97;
    v26 = *(_QWORD *)(v97 + 96);
    v27 = v24 + v22;
    LOWORD(v24) = *(unsigned __int8 *)(v97 + 83);
    v28 = *(unsigned __int16 **)(v97 + 88);
    v82 = v27;
    *(_WORD *)(v26 - 2) += v24;
    v29 = *(unsigned __int8 *)(v25 + 80);
    v71 = v88 & 4;
    v30 = (unsigned __int8 *)(*(_QWORD *)(v25 + 32) + (-(__int64)((v88 & 4) != 0) & 0xFFFFFFFFFFFFFFFAuLL) + 9);
    v76 = v30;
    v31 = ((v88 & 4) != 0 ? 6 : 18) + v89;
    v32 = v89;
    if ( (v88 & 4) == 0 )
    {
      v19 = SharpenInput;
    }
    v75 = v19;
    v33 = (unsigned __int64)&v30[v31 + v31];
    v77 = &v30[v31];
    v34 = (_BYTE *)(v31 + v33);
    v78 = v33;
    v35 = (_BYTE *)(v31 + v31 + v33);
    *(_QWORD *)&v79 = v31 + v33;
    *((_QWORD *)&v79 + 1) = v35;
    v36 = GrayFastExpAA_CX;
    if ( (v88 & 4) == 0 )
    {
      v36 = FastExpAA_CX;
    }
    v84 = v36;
    GetFixupScan((__int64)&v87, v34);
    if ( !v29 )
    {
      v87 |= 0x20u;
    }
    GetFixupScan((__int64)&v87, v35);
    if ( v29 < 2 )
    {
      v87 |= 0x20u;
    }
    Src = (char *)Src + 9;
    v37 = -3;
    while ( 1 )
    {
      for ( i = 0LL; i < 4; ++i )
      {
        (&v76)[i] = (&v77)[i];
      }
      *((_QWORD *)&v79 + 1) = v30;
      GetFixupScan((__int64)&v87, v30);
      v39 = (unsigned __int8 *)v78;
      if ( v75 == SharpenInput )
      {
        SharpenInput(0, v78, v78, v79, (__int64)v30, v32);
      }
      else
      {
        v75(0, v78, v78, v79, (__int64)v30, v32);
      }
      v30 = v76;
      v40 = ++v37 < 0;
      v74 = v37;
      if ( !v40 )
      {
        v43 = *v28++;
        v72 = v43;
        v44 = v43;
        v85 = v28;
        v45 = v43;
        if ( !v37 )
        {
          v44 = *(unsigned __int8 *)(v81 + 82) + v43;
          v72 = v44;
        }
        v46 = Src;
        if ( v43 )
        {
          break;
        }
      }
      v41 = v91;
LABEL_19:
      if ( !v41 )
      {
        return *(unsigned int *)(v86 + 148);
      }
    }
    v47 = v77;
    v41 = v91;
    while ( 1 )
    {
      --v45;
      if ( !v41 )
      {
        return *(unsigned int *)(v86 + 148);
      }
      switch ( v44 )
      {
        case 1:
          Do5225(v46, v30, v47, v39, v32);
          break;
        case 2:
          v48 = v39;
          if ( v45 == 1 )
          {
            v48 = v30;
          }
          v49 = v47;
          v50 = v32 & 3;
          v51 = v32 >> 2;
          v52 = v46;
          if ( v32 >> 2 )
          {
            v53 = v47 - v46;
            do
            {
              v54 = *v49;
              v49 += 4;
              *v52 = (v54 + 2 * (v54 + 1) + (unsigned int)*v48) >> 2;
              v52[1] = ((unsigned __int8)v52[v53 + 1] + 2 * ((unsigned __int8)v52[v53 + 1] + 1) + (unsigned int)v48[1]) >> 2;
              v52[2] = ((unsigned __int8)v52[v53 + 2] + 2 * ((unsigned __int8)v52[v53 + 2] + 1) + (unsigned int)v48[2]) >> 2;
              v55 = v48[3];
              v48 += 4;
              v52[3] = (3 * (unsigned int)(unsigned __int8)v52[v53 + 3] + v55 + 2) >> 2;
              v52 += 4;
              --v51;
            }
            while ( v51 );
            v39 = (unsigned __int8 *)v78;
          }
          if ( (v32 & 3) != 0 )
          {
            v56 = v49 - v48;
            v57 = v52 - v48;
            do
            {
              v48[v57] = (3 * v48[v56] + (unsigned int)*v48 + 2) >> 2;
              ++v48;
              --v50;
            }
            while ( v50 );
          }
          break;
        case 3:
          v61 = v47;
          v62 = v46;
          if ( v45 == 1 )
          {
            Do1141(v46, v30, v47, v39, v32);
            break;
          }
          v63 = v39;
          if ( v45 == 2 )
          {
            v63 = v30;
          }
          goto LABEL_51;
        case 4:
          switch ( v45 )
          {
            case 0:
              v63 = v39;
LABEL_75:
              v61 = v47;
              v62 = v46;
LABEL_51:
              Do35(v62, v63, v61, v32);
              goto LABEL_37;
            case 1:
              v67 = v30;
              v68 = v39;
              goto LABEL_78;
            case 2:
              v67 = v39;
              v68 = v30;
LABEL_78:
              Do3121(v46, v68, v47, v67, v32);
              goto LABEL_37;
            case 3:
              v63 = v30;
              goto LABEL_75;
          }
          break;
        case 5:
          switch ( v45 )
          {
            case 0:
              v64 = v39;
              goto LABEL_68;
            case 1:
              v65 = v30;
              v66 = v39;
              goto LABEL_65;
            case 2:
              Do3263(v46, v30, v47, v39, v32);
              goto LABEL_37;
            case 3:
              v65 = v39;
              v66 = v30;
LABEL_65:
              Do6251(v46, v66, v47, v65, v32);
              goto LABEL_37;
            case 4:
              v64 = v30;
LABEL_68:
              Do1319(v46, v64, v47, v32);
              break;
          }
          break;
      }
LABEL_37:
      v58 = (-(__int64)(v71 != 0) & 0xFFFFFFFFFFFFFFFEuLL) + 3;
      memmove(&v46[-v58], v46, v58);
      memmove(&v46[v32], &v46[v32 - v58], v58);
      LODWORD(v70) = v73;
      v84(v96, (int)v46, v83, v82, v70);
      v59 = v87;
      if ( (v87 & 0x80u) != 0 )
      {
        v93(&v87);
        v59 = v87;
      }
      if ( (v59 & 0x800) != 0 )
      {
        AlphaBlendBGRF(&v87);
        LOBYTE(v59) = v87;
      }
      if ( (v59 & 0x10) != 0 )
      {
        MappingBGRF(v111, v112, v99, v106);
        v69 = &v106[v109];
        if ( v69 == v107 )
        {
          v69 = v108;
        }
        v106 = v69;
      }
      v94(&v87, v113, v114, v90, v98, v100, v100 + v104, v105, v95);
      v44 = v72;
      v60 = v103 + v100;
      if ( v60 == v101 )
      {
        v60 = v102;
      }
      v90 += v92;
      v41 = v91 - 1;
      v100 = v60;
      --v91;
      if ( !v45 )
      {
        v37 = v74;
        v28 = v85;
        goto LABEL_19;
      }
    }
  }
  return v91;
}
