/*
 * XREFs of Allocate_time_for_endpoint @ 0x18002C9F8
 * Callers:
 *     Promote_endpoint_periods @ 0x18002DDB4 (Promote_endpoint_periods.c)
 *     USB2LIB_AllocUsb2BusTime @ 0x18002DF98 (USB2LIB_AllocUsb2BusTime.c)
 * Callees:
 *     Move_ep @ 0x180024C64 (Move_ep.c)
 *     Allocate_HS @ 0x180024D9C (Allocate_HS.c)
 *     Allocate_check @ 0x1800252A4 (Allocate_check.c)
 *     Compute_ep_start_time @ 0x18002D24C (Compute_ep_start_time.c)
 *     Compute_nonsplit_overhead @ 0x18002D344 (Compute_nonsplit_overhead.c)
 *     Deallocate_endpoint_budget @ 0x18002D60C (Deallocate_endpoint_budget.c)
 *     OK_to_insert @ 0x18002DBF8 (OK_to_insert.c)
 */

__int64 __fastcall Allocate_time_for_endpoint(__int64 a1, __int64 *a2, int *a3)
{
  unsigned int v4; // esi
  __int64 v5; // r14
  __int64 v6; // r9
  __int16 v7; // ax
  __int64 v8; // rdx
  _DWORD *v9; // rdi
  __int16 v10; // ax
  int v11; // r10d
  _WORD *v12; // r11
  __int64 v13; // r11
  int v14; // eax
  int v15; // ecx
  int v16; // r11d
  __int64 i; // r10
  __int64 v19; // r10
  unsigned int *v20; // rax
  __int64 v21; // r9
  __int16 v22; // ax
  __int64 v23; // rdx
  __int16 v24; // ax
  unsigned int v25; // edi
  int v26; // eax
  __int64 v27; // r10
  __int64 v28; // r11
  unsigned int j; // r9d
  unsigned int v30; // r8d
  __int16 v31; // ax
  unsigned int k; // edx
  int v33; // edx
  int v34; // r15d
  int v35; // ecx
  __int16 v36; // r8
  __int16 v37; // r8
  __int64 v38; // r9
  __int16 v39; // dx
  unsigned int v40; // eax
  int v41; // r11d
  int v42; // r12d
  __int64 v43; // r8
  __int64 v44; // rcx
  __int64 v45; // r14
  __int64 v46; // rdi
  unsigned int started; // eax
  __int64 *v48; // r14
  __int64 v49; // rcx
  __int64 m; // rax
  unsigned int v51; // r10d
  unsigned int v52; // r15d
  __int64 v53; // rcx
  __int64 v54; // rdi
  __int64 v55; // r12
  __int64 v56; // rcx
  __int64 v57; // rdx
  __int64 v58; // rax
  int v59; // ecx
  int v60; // edi
  __int64 v61; // rcx
  int v62; // eax
  __int64 v63; // r14
  __int64 *v64; // r13
  int *v65; // r15
  int v66; // eax
  __int64 v67; // rcx
  __int64 v68; // r9
  int v69; // eax
  __int64 v70; // r8
  __int64 v71; // rdx
  __int64 v72; // r9
  __int64 v73; // rcx
  __int64 v74; // rdi
  int v75; // edx
  int v76; // r14d
  unsigned int v77; // ecx
  int *v78; // r12
  int v79; // r14d
  int v80; // eax
  __int64 v81; // r14
  __int64 n; // rdi
  int v83; // eax
  unsigned int v84; // r8d
  unsigned int v85; // r10d
  int v86; // r12d
  int v87; // eax
  int *v88; // r13
  int v89; // eax
  int HS; // eax
  __int64 v91; // r8
  int *v92; // r8
  unsigned int v93; // [rsp+30h] [rbp-18h]
  int v94; // [rsp+34h] [rbp-14h]
  unsigned int v95; // [rsp+38h] [rbp-10h]
  unsigned int v96; // [rsp+90h] [rbp+48h] BYREF
  __int64 *v97; // [rsp+98h] [rbp+50h]
  int *v98; // [rsp+A0h] [rbp+58h]
  int v99; // [rsp+A8h] [rbp+60h] BYREF

  v98 = a3;
  v97 = a2;
  *(_DWORD *)(a1 + 32) &= 0xFFFFFF00;
  v99 = 0;
  *(_WORD *)(a1 + 30) = 0;
  v4 = 1;
  if ( *(_WORD *)(a1 + 24) )
    return 0LL;
  if ( (*(_DWORD *)(a1 + 8) & 0x60) == 0x40 )
  {
    v5 = *(_QWORD *)(a1 + 16);
    v6 = **(unsigned int **)(v5 + 3072);
    v7 = 256;
    if ( *(_WORD *)(a1 + 6) <= 0x100u )
      v7 = *(_WORD *)(a1 + 6);
    v8 = 1LL;
    *(_WORD *)(a1 + 28) = v7;
    v9 = (_DWORD *)(a1 + 24);
    if ( (unsigned __int16)*(_DWORD *)(a1 + 28) > 1u )
    {
      do
      {
        a3 = (int *)*(unsigned int *)(*(_QWORD *)(v5 + 3072) + 4LL * (unsigned int)v8);
        if ( (unsigned int)a3 < (unsigned int)v6 )
        {
          v6 = (unsigned int)a3;
          *(_BYTE *)(a1 + 30) = (unsigned int)v8 >> 3;
          *(_BYTE *)(a1 + 31) = v8 & 7;
        }
        v8 = (unsigned int)(v8 + 1);
      }
      while ( (unsigned int)v8 < (unsigned __int16)*(_DWORD *)(a1 + 28) );
      v9 = (_DWORD *)(a1 + 24);
    }
    v10 = Compute_nonsplit_overhead(a1, v8, a3, v6);
    *v12 = *(_DWORD *)(a1 + 4) + v10 + ((unsigned __int16)*(_DWORD *)(a1 + 4) >> 4);
    v13 = (v11 >> 24) + 8 * (unsigned int)*(unsigned __int8 *)(a1 + 30);
    if ( (unsigned int)v13 < 0x100 )
    {
      do
      {
        LOBYTE(v14) = Allocate_check(
                        (unsigned int *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 3072LL) + 4 * v13),
                        (unsigned __int16)*v9,
                        0x1B58u);
        v4 &= -(v14 != 0);
        v15 = *(_DWORD *)(a1 + 28);
        v13 = (unsigned int)(unsigned __int16)v15 + v16;
      }
      while ( (unsigned int)v13 < 0x100 );
      if ( !v4 )
      {
        for ( i = (v15 >> 24) + 8 * (unsigned int)*(unsigned __int8 *)(a1 + 30);
              (unsigned int)i < 0x100;
              i = (unsigned __int16)*(_DWORD *)(a1 + 28) + (unsigned int)i )
        {
          *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 3072LL) + 4 * i) -= (unsigned __int16)*(_DWORD *)(a1 + 24);
        }
      }
    }
    return v4;
  }
  v19 = *(_QWORD *)(a1 + 16);
  v20 = *(unsigned int **)(v19 + 3072);
  if ( v20[260] != 2 )
  {
    v21 = *v20;
    v22 = 32;
    if ( *(_WORD *)(a1 + 6) <= 0x20u )
      v22 = *(_WORD *)(a1 + 6);
    *(_WORD *)(a1 + 28) = v22;
    v23 = 1LL;
    if ( (unsigned __int16)*(_DWORD *)(a1 + 28) > 1u )
    {
      do
      {
        a3 = (int *)*(unsigned int *)(32LL * (unsigned int)v23 + *(_QWORD *)(v19 + 3072));
        if ( (unsigned int)a3 < (unsigned int)v21 )
        {
          v21 = (unsigned int)a3;
          *(_BYTE *)(a1 + 30) = v23;
        }
        v23 = (unsigned int)(v23 + 1);
      }
      while ( (unsigned int)v23 < (unsigned __int16)*(_DWORD *)(a1 + 28) );
    }
    v24 = Compute_nonsplit_overhead(a1, v23, a3, v21);
    v25 = *(unsigned __int8 *)(a1 + 30);
    *(_WORD *)(a1 + 24) = *(_DWORD *)(a1 + 4) * ((*(_DWORD *)(a1 + 8) & 0x60) != 0 ? 1 : 8)
                        + v24
                        + ((unsigned int)((unsigned __int16)*(_DWORD *)(a1 + 4)
                                        * ((*(_DWORD *)(a1 + 8) & 0x60) != 0 ? 1 : 8)) >> 4);
    if ( v25 < 0x20 )
    {
      do
      {
        v96 = *(_DWORD *)(32LL * v25 + *(_QWORD *)(*(_QWORD *)(a1 + 16) + 3072LL));
        LOBYTE(v26) = Allocate_check(&v96, (unsigned __int16)*(_DWORD *)(a1 + 24), 0x485u);
        *(_DWORD *)(v28 + v27) = v96;
        v4 &= -(v26 != 0);
        v25 += (unsigned __int16)*(_DWORD *)(a1 + 28);
      }
      while ( v25 < 0x20 );
      if ( !v4 )
      {
        for ( j = *(unsigned __int8 *)(a1 + 30); j < 0x20; j += (unsigned __int16)*(_DWORD *)(a1 + 28) )
          *(_DWORD *)(32LL * j + *(_QWORD *)(*(_QWORD *)(a1 + 16) + 3072LL)) -= (unsigned __int16)*(_DWORD *)(a1 + 24);
      }
    }
    return v4;
  }
  v30 = (unsigned __int16)*(_DWORD *)(v19 + 2048);
  v31 = 32;
  if ( *(_WORD *)(a1 + 6) <= 0x20u )
    v31 = *(_WORD *)(a1 + 6);
  *(_WORD *)(a1 + 28) = v31;
  for ( k = 1; k < (unsigned __int16)*(_DWORD *)(a1 + 28); ++k )
  {
    if ( (unsigned __int16)*(_DWORD *)(32 * (k + 64LL) + v19) < v30 )
    {
      v30 = (unsigned __int16)*(_DWORD *)(32 * (k + 64LL) + v19);
      *(_BYTE *)(a1 + 30) = k;
    }
  }
  v33 = *(_DWORD *)(a1 + 8);
  v34 = v33 << 28 >> 28;
  v35 = v33 & 0x60;
  if ( v34 != 3 )
  {
    v37 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 3080LL);
    if ( v35 == 32 )
      v36 = v37 + 13;
    else
      v36 = v37 + 117;
LABEL_43:
    v38 = 36LL;
    v39 = *(_WORD *)(a1 + 4) * ((v33 & 0x60) != 0 ? 1 : 8);
    v40 = *(unsigned __int8 *)(a1 + 30);
    v96 = v40;
    v41 = 0;
    *(_WORD *)(a1 + 24) = v36 + v39;
    v42 = 0;
    while ( 1 )
    {
      v93 = v38;
      if ( v40 + v42 >= 0x20 )
        break;
      v43 = *(_QWORD *)(a1 + 16);
      v44 = 32LL * (v42 + (unsigned int)*(unsigned __int8 *)(a1 + 30));
      if ( v34 == 3 )
        v45 = *(_QWORD *)(v44 + v43 + 2064);
      else
        v45 = *(_QWORD *)(v44 + v43 + 2072);
      v46 = *(_QWORD *)(v45 + 40);
      if ( *(_QWORD *)(32LL * (v40 + v42) + v43 + 2056) && (unsigned __int16)*(_DWORD *)(a1 + 24) >= 0x243u )
        return 0LL;
      while ( v46 && !(unsigned int)OK_to_insert(v46, a1) )
      {
        v45 = v46;
        v46 = *(_QWORD *)(v46 + 40);
      }
      started = Compute_ep_start_time(v46, a1, v45, v42 + v96);
      v38 = v93;
      if ( started > v93 )
        v38 = started;
      v40 = v96;
      v42 += (unsigned __int16)*(_DWORD *)(a1 + 28);
      v41 = 0;
    }
    *(_WORD *)(a1 + 26) = v38;
    if ( (unsigned __int16)v38 + (unsigned int)(unsigned __int16)*(_DWORD *)(a1 + 24) > 0x485 )
    {
      *(_WORD *)(a1 + 24) = 0;
      return 0LL;
    }
    v48 = v97;
    LODWORD(v49) = 0;
    for ( m = *v97; m; m = v48[v49] )
    {
      *(_DWORD *)(m + 8) &= ~0x80u;
      v49 = (unsigned int)(v49 + 1);
    }
    v51 = 0;
    v52 = -*(unsigned __int8 *)(a1 + 30);
    v94 = 0;
    while ( 1 )
    {
      v95 = v52;
      if ( v51 >= 0x20 )
        return v4;
      v53 = *(_QWORD *)(a1 + 16) + 32LL * (v52 + *(unsigned __int8 *)(a1 + 30));
      if ( (*(_BYTE *)(a1 + 8) & 0xF) != 3 )
      {
        v81 = *(_QWORD *)(v53 + 2072);
        for ( n = *(_QWORD *)(v81 + 40); ; n = *(_QWORD *)(n + 40) )
        {
          if ( !n )
          {
            v84 = (unsigned __int16)*(_DWORD *)(a1 + 24);
            goto LABEL_107;
          }
          v83 = OK_to_insert(n, a1);
          v41 = 0;
          if ( v83 )
            break;
          v81 = n;
        }
        v84 = v93 + (unsigned __int16)*(_DWORD *)(a1 + 24) - *(unsigned __int16 *)(n + 26);
LABEL_107:
        v85 = v52 % (unsigned __int16)*(_DWORD *)(a1 + 28);
        v86 = v85 != 0 ? v84 : 0;
        if ( v86 > 0 )
        {
          v96 = (unsigned __int16)*(_DWORD *)(32 * (v52 + *(unsigned __int8 *)(a1 + 30) + 64LL) + *(_QWORD *)(a1 + 16));
          LOBYTE(v87) = Allocate_check(&v96, v86, 0x485u);
          v4 &= -(v87 != 0);
        }
        if ( n != a1 )
        {
          if ( !v85 )
          {
            if ( !v52 )
              *(_QWORD *)(a1 + 40) = n;
            *(_QWORD *)(v81 + 40) = a1;
          }
          if ( v86 <= 0 )
          {
            v48 = v97;
LABEL_122:
            v78 = v98;
            goto LABEL_125;
          }
          if ( n )
          {
            v48 = v97;
            v88 = v98;
            do
            {
              v89 = Move_ep(n, v86, v48, v38, *v88, &v99);
              v41 = 0;
              v4 &= -(v99 != 0);
              if ( !v89 )
                break;
              n = *(_QWORD *)(n + 40);
            }
            while ( n );
            goto LABEL_122;
          }
        }
        goto LABEL_123;
      }
      v54 = *(_QWORD *)(v53 + 2064);
      v55 = v54;
      v56 = *(_QWORD *)(v54 + 40);
      if ( v56 )
      {
        do
        {
          if ( (unsigned int)OK_to_insert(v56, a1) )
            break;
          v54 = v56;
          v56 = *(_QWORD *)(v56 + 40);
        }
        while ( v56 );
        v41 = 0;
        v48 = v97;
        LODWORD(v38) = v93;
      }
      v57 = *(_QWORD *)(a1 + 16);
      v58 = 32LL * (v52 + *(unsigned __int8 *)(a1 + 30));
      if ( v54 == *(_QWORD *)(v58 + v57 + 2064) )
      {
        if ( !v56 )
        {
          v60 = (unsigned __int16)*(_DWORD *)(a1 + 24);
          goto LABEL_77;
        }
        v61 = *(_QWORD *)(*(_QWORD *)(v58 + v57 + 2072) + 40LL);
        if ( !v61 )
        {
          v60 = v41;
          goto LABEL_77;
        }
        v59 = *(unsigned __int16 *)(v61 + 26);
      }
      else
      {
        v59 = *(unsigned __int16 *)(v54 + 26);
      }
      v60 = v38 + (unsigned __int16)*(_DWORD *)(a1 + 24) - v59;
LABEL_77:
      if ( v60 > 0 )
      {
        v96 = (unsigned __int16)*(_DWORD *)(32 * (v52 + *(unsigned __int8 *)(a1 + 30) + 64LL) + v57);
        LOBYTE(v62) = Allocate_check(&v96, v60, 0x485u);
        if ( !v62 )
        {
          v92 = v98;
LABEL_130:
          Deallocate_endpoint_budget(a1, v48, v92, v51);
          return 0LL;
        }
      }
      v63 = *(_QWORD *)(v55 + 40);
      if ( v63 )
      {
        v64 = v97;
        v65 = v98;
        do
        {
          v66 = OK_to_insert(v63, a1);
          v41 = 0;
          if ( v66 )
            break;
          if ( v60 > 0 )
          {
            v69 = Move_ep(v67, v60, v64, v68, *v65, &v99);
            v41 = 0;
            v4 &= -(v99 != 0);
            if ( !v69 )
              break;
          }
          v55 = v63;
          v63 = *(_QWORD *)(v63 + 40);
        }
        while ( v63 );
        v52 = v95;
      }
      if ( v63 != a1 )
      {
        if ( !(v52 % (unsigned __int16)*(_DWORD *)(a1 + 28)) )
        {
          if ( (unsigned __int16)*(_DWORD *)(a1 + 24) < 0x243u )
          {
            if ( !v52 )
              *(_QWORD *)(a1 + 40) = v63;
            *(_QWORD *)(v55 + 40) = a1;
          }
          else
          {
            *(_QWORD *)(32LL * (v52 + *(unsigned __int8 *)(a1 + 30)) + *(_QWORD *)(a1 + 16) + 2056) = a1;
          }
        }
        v70 = *(_QWORD *)(a1 + 16);
        v71 = 32LL * (v52 + *(unsigned __int8 *)(a1 + 30));
        v72 = *(_QWORD *)(v71 + v70 + 2064);
        v73 = *(_QWORD *)(v72 + 40);
        if ( !v73 )
        {
          v73 = *(_QWORD *)(v71 + v70 + 2064);
          if ( *(_QWORD *)(v71 + v70 + 2056) )
            v73 = *(_QWORD *)(v71 + v70 + 2056);
        }
        v74 = *(_QWORD *)(*(_QWORD *)(v71 + v70 + 2072) + 40LL);
        if ( v74 )
        {
          v75 = *(_DWORD *)(v73 + 24);
          v76 = *(unsigned __int16 *)(v73 + 26);
          v77 = *(unsigned __int16 *)(v74 + 26);
          v78 = v98;
          if ( v76 + (unsigned int)(unsigned __int16)v75 > v77 )
          {
            v79 = (unsigned __int16)v75 + v76 - v77;
            do
            {
              v80 = Move_ep(v74, v79, v97, v72, *v78, &v99);
              v41 = 0;
              v4 &= -(v99 != 0);
              if ( !v80 )
                break;
              v74 = *(_QWORD *)(v74 + 40);
            }
            while ( v74 );
          }
          goto LABEL_124;
        }
      }
LABEL_123:
      v78 = v98;
LABEL_124:
      v48 = v97;
LABEL_125:
      if ( !(v52 % (unsigned __int16)*(_DWORD *)(a1 + 28)) )
      {
        HS = Allocate_HS(a1, v52);
        v91 = 32 * (v52 + *(unsigned __int8 *)(a1 + 30) + 64LL);
        *(_WORD *)(v91 + *(_QWORD *)(a1 + 16)) += *(_WORD *)(a1 + 24);
        v4 &= -(HS != 0);
        v41 = 0;
      }
      v51 = ++v94;
      if ( !v4 )
      {
        v92 = v78;
        goto LABEL_130;
      }
      v38 = v93;
      ++v52;
    }
  }
  if ( v35 == 32 )
  {
    v36 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 3080LL) + 9;
    goto LABEL_43;
  }
  return 0LL;
}
