/*
 * XREFs of HT_CreateDeviceHalftoneInfo
 * Callers:
 *     ?bEnableHalftone@PDEVOBJ@@QEAAHPEAUtagCOLORADJUSTMENT@@@Z
 * Callees:
 *     __security_check_cookie
 *     CleanUpDHI
 *     ComputeChecksum
 *     ComputeHTCell
 *     ComputeInverseMatrix3x3
 *     DivFD6
 *     GetCIEPrims
 *     memmove
 *     memset_0
 *     MulDivFD6Pairs
 *     MulFD6
 *     RaisePower
 */

__int64 __fastcall HT_CreateDeviceHalftoneInfo(_DWORD *Src, _QWORD *a2)
{
  size_t v3; // rbx
  _QWORD *v4; // r12
  HSEMAPHORE Semaphore; // rax
  __int64 v6; // r10
  __int64 v7; // rax
  __m128i *v8; // r13
  __int16 v9; // r15
  int v10; // r11d
  unsigned __int16 v11; // r14
  unsigned int v12; // edx
  unsigned __int16 v13; // bx
  unsigned __int16 v14; // si
  int v15; // ecx
  unsigned __int16 v16; // ax
  unsigned __int16 v17; // r9
  int v18; // edx
  int v19; // eax
  int v20; // ecx
  int v21; // eax
  unsigned __int16 v22; // r14
  __int16 v23; // si
  int v24; // eax
  __int64 v25; // r8
  int v26; // ebx
  bool v27; // cc
  unsigned int v28; // r13d
  int v29; // edx
  int v30; // ecx
  int v31; // eax
  __int64 result; // rax
  _QWORD *v33; // rcx
  int v34; // eax
  unsigned __int64 v35; // rdx
  unsigned int v36; // r8d
  unsigned __int64 v37; // xmm0_8
  unsigned __int16 v38; // r9
  unsigned __int16 v39; // r10
  int v40; // ecx
  int v41; // r13d
  int v42; // eax
  int v43; // ebx
  int v44; // eax
  int v45; // ebx
  int v46; // eax
  int v47; // eax
  __int64 v48; // xmm1_8
  unsigned int v49; // ecx
  int v50; // esi
  unsigned int v51; // r14d
  unsigned int v52; // r15d
  unsigned int v53; // ebx
  __int64 v54; // rax
  __int64 v55; // rbx
  int v56; // eax
  int v57; // ebx
  unsigned int v58; // edx
  int v59; // ebx
  int v60; // edx
  int v61; // ecx
  int v62; // eax
  int v63; // ecx
  __int16 v64; // ax
  int v65; // ecx
  __int16 v66; // ax
  int v67; // ecx
  char v68; // [rsp+20h] [rbp-E0h]
  int v69; // [rsp+24h] [rbp-DCh]
  int v70; // [rsp+28h] [rbp-D8h]
  __int128 v71; // [rsp+58h] [rbp-A8h] BYREF
  int v72; // [rsp+68h] [rbp-98h]
  int v73; // [rsp+6Ch] [rbp-94h]
  int v74; // [rsp+70h] [rbp-90h]
  int v75; // [rsp+74h] [rbp-8Ch]
  int v76; // [rsp+78h] [rbp-88h]
  _QWORD *v77; // [rsp+80h] [rbp-80h]
  _BYTE v78[4]; // [rsp+90h] [rbp-70h] BYREF
  __int16 v79; // [rsp+94h] [rbp-6Ch]
  __int16 v80; // [rsp+96h] [rbp-6Ah]
  __int64 v81; // [rsp+98h] [rbp-68h]
  __int64 v82; // [rsp+A0h] [rbp-60h]
  __m128i *v83; // [rsp+A8h] [rbp-58h]
  __m128i *v84; // [rsp+B0h] [rbp-50h]
  __int64 v85; // [rsp+B8h] [rbp-48h]
  unsigned __int16 v86; // [rsp+C2h] [rbp-3Eh]
  unsigned __int16 v87; // [rsp+C4h] [rbp-3Ch]
  unsigned __int16 v88; // [rsp+C6h] [rbp-3Ah]
  __int128 v89; // [rsp+C8h] [rbp-38h]
  __int64 v90; // [rsp+D8h] [rbp-28h]
  unsigned __int16 v91; // [rsp+E0h] [rbp-20h]
  unsigned __int16 v92; // [rsp+E2h] [rbp-1Eh]
  unsigned __int16 v93; // [rsp+E4h] [rbp-1Ch]
  unsigned __int8 v94; // [rsp+E6h] [rbp-1Ah]
  _DWORD v95[4]; // [rsp+F0h] [rbp-10h] BYREF
  int v96; // [rsp+100h] [rbp+0h]
  int v97; // [rsp+104h] [rbp+4h]
  int v98; // [rsp+108h] [rbp+8h] BYREF
  int v99; // [rsp+110h] [rbp+10h]
  int v100; // [rsp+114h] [rbp+14h]
  int v101; // [rsp+118h] [rbp+18h]
  int v102; // [rsp+11Ch] [rbp+1Ch]
  int v103; // [rsp+120h] [rbp+20h]
  int v104; // [rsp+124h] [rbp+24h]

  v77 = a2;
  v3 = 88LL;
  memset_0(v78, 0, 0x58uLL);
  if ( *Src == 1213491458 )
  {
    v3 = 80LL;
  }
  else if ( *Src != 1213491459 )
  {
    return 0xFFFFFFFFLL;
  }
  memmove(v78, Src, v3);
  v4 = EngAllocMem(1u, 0x1BC8u, 0x30345448u);
  if ( !v4 )
  {
    return 4294967294LL;
  }
  *((_DWORD *)v4 + 10) = 1414021956;
  Semaphore = EngCreateSemaphore();
  v6 = 0LL;
  v4[6] = Semaphore;
  if ( !Semaphore )
  {
    EngFreeMem(v4);
    return 4294956296LL;
  }
  v7 = v81;
  v4[7] = v81;
  if ( !v7 )
  {
    v4[7] = IsMulDestroyBrushInternalSupported;
  }
  v8 = v84;
  v9 = v79 & 0x6FF;
  v79 &= 0x6FFu;
  *((_DWORD *)v4 + 16) = 305459218;
  if ( v8 && v8[1].m128i_i16[3] == -2 )
  {
    v69 = 0;
    v10 = 1;
  }
  else
  {
    qmemcpy(v95, "THTN0002.naDuohC", sizeof(v95));
    v69 = 1;
    v8 = 0LL;
    *((_DWORD *)v4 + 16) = ComputeChecksum((char *)v95, 0x1234F012u, 0x10u);
  }
  v11 = v91;
  v12 = v88;
  v13 = v93;
  v14 = v92;
  if ( v91 == 0xFFFF && v92 == 0xFFFF && v93 == 0xFFFF )
  {
    v70 = 128;
LABEL_14:
    v13 = 10000;
    v14 = 10000;
    v11 = 10000;
    goto LABEL_15;
  }
  v70 = v6;
  if ( (unsigned __int16)(v91 - 100) > 0xFF78u
    || (unsigned __int16)(v92 - 100) > 0xFF78u
    || (unsigned __int16)(v93 - 100) > 0xFF78u )
  {
    goto LABEL_14;
  }
LABEL_15:
  v15 = (unsigned __int16)(8 * (v10 & v9));
  v16 = v86;
  *((_DWORD *)v4 + 56) = v15;
  *((_WORD *)v4 + 114) = v16;
  if ( !v16 || (v17 = v87, *((_WORD *)v4 + 115) = v87, !v17) )
  {
    v16 = 300;
    *((_DWORD *)v4 + 57) = 19661100;
    v17 = 300;
    v12 = v6;
LABEL_49:
    if ( v12 > 3 * (unsigned int)v16 || v12 > 3 * (unsigned int)v17 || !v12 )
    {
      goto LABEL_19;
    }
    v95[1] = 2 * v12 * v12;
    v34 = DivFD6(v17 * v17 + v16 * (unsigned int)v16, v95[1]);
    v19 = RaisePower(v34, 2, 3);
    v15 = *((_DWORD *)v4 + 56);
    v6 = 0LL;
    v10 = 1;
    goto LABEL_20;
  }
  if ( (v12 & 0x8000) == 0 )
  {
    goto LABEL_49;
  }
  v18 = v12 & 0x7FFF;
  if ( (unsigned int)(v18 - 333) > 0x394B )
  {
LABEL_19:
    v19 = 1000000;
    goto LABEL_20;
  }
  v19 = 1000 * v18;
LABEL_20:
  if ( (v9 & 4) != 0 )
  {
    *((_BYTE *)v4 + 73) = v6;
    v20 = v15 | 2;
  }
  else
  {
    *((_BYTE *)v4 + 73) = v10;
    if ( (v9 & 0x80u) != 0 )
    {
      v15 |= 0x400u;
      *((_DWORD *)v4 + 56) = v15;
    }
    if ( (v9 & 2) == 0 )
    {
      goto LABEL_23;
    }
    v20 = v10 | v15;
  }
  *((_DWORD *)v4 + 56) = v20;
LABEL_23:
  *((_DWORD *)v4 + 58) = v19;
  v21 = v11;
  v22 = v80;
  *((_DWORD *)v4 + 46) = 100 * v21;
  *((_DWORD *)v4 + 47) = 100 * v14;
  *((_DWORD *)v4 + 48) = 100 * v13;
  if ( (v69 != (_DWORD)v6 || v22 > 0x12u || v22 == 18 && v82 == v6)
    && (unsigned __int16)(v22 - 6) > (unsigned __int16)v10 )
  {
    v22 = 17;
    v80 = 17;
  }
  if ( (v9 & 4) != 0 && v22 <= 3u )
  {
    v22 = 17;
    v80 = 17;
  }
  v23 = v79;
  v24 = v79 & 0x70;
  if ( (v79 & 0x70) == 0 )
  {
    goto LABEL_53;
  }
  switch ( v24 )
  {
    case ' ':
      v95[0] = 4;
      break;
    case '0':
      v95[0] = 2;
      break;
    case '@':
      v95[0] = 5;
      break;
    case 'P':
      v95[0] = v10;
      break;
    case '`':
      v95[0] = 6;
      break;
    case 'p':
      v95[0] = v6;
      break;
    default:
LABEL_53:
      v95[0] = 3;
      break;
  }
  *((_BYTE *)v4 + 74) = v95[0];
  GetCIEPrims(v8, (_DWORD *)v4 + 28, 4LL, v10);
  GetCIEPrims(v83, (_DWORD *)v4 + 19, v25, 0);
  if ( (v4[28] & 4) != 0 )
  {
    v35 = 0LL;
    v36 = 0;
    if ( v85 )
    {
      v37 = *(_QWORD *)v85;
      v36 = *(_DWORD *)(v85 + 8);
      v38 = v36;
      v35 = *(_QWORD *)v85;
      v39 = *(_QWORD *)v85;
      if ( v39 > 0x2328u
        || WORD1(v37) > 0x2328u
        || WORD2(v37) > 0x2328u
        || HIWORD(v37) > 0x2328u
        || (unsigned __int16)v36 > 0x2328u
        || HIWORD(v36) > 0x2328u )
      {
        v40 = 0;
      }
      else
      {
        v40 = 1;
        if ( !(_WORD)v37 && !WORD1(v37) && !WORD2(v37) && !HIWORD(v37) && !v36 )
        {
          *((_DWORD *)v4 + 56) &= 0xFFFBu;
        }
      }
    }
    else
    {
      v40 = 0;
      *((_DWORD *)v4 + 56) &= 0xFFFBu;
      v38 = 0;
      v39 = 0;
    }
    if ( (v4[28] & 4) != 0 )
    {
      if ( v69 || !v40 )
      {
        v36 = 13762880;
        v38 = 320;
        v39 = DefaultSolidDyesInfo;
        v35 = DefaultSolidDyesInfo;
      }
      DWORD1(v71) = 100 * WORD2(v35);
      DWORD2(v71) = 100 * v38;
      HIDWORD(v71) = 100 * v39;
      v73 = 100 * HIWORD(v36);
      v74 = 100 * WORD1(v35);
      v75 = 100 * HIWORD(v35);
      v76 = 1000000;
      v72 = 1000000;
      LODWORD(v71) = 1000000;
      ComputeInverseMatrix3x3(&v71, (__int64)v4 + 148);
      v41 = *((_DWORD *)v4 + 56);
      if ( (v41 & 1) == 0 )
      {
        v99 = *((_DWORD *)v4 + 37);
        v101 = *((_DWORD *)v4 + 38);
        v103 = *((_DWORD *)v4 + 39);
        v98 = 3;
        v100 = 1000000;
        v102 = 1000000;
        v104 = 1000000;
        v42 = MulDivFD6Pairs(&v98);
        v43 = 1000000 - MulFD6(1000000 - v42, *((_DWORD *)v4 + 114));
        v99 = *((_DWORD *)v4 + 40);
        v101 = *((_DWORD *)v4 + 41);
        v103 = *((_DWORD *)v4 + 42);
        v44 = MulDivFD6Pairs(&v98);
        v45 = v43 - MulFD6(1000000 - v44, *((_DWORD *)v4 + 115));
        v99 = *((_DWORD *)v4 + 43);
        v101 = *((_DWORD *)v4 + 44);
        v103 = *((_DWORD *)v4 + 45);
        *((_DWORD *)v4 + 56) = v41 | 1;
        v46 = MulDivFD6Pairs(&v98);
        v47 = MulFD6(1000000 - v46, *((_DWORD *)v4 + 116));
        *((_DWORD *)v4 + 36) = MulFD6(*((_DWORD *)v4 + 36), v45 - v47);
      }
    }
  }
  v26 = ComputeHTCell(v22, v82, (__int64)(v4 + 5));
  if ( v26 < 0 )
  {
    CleanUpDHI((HSEMAPHORE *)v4);
    return (unsigned int)v26;
  }
  else
  {
    v27 = WORD2(v89) <= 8u;
    *((_DWORD *)v4 + 216) = 603980031;
    *((_DWORD *)v4 + 222) = 75497503;
    *v4 = 0LL;
    *((_WORD *)v4 + 4) = *((_WORD *)v4 + 103);
    *((_WORD *)v4 + 5) = *((_WORD *)v4 + 105);
    if ( v27 && (_WORD)v89 == 24 && (*(_DWORD *)((char *)&v89 + 6) != 655370000 || WORD5(v89) != 10000) )
    {
      v48 = v90;
      *(_OWORD *)((char *)v4 + 12) = v89;
      *(_QWORD *)((char *)v4 + 28) = v48;
    }
    else
    {
      *(_OWORD *)((char *)v4 + 12) = DefaultCA;
      *(_QWORD *)((char *)v4 + 28) = 0LL;
    }
    if ( (v9 & 0x204) == 0x200 )
    {
      *((_DWORD *)v4 + 56) |= 0x1000u;
    }
    if ( (v9 & 8) != 0 )
    {
      v49 = v94;
      v68 = v94;
      v50 = *((_DWORD *)v4 + 56) | (8 * (v23 & 0x400 | 0x20));
      v51 = v94 & 3;
      v52 = (v94 >> 2) & 7;
      *((_DWORD *)v4 + 56) = v50;
      v95[2] = v52;
      v28 = v49 >> 5;
      v95[3] = v51;
      if ( (_BYTE)v49 == 1 )
      {
        v68 = 124;
        v51 = 4;
        v95[3] = 4;
        v52 = 4;
        v95[2] = 4;
        v28 = 4;
      }
      else if ( (_BYTE)v49 == 2 )
      {
        v68 = -41;
        v51 = 5;
        v95[3] = 5;
        v52 = 5;
        v95[2] = 5;
        v28 = 5;
      }
      else if ( !v28 || !v52 || !v51 )
      {
        v50 |= 0x200u;
        v95[3] = 255;
        *((_DWORD *)v4 + 56) = v50;
        v51 = 255;
        v52 = 255;
        v95[2] = 255;
        v28 = 255;
        v68 = -1;
      }
      *((_BYTE *)v4 + 844) = (v50 & 0x2000) != 0;
      if ( v28 == v52 && v28 == v51 )
      {
        v50 |= 0x800u;
        *((_BYTE *)v4 + 493) = v28;
        *((_DWORD *)v4 + 56) = v50;
      }
      else
      {
        *((_BYTE *)v4 + 493) = 0;
      }
      *((_DWORD *)v4 + 128) = 0xFFFF;
      v53 = v28;
      if ( v28 < v52 )
      {
        v53 = v52;
      }
      if ( v53 < v51 )
      {
        v53 = v51;
      }
      v96 = v53;
      if ( v53 <= 6 && (v54 = *((_QWORD *)Src + 4)) != 0 && *(_WORD *)(v54 + 16) == 0xFFFE )
      {
        v55 = *((_QWORD *)Src + 4);
        *((_DWORD *)v4 + 56) = v50 | 0x4000;
        *((_DWORD *)v4 + 129) = DivFD6((unsigned int)*(unsigned __int8 *)(v54 + 19) + 1, 256);
        *((_DWORD *)v4 + 130) = DivFD6((unsigned int)(unsigned __int8)*(_WORD *)(v55 + 18) + 1, 256);
        *((_DWORD *)v4 + 131) = DivFD6((unsigned int)*(unsigned __int8 *)(v55 + 21) + 1, 256);
        *((_DWORD *)v4 + 132) = DivFD6((unsigned int)(unsigned __int8)*(_WORD *)(v55 + 20) + 1, 256);
        *((_DWORD *)v4 + 133) = DivFD6((unsigned int)*(unsigned __int8 *)(v55 + 5) + 1, 256);
        *((_DWORD *)v4 + 134) = DivFD6((unsigned int)(unsigned __int8)*(_WORD *)(v55 + 4) + 1, 256);
        *((_DWORD *)v4 + 135) = DivFD6((unsigned int)*(unsigned __int8 *)(v55 + 25) + 1, 256);
        *((_DWORD *)v4 + 136) = DivFD6((unsigned int)(unsigned __int8)*(_WORD *)(v55 + 24) + 1, 256);
        *((_DWORD *)v4 + 137) = DivFD6((unsigned int)*(unsigned __int8 *)(v55 + 27) + 1, 256);
        *((_DWORD *)v4 + 138) = DivFD6((unsigned int)(unsigned __int8)*(_WORD *)(v55 + 26) + 1, 256);
        *((_DWORD *)v4 + 139) = DivFD6((unsigned int)*(unsigned __int8 *)(v55 + 29) + 1, 256);
        *((_DWORD *)v4 + 140) = DivFD6((unsigned int)(unsigned __int8)*(_WORD *)(v55 + 28) + 1, 256);
        *((_DWORD *)v4 + 141) = DivFD6((unsigned int)*(unsigned __int8 *)(v55 + 31) + 1, 256);
        *((_DWORD *)v4 + 142) = DivFD6((unsigned int)(unsigned __int8)*(_WORD *)(v55 + 30) + 1, 256);
        *((_DWORD *)v4 + 143) = DivFD6((unsigned int)*(unsigned __int8 *)(v55 + 33) + 1, 256);
        *((_DWORD *)v4 + 144) = DivFD6((unsigned int)(unsigned __int8)*(_WORD *)(v55 + 32) + 1, 256);
        *((_DWORD *)v4 + 145) = DivFD6((unsigned int)*(unsigned __int8 *)(v55 + 35) + 1, 256);
        *((_DWORD *)v4 + 146) = DivFD6((unsigned int)(unsigned __int8)*(_WORD *)(v55 + 34) + 1, 256);
        v56 = *(unsigned __int16 *)(v55 + 10);
        if ( (unsigned __int16)v56 < 0x2710u )
        {
          if ( (_WORD)v56 )
          {
            *((_DWORD *)v4 + 128) = 100 * v56;
          }
        }
        else
        {
          *((_DWORD *)v4 + 128) = 0;
        }
        v57 = DivFD6(1000000, *((_DWORD *)v4 + 58));
        *((_DWORD *)v4 + 125) = MulFD6(*((_DWORD *)v4 + v28 + 128), v57);
        *((_DWORD *)v4 + 126) = MulFD6(*((_DWORD *)v4 + v52 + 134), v57);
        *((_DWORD *)v4 + 127) = MulFD6(*((_DWORD *)v4 + v51 + 140), v57);
        v58 = 6;
        do
        {
          if ( v58 >= v28 )
          {
            *((_DWORD *)v4 + v58 + 128) = 1000000;
          }
          if ( v58 >= v52 )
          {
            *((_DWORD *)v4 + v58 + 134) = 1000000;
          }
          if ( v58 >= v51 )
          {
            *((_DWORD *)v4 + v58 + 140) = 1000000;
          }
          --v58;
        }
        while ( v58 );
        v97 = 0;
      }
      else
      {
        v59 = *((_DWORD *)v4 + 58) * v53;
        *((_DWORD *)v4 + 125) = DivFD6(1000000 * v28, v59);
        *((_DWORD *)v4 + 126) = DivFD6(1000000 * v52, v59);
        *((_DWORD *)v4 + 127) = DivFD6(1000000 * v51, v59);
      }
      v60 = *((_DWORD *)v4 + 125);
      v61 = *((_DWORD *)v4 + 128);
      if ( v60 < *((_DWORD *)v4 + 126) )
      {
        v60 = *((_DWORD *)v4 + 126);
      }
      if ( v60 < *((_DWORD *)v4 + 127) )
      {
        v60 = *((_DWORD *)v4 + 127);
      }
      if ( v61 == 0xFFFF )
      {
        if ( v60 == 1000000 && (v4[28] & 0x800) != 0 )
        {
          v61 = 0;
        }
        else
        {
          v61 = 666667;
        }
        *((_DWORD *)v4 + 128) = v61;
      }
      if ( !v61 )
      {
        if ( v60 != 1000000 || (v61 = 0, (v4[28] & 0x800) == 0) )
        {
          *((_DWORD *)v4 + 128) = 1000000;
          v61 = 1000000;
        }
      }
      v62 = RaisePower(v61, v60, 0);
      v63 = *((_DWORD *)v4 + 125);
      *((_DWORD *)v4 + 128) = v62;
      v64 = MulFD6(v63, 4095);
      v65 = *((_DWORD *)v4 + 126);
      *((_WORD *)v4 + 247) = v64 + 1;
      v66 = MulFD6(v65, 4095);
      v67 = *((_DWORD *)v4 + 127);
      *((_WORD *)v4 + 248) = v66 + 1;
      *((_WORD *)v4 + 249) = MulFD6(v67, 4095) + 1;
    }
    else
    {
      v68 = -1;
      v96 = 1;
      LOBYTE(v28) = 1;
      v95[3] = 1;
      v95[2] = 1;
    }
    v29 = *((unsigned __int16 *)v4 + 114);
    v30 = *((unsigned __int16 *)v4 + 115);
    *((_BYTE *)v4 + 489) = v95[2];
    *((_BYTE *)v4 + 490) = v95[3];
    *((_BYTE *)v4 + 491) = v96;
    *((_BYTE *)v4 + 492) = v68;
    v95[2] = *((_DWORD *)v4 + 58);
    v95[0] = v29;
    v95[1] = v30;
    v95[3] = v30 + v29;
    *((_BYTE *)v4 + 488) = v28;
    v31 = ComputeChecksum((char *)v95, 0xA819203F, 0x10u);
    v27 = *((_BYTE *)v4 + 74) <= 6u;
    *((_DWORD *)v4 + 17) = v31;
    if ( !v27 )
    {
      *((_BYTE *)v4 + 74) = 3;
    }
    *((_DWORD *)v4 + 56) |= v70;
    result = 1414021956LL;
    v33 = v77;
    *((_WORD *)v4 + 118) = 0x8000;
    *((_WORD *)v4 + 120) = -1;
    *v33 = v4;
  }
  return result;
}
