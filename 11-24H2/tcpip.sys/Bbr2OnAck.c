/*
 * XREFs of Bbr2OnAck
 * Callers:
 *     TcpTcbFastDatagram
 *     TcpTcbProcessCarefulCumulativeAck
 *     TcpTcbProcessNonCumulativeAck
 * Callees:
 *     bbr2_inflight_with_headroom
 *     bbr2_is_inflight_too_high
 *     bbr2_is_probing_bandwidth
 *     bbr_bdp
 *     bbr_check_drain_AND_update_cycle_phase_AND_update_min_rtt
 *     bbr_probe_rtt_cwnd
 *     bbr_set_pacing_rate
 */

unsigned int __fastcall Bbr2OnAck(__int64 a1, __int64 a2, unsigned int a3)
{
  int v3; // edi
  unsigned __int64 v4; // r11
  unsigned int v5; // r9d
  unsigned int v6; // r15d
  int v9; // esi
  unsigned int v10; // edx
  __int16 v11; // cx
  unsigned __int64 v12; // r9
  __int64 v13; // rax
  int v14; // r10d
  unsigned int v15; // ecx
  int v16; // ebp
  int v17; // eax
  unsigned int v18; // ecx
  unsigned int v19; // r8d
  int v20; // r10d
  unsigned int v21; // eax
  unsigned int v22; // r13d
  unsigned int v23; // r12d
  int v24; // r15d
  unsigned int v25; // r10d
  int v26; // ecx
  unsigned int v27; // ecx
  unsigned int v28; // eax
  unsigned int v29; // r8d
  unsigned int v30; // ecx
  unsigned int v31; // r9d
  unsigned int v32; // edx
  unsigned int v33; // eax
  int v34; // edx
  __int64 v35; // r8
  int v36; // ecx
  unsigned __int64 v37; // r8
  unsigned int v38; // ecx
  int v39; // r9d
  unsigned int v40; // ecx
  unsigned __int64 v41; // r9
  unsigned int v42; // eax
  __int64 v43; // r9
  int v44; // r11d
  int v45; // r8d
  unsigned int v46; // ecx
  int v47; // eax
  unsigned int v48; // eax
  unsigned int v49; // esi
  unsigned int v50; // eax
  unsigned int v51; // ecx
  int v52; // r15d
  unsigned int v53; // r9d
  int v54; // r13d
  __int16 v55; // r12
  unsigned int v56; // r10d
  unsigned int v57; // eax
  unsigned int v58; // r8d
  unsigned int v59; // esi
  unsigned __int16 v60; // bp
  unsigned __int16 v61; // r11
  unsigned int v62; // ecx
  int v63; // r12d
  unsigned __int16 v64; // ax
  unsigned __int64 v65; // rcx
  unsigned int v66; // r8d
  unsigned int v67; // ecx
  unsigned int v68; // edx
  unsigned int v69; // eax
  unsigned int v70; // eax
  unsigned int v71; // esi
  int v72; // ebp
  unsigned int v73; // eax
  unsigned int v74; // ecx
  unsigned int v75; // r8d
  unsigned int v76; // ecx
  int v77; // eax
  bool v78; // cc
  int v79; // eax
  int v80; // edi
  unsigned int result; // eax
  unsigned int v82; // eax
  unsigned int v83; // edx
  unsigned int v84; // edx
  unsigned int v85; // edx
  unsigned int v86; // ebp
  unsigned __int64 v87; // rax
  unsigned int v88; // r8d
  int v89; // r9d
  int v90; // r10d
  unsigned int v91; // eax
  unsigned int v92; // r9d
  unsigned int v93; // eax
  unsigned int v94; // r8d
  unsigned int v95; // ecx
  unsigned int v96; // eax
  unsigned int v97; // esi
  unsigned int v98; // esi
  unsigned int v99; // eax
  __int64 v100; // r8
  int v101; // ecx
  unsigned __int64 v102; // rcx
  int v103; // eax
  unsigned __int64 v104; // rcx
  int v105; // r10d
  unsigned int v106; // edx
  unsigned int v107; // edx
  unsigned int v108; // r9d
  unsigned int v109; // eax
  int v110; // [rsp+60h] [rbp+8h]

  v3 = 0;
  v4 = *(int *)(a2 + 24);
  v5 = *(_DWORD *)(a1 + 240) & 0xFFFFFFF7;
  *(_DWORD *)(a1 + 240) = v5;
  v6 = a3;
  LOWORD(v9) = v5;
  if ( (int)v4 <= 0 || *(_DWORD *)(a2 + 8) - *(_DWORD *)(a1 + 228) < 0 )
  {
    LODWORD(v12) = 0;
    if ( (int)v4 <= 0 )
    {
      goto LABEL_9;
    }
  }
  else
  {
    v9 = v5 | 8;
    v10 = *(_DWORD *)(a1 + 324);
    v11 = 255;
    *(_DWORD *)(a1 + 228) = *(_QWORD *)(a1 + 1072) / (unsigned __int64)*(unsigned int *)(a1 + 176);
    LODWORD(v12) = 0;
    *(_DWORD *)(a1 + 240) = v9;
    if ( (unsigned int)(unsigned __int8)(v10 >> 3) + 1 < 0xFF )
    {
      v11 = (unsigned __int8)(v10 >> 3) + 1;
    }
    *(_DWORD *)(a1 + 324) = v10 ^ ((unsigned __int16)v10 ^ (unsigned __int16)(8 * v11)) & 0x7F8;
  }
  v13 = *(int *)(a2 + 20);
  if ( (int)v13 >= 0 )
  {
    v12 = (v4 + (v13 << 24) - 1) / v4;
  }
LABEL_9:
  v110 = *(_DWORD *)(a1 + 332);
  v14 = v110;
  if ( (v9 & 0x200) == 0 || (v110 & 0x20000000) == 0 || !*(_BYTE *)(a2 + 40) )
  {
    goto LABEL_19;
  }
  v15 = *(_DWORD *)(a1 + 292);
  if ( v15 <= *(_DWORD *)(a1 + 296) )
  {
    v15 = *(_DWORD *)(a1 + 296);
  }
  if ( (unsigned int)v12 < v15 && (*(_DWORD *)(a1 + 324) & 0x1000) == 0 )
  {
    v16 = *(_DWORD *)(a1 + 208);
    bbr_check_drain_AND_update_cycle_phase_AND_update_min_rtt(a1, a2, a3);
    v17 = *(_DWORD *)(a1 + 240);
    if ( (((unsigned __int8)v17 ^ (unsigned __int8)v9) & 7) == 0 && *(_DWORD *)(a1 + 208) == v16 && (v17 & 0x200) != 0 )
    {
      goto LABEL_102;
    }
  }
  else
  {
LABEL_19:
    v18 = *(_DWORD *)(a1 + 324) & 0xFFFFF7FF;
    *(_DWORD *)(a1 + 324) = v18;
    if ( (int)v4 > 0 && *(_DWORD *)(a2 + 36) )
    {
      v19 = *(_DWORD *)(a1 + 296);
      if ( !*(_BYTE *)(a2 + 40) )
      {
        goto LABEL_22;
      }
      v82 = *(_DWORD *)(a1 + 292);
      if ( v82 <= v19 )
      {
        v82 = *(_DWORD *)(a1 + 296);
      }
      if ( (unsigned int)v12 >= v82 )
      {
LABEL_22:
        if ( (unsigned int)v12 > v19 )
        {
          v19 = v12;
        }
        *(_DWORD *)(a1 + 296) = v19;
      }
      v20 = 0;
      v21 = *(_DWORD *)(a1 + 284);
      v22 = v12;
      v23 = *(_DWORD *)(a1 + 300);
      if ( *(int *)(a2 + 32) > 0 )
      {
        v20 = 4096;
      }
      v24 = *(_DWORD *)(a2 + 20);
      v25 = v18 & 0xFFFFEFFF ^ (v18 | v20) & 0x1000;
      v26 = *(_DWORD *)(a2 + 8);
      *(_DWORD *)(a1 + 324) = v25;
      if ( v21 > (unsigned int)v12 )
      {
        v22 = v21;
      }
      *(_DWORD *)(a1 + 284) = v22;
      if ( (int)v23 <= v24 )
      {
        v23 = v24;
      }
      v27 = (unsigned int)(v26 - *(_DWORD *)(a1 + 268)) >> 31;
      *(_DWORD *)(a1 + 300) = v23;
      if ( !(_BYTE)v27 )
      {
        v86 = *(_DWORD *)(a1 + 176);
        v87 = *(_QWORD *)(a1 + 1072) / (unsigned __int64)v86;
        *(_DWORD *)(a1 + 324) = v25 | 0x800;
        *(_DWORD *)(a1 + 268) = v87;
        if ( !bbr2_is_probing_bandwidth(a1) && (v90 & 0x1000) != 0 )
        {
          v98 = *(_DWORD *)(a1 + 288);
          if ( v98 == -1 )
          {
            v98 = *(_DWORD *)(a1 + 292);
            if ( v98 <= v88 )
            {
              v98 = v88;
            }
          }
          v99 = *(_DWORD *)(a1 + 304);
          if ( v99 == -1 )
          {
            v99 = *(_DWORD *)(a1 + 196) / v86;
          }
          v100 = 256 - (unsigned int)(unsigned __int8)*(_DWORD *)(a1 + 360);
          v101 = v22;
          if ( v22 <= (v100 * (unsigned __int64)v98) >> 8 )
          {
            v101 = (v100 * (unsigned __int64)v98) >> 8;
          }
          *(_DWORD *)(a1 + 288) = v101;
          v102 = v100 * v99;
          v103 = v23;
          v104 = v102 >> 8;
          if ( v23 <= v104 )
          {
            v103 = v104;
          }
          *(_DWORD *)(a1 + 304) = v103;
        }
        *(_DWORD *)(a1 + 284) = v89;
        *(_DWORD *)(a1 + 324) = v90 & 0xFFFFEFFF;
        *(_DWORD *)(a1 + 300) = v24;
      }
      v6 = a3;
      v14 = v110;
    }
    v28 = *(unsigned __int16 *)(a1 + 342);
    if ( (v28 & 0x7FF) != 0 && *(_DWORD *)(a2 + 36) && *(int *)(a2 + 20) >= 0 && (int)v4 > 0 )
    {
      v29 = v28 >> 11;
      if ( (*(_DWORD *)(a1 + 240) & 8) != 0 )
      {
        v83 = ((*(_DWORD *)(a1 + 264) >> 20) & 0x1F) + 1;
        if ( v83 > 0x1F )
        {
          v83 = 31;
        }
        v84 = *(_DWORD *)(a1 + 264) ^ (*(_DWORD *)(a1 + 264) ^ (v83 << 20)) & 0x1F00000;
        *(_DWORD *)(a1 + 264) = v84;
        if ( (v14 & 0x10000000) != 0 && (*(_DWORD *)(a1 + 244) & 0x400000) == 0 )
        {
          v29 = 1;
        }
        if ( ((v84 >> 20) & 0x1F) >= v29 )
        {
          v85 = (v84 ^ 0x2000000) & 0xFE0FFFFF;
          *(_DWORD *)(a1 + 264) = v85;
          *(_WORD *)(a1 + 2 * (((unsigned __int64)v85 >> 25) & 1) + 260) = 0;
        }
      }
      v30 = *(_DWORD *)(a1 + 292);
      v31 = 0;
      v32 = *(_DWORD *)(a1 + 296);
      if ( *(_DWORD *)(a1 + 1088) - *(_DWORD *)(a1 + 256) > 0 )
      {
        v31 = *(_DWORD *)(a1 + 1088) - *(_DWORD *)(a1 + 256);
      }
      v33 = *(_DWORD *)(a1 + 292);
      if ( v30 <= v32 )
      {
        v33 = *(_DWORD *)(a1 + 296);
      }
      if ( v33 >= *(_DWORD *)(a1 + 288) )
      {
        v30 = *(_DWORD *)(a1 + 288);
      }
      else if ( v30 <= v32 )
      {
        v30 = *(_DWORD *)(a1 + 296);
      }
      v34 = *(_DWORD *)(a1 + 264);
      v35 = v30;
      v36 = *(_DWORD *)(a2 + 36);
      v37 = ((unsigned __int64)v31 * v35) >> 24;
      if ( (v34 & 0xFFFFFu) <= (unsigned int)v37 || v36 + (v34 & 0xFFFFFu) >= 0x100000 )
      {
        *(_DWORD *)(a1 + 256) = *(_DWORD *)(a1 + 1088);
        LODWORD(v37) = 0;
        v34 &= 0xFFF00000;
      }
      v38 = (v34 & 0xFFFFF) + v36;
      if ( v38 > 0xFFFFF )
      {
        v38 = 0xFFFFF;
      }
      v39 = v38 ^ v34;
      v40 = (v38 & 0xFFFFF) - v37;
      v41 = v34 ^ v39 & 0xFFFFFu;
      v42 = *(_DWORD *)(a1 + 196) / *(_DWORD *)(a1 + 176);
      *(_DWORD *)(a1 + 264) = v41;
      if ( v40 < v42 )
      {
        v42 = v40;
      }
      v43 = (v41 >> 25) & 1;
      if ( v42 > *(unsigned __int16 *)(a1 + 2 * v43 + 260) )
      {
        *(_WORD *)(a1 + 2 * v43 + 260) = v42;
      }
    }
    v44 = 786432;
    if ( (*(_DWORD *)(a1 + 244) & 0x400000) == 0 )
    {
      if ( *(_DWORD *)(a2 + 32) && (*(_DWORD *)(a1 + 324) & 0xF0000u) < 0xF0000 )
      {
        *(_DWORD *)(a1 + 324) ^= (*(_DWORD *)(a1 + 324) ^ (*(_DWORD *)(a1 + 324) + 0x10000)) & 0xF0000;
      }
      v92 = *(_DWORD *)(a1 + 324);
      if ( ((*(_DWORD *)(a1 + 360) >> 17) & 0xF) != 0
        && (v92 & 0x800) != 0
        && (*(_DWORD *)(a1 + 124) & 0xC0000) == 0x40000
        && (HIWORD(v92) & 0xF) >= ((*(_DWORD *)(a1 + 360) >> 17) & 0xFu)
        && bbr2_is_inflight_too_high(a1, a2) )
      {
        *(_DWORD *)(a1 + 244) = v105 | 0x400000;
        v106 = *(_DWORD *)(a1 + 292);
        if ( v106 <= *(_DWORD *)(a1 + 296) )
        {
          v106 = *(_DWORD *)(a1 + 296);
        }
        *(_DWORD *)(a1 + 308) = bbr_bdp(a1, v106, 256);
      }
      else if ( (v92 & 0x800) != 0 )
      {
        *(_DWORD *)(a1 + 324) = v92 & 0xFFF0FFFF;
      }
    }
    v45 = *(_DWORD *)(a1 + 244);
    if ( (v45 & 0x400000) == 0 && (*(_DWORD *)(a1 + 240) & 8) != 0 && !*(_BYTE *)(a2 + 40) )
    {
      v107 = *(_DWORD *)(a1 + 292);
      v108 = *(_DWORD *)(a1 + 296);
      v109 = v107;
      if ( v107 <= v108 )
      {
        v109 = *(_DWORD *)(a1 + 296);
      }
      if ( v109 < (unsigned int)((*(unsigned int *)(a1 + 252) * (unsigned __int64)(*(_DWORD *)(a1 + 336) & 0x3FF)) >> 8) )
      {
        *(_DWORD *)(a1 + 244) = (v45 ^ (v45 ^ (v45 + 0x800000)) & 0x1800000) & 0xFFBFFFFF | ((v44 & ((v45 ^ (v45 ^ (v45 + 0x800000)) & 0x1800000u) >> 5)) >= (*(_DWORD *)(a1 + 332) & 0x1C0000u)
                                                                                           ? 0x400000
                                                                                           : 0);
      }
      else
      {
        if ( v107 <= v108 )
        {
          v107 = *(_DWORD *)(a1 + 296);
        }
        *(_DWORD *)(a1 + 244) = v45 & 0xFE7FFFFF;
        *(_DWORD *)(a1 + 252) = v107;
      }
    }
    bbr_check_drain_AND_update_cycle_phase_AND_update_min_rtt(a1, a2, v6);
  }
  switch ( *(_DWORD *)(a1 + 240) & 7 )
  {
    case 0:
      v46 = *(_DWORD *)(a1 + 244) ^ (*(_DWORD *)(a1 + 328) ^ *(_DWORD *)(a1 + 244)) & 0x7FF;
LABEL_116:
      v47 = 2 * *(_DWORD *)(a1 + 336);
      goto LABEL_60;
    case 1:
      v46 = *(_DWORD *)(a1 + 244) & 0xFFFFF800 | (*(_DWORD *)(a1 + 328) >> 11) & 0x3FF;
      goto LABEL_116;
    case 2:
      v46 = *(_DWORD *)(a1 + 244) ^ (*(_DWORD *)(a1 + 244) ^ *(unsigned __int16 *)(a1
                                                                                 + 2
                                                                                 * (((unsigned __int64)*(unsigned int *)(a1 + 240) >> 23) & 7)
                                                                                 + 344)) & 0x7FF;
      v47 = *(_DWORD *)(a1 + 328) >> 10;
LABEL_60:
      v48 = v46 ^ (v46 ^ v47) & 0x3FF800;
LABEL_61:
      *(_DWORD *)(a1 + 244) = v48;
      break;
    case 3:
      v48 = *(_DWORD *)(a1 + 244) & 0xFFC00000 | 0x80100;
      goto LABEL_61;
  }
  v49 = *(_DWORD *)(a1 + 292);
  v50 = v49;
  v51 = *(_DWORD *)(a1 + 296);
  if ( v49 <= v51 )
  {
    v50 = *(_DWORD *)(a1 + 296);
  }
  if ( v50 >= *(_DWORD *)(a1 + 288) )
  {
    v49 = *(_DWORD *)(a1 + 288);
  }
  else if ( v49 <= v51 )
  {
    v49 = *(_DWORD *)(a1 + 296);
  }
  bbr_set_pacing_rate((unsigned int *)a1, v49, *(_DWORD *)(a1 + 244) & 0x7FF);
  v52 = *(_DWORD *)(a2 + 36);
  if ( v52 )
  {
    v54 = bbr_bdp(a1, v49, (*(_DWORD *)(a1 + 244) >> 11) & 0x7FF);
    v55 = *(_WORD *)(a1 + 342);
    if ( (v55 & 0x7FF) != 0 && ((v53 & 0x400000) != 0 || (*(_DWORD *)(a1 + 332) & 0x10000000) != 0) )
    {
      v56 = *(_DWORD *)(a1 + 292);
      v57 = v56;
      v58 = *(_DWORD *)(a1 + 296);
      v59 = *(_DWORD *)(a1 + 288);
      v60 = *(_WORD *)(a1 + 260);
      if ( v56 <= v58 )
      {
        v57 = *(_DWORD *)(a1 + 296);
      }
      v61 = *(_WORD *)(a1 + 262);
      if ( v57 >= v59 )
      {
        v62 = *(_DWORD *)(a1 + 288);
      }
      else
      {
        v62 = *(_DWORD *)(a1 + 292);
        if ( v56 <= v58 )
        {
          v62 = *(_DWORD *)(a1 + 296);
        }
      }
      v63 = v55 & 0x7FF;
      v64 = *(_WORD *)(a1 + 260);
      if ( v60 <= v61 )
      {
        v64 = *(_WORD *)(a1 + 262);
      }
      if ( (unsigned __int64)(v63 * (unsigned int)v64) >> 8 >= (100000 * (unsigned __int64)v62) >> 24 )
      {
        v91 = *(_DWORD *)(a1 + 296);
        if ( v56 > v58 )
        {
          v91 = *(_DWORD *)(a1 + 292);
        }
        if ( v91 >= v59 )
        {
          v58 = *(_DWORD *)(a1 + 288);
        }
        else if ( v56 > v58 )
        {
          v58 = *(_DWORD *)(a1 + 292);
        }
        v65 = (100000 * (unsigned __int64)v58) >> 24;
      }
      else
      {
        if ( v60 > v61 )
        {
          v61 = *(_WORD *)(a1 + 260);
        }
        v65 = (unsigned __int64)(v63 * (unsigned int)v61) >> 8;
      }
      v54 += v65;
    }
    v66 = *(_DWORD *)(a1 + 176);
    v67 = *(_DWORD *)(a1 + 240) & 0xFFFFFDFF;
    v68 = *(_DWORD *)(a1 + 196);
    v69 = v54 * v66;
    *(_DWORD *)(a1 + 240) = v67;
    if ( (v53 & 0x400000) != 0 )
    {
      if ( v66 * v52 + v68 < v69 )
      {
        v69 = v66 * v52 + v68;
      }
      else
      {
        *(_DWORD *)(a1 + 240) = v67 | 0x200;
      }
    }
    else if ( v68 >= v69 && v68 >= 2 * v66 * (v53 >> 25) )
    {
      v69 = v68;
      *(_DWORD *)(a1 + 240) = v67 | 0x200;
    }
    else
    {
      v69 = v68 + v66 * v52;
    }
    v70 = v69 / v66;
    if ( v70 <= (*(_DWORD *)(a1 + 332) & 0xFu) )
    {
      v70 = *(_DWORD *)(a1 + 332) & 0xF;
    }
    *(_DWORD *)(a1 + 196) = v66 * v70;
  }
  v71 = *(_DWORD *)(a1 + 196);
  v72 = *(_DWORD *)(a1 + 240);
  if ( v71 >= *(_DWORD *)(a1 + 164) )
  {
    v71 = *(_DWORD *)(a1 + 164);
  }
  *(_DWORD *)(a1 + 196) = v71;
  if ( (v72 & 7) == 3 )
  {
    v93 = bbr_probe_rtt_cwnd((_DWORD *)a1);
    v94 = *(_DWORD *)(a1 + 176);
    v95 = v93;
    v96 = v71 / v94;
    v97 = v95;
    if ( v96 < v95 )
    {
      v97 = v96;
    }
    v71 = v94 * v97;
    *(_DWORD *)(a1 + 196) = v71;
  }
  if ( (*(_DWORD *)(a1 + 324) & 0x100000) != 0 )
  {
    if ( (v72 & 7) == 2 )
    {
      if ( (v72 & 0x3800000) != 0x1000000 )
      {
        v73 = *(_DWORD *)(a1 + 308);
        goto LABEL_95;
      }
    }
    else if ( (v72 & 7) != 3 )
    {
      v73 = -1;
      goto LABEL_95;
    }
    v73 = bbr2_inflight_with_headroom((unsigned int *)a1);
LABEL_95:
    v74 = *(_DWORD *)(a1 + 304);
    if ( v73 < v74 )
    {
      v74 = v73;
    }
    v75 = *(_DWORD *)(a1 + 332) & 0xF;
    if ( v74 > v75 )
    {
      v75 = v74;
    }
    v76 = *(_DWORD *)(a1 + 176);
    v77 = v71 / v76;
    if ( v75 < v71 / v76 )
    {
      v77 = v75;
    }
    *(_DWORD *)(a1 + 196) = v76 * v77;
  }
LABEL_102:
  v78 = *(_DWORD *)(a2 + 16) <= 0;
  *(_DWORD *)(a1 + 236) = (*(_DWORD *)(a1 + 124) >> 18) & 3;
  v79 = *(_DWORD *)(a1 + 264);
  if ( !v78 )
  {
    v3 = 0x10000000;
  }
  v80 = v79 | v3;
  result = v79 & 0xEFFFFFFF;
  *(_DWORD *)(a1 + 264) = result ^ v80 & 0x10000000;
  return result;
}
