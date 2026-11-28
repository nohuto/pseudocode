/*
 * XREFs of Deallocate_endpoint_budget @ 0x18002D60C
 * Callers:
 *     Allocate_time_for_endpoint @ 0x18002C9F8 (Allocate_time_for_endpoint.c)
 *     Promote_endpoint_periods @ 0x18002DDB4 (Promote_endpoint_periods.c)
 *     USBPORT_FreeBandwidthUSB20 @ 0x18002E718 (USBPORT_FreeBandwidthUSB20.c)
 * Callees:
 *     Move_ep @ 0x180024C64 (Move_ep.c)
 *     Deallocate_HS @ 0x18002D3AC (Deallocate_HS.c)
 *     OK_to_insert @ 0x18002DBF8 (OK_to_insert.c)
 */

__int64 __fastcall Deallocate_endpoint_budget(__int64 a1, __int64 *a2, int *a3, int a4)
{
  __int64 *v4; // r12
  __int64 v7; // r14
  char v8; // al
  __int64 v9; // rcx
  __int64 i; // r9
  unsigned int j; // r9d
  __int64 v12; // rax
  __int64 v13; // rcx
  unsigned int v14; // r15d
  bool k; // zf
  __int64 v16; // rdx
  __int64 v17; // rsi
  __int64 v18; // rsi
  __int64 v19; // rdi
  __int64 v20; // r8
  __int64 v21; // r11
  unsigned int v22; // ebp
  __int64 v23; // r9
  __int64 v24; // r12
  unsigned int v25; // eax
  int v26; // edi
  unsigned int v27; // edx
  __int64 v28; // r8
  unsigned int v29; // r8d
  int v30; // edi
  __int64 v31; // rdx
  __int64 m; // rax
  __int64 v33; // rcx
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rax
  int v37; // r10d
  int v38; // r9d
  unsigned int v39; // r13d
  int v40; // r9d
  int v41; // eax
  unsigned int v42; // eax
  __int64 v43; // rdx
  __int64 v44; // r8
  unsigned int v45; // ecx
  unsigned int v46; // eax
  unsigned int v47; // esi
  unsigned int v48; // ebp
  unsigned int v49; // r12d
  int v50; // eax
  int v51; // r15d
  __int64 v52; // r10
  __int64 v53; // r8
  __int64 v54; // rdx
  __int64 v55; // rcx
  int v56; // edx
  int v57; // r9d
  unsigned int v58; // eax
  int v59; // [rsp+30h] [rbp-68h] BYREF
  int v60; // [rsp+38h] [rbp-60h]
  unsigned int v61; // [rsp+40h] [rbp-58h]
  unsigned int v62; // [rsp+A0h] [rbp+8h]
  int v65; // [rsp+B8h] [rbp+20h]

  v65 = a4;
  v4 = a2;
  v59 = 0;
  if ( !*(_WORD *)(a1 + 24) )
    return 0LL;
  v7 = a1 + 16;
  v8 = *(_DWORD *)(a1 + 8) & 0x60;
  v9 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 3072LL);
  if ( v8 == 64 )
  {
    if ( *(_DWORD *)(v9 + 1040) == 2 )
    {
      for ( i = *(char *)(a1 + 31) + 8 * (unsigned int)*(unsigned __int8 *)(a1 + 30);
            (unsigned int)i < 0x100;
            i = (unsigned __int16)*(_DWORD *)(a1 + 28) + (unsigned int)i )
      {
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v7 + 3072LL) + 4 * i) -= (unsigned __int16)*(_DWORD *)(a1 + 24);
      }
      goto LABEL_112;
    }
  }
  else if ( *(_DWORD *)(v9 + 1040) != 2 )
  {
    for ( j = *(unsigned __int8 *)(a1 + 30); j < 0x20; j += (unsigned __int16)*(_DWORD *)(a1 + 28) )
      *(_DWORD *)(32LL * j + *(_QWORD *)(*(_QWORD *)v7 + 3072LL)) -= (unsigned __int16)*(_DWORD *)(a1 + 24);
    goto LABEL_112;
  }
  v12 = *a2;
  if ( *a2 )
  {
    v13 = 0LL;
    do
    {
      *(_DWORD *)(v12 + 8) &= ~0x80u;
      v12 = a2[++v13];
    }
    while ( v12 );
    v7 = a1 + 16;
  }
  v14 = a4 - *(unsigned __int8 *)(a1 + 30) - 1;
  for ( k = a4 == 0; ; k = v65-- == 1 )
  {
    v61 = v14;
    if ( k )
      break;
    if ( !(v14 % (unsigned __int16)*(_DWORD *)(a1 + 28)) )
    {
      Deallocate_HS(a1, v14);
      v16 = 32 * (v14 + *(unsigned __int8 *)(a1 + 30) + 64LL);
      *(_WORD *)(v16 + *(_QWORD *)v7) -= *(_WORD *)(a1 + 24);
    }
    v17 = *(_QWORD *)v7 + 32LL * (v14 + *(unsigned __int8 *)(a1 + 30));
    if ( (*(_BYTE *)(a1 + 8) & 0xF) == 3 )
      v18 = *(_QWORD *)(v17 + 2064);
    else
      v18 = *(_QWORD *)(v17 + 2072);
    v19 = *(_QWORD *)(v18 + 40);
    if ( (unsigned __int16)*(_DWORD *)(a1 + 24) > 0x243u )
    {
      while ( v19 )
      {
        v18 = v19;
        v19 = *(_QWORD *)(v19 + 40);
      }
      v19 = a1;
    }
    else
    {
      while ( v19 && !(unsigned int)OK_to_insert(v19, a1) )
      {
        v18 = v19;
        v19 = *(_QWORD *)(v19 + 40);
      }
      if ( (*(_BYTE *)(a1 + 8) & 0xF) == 3 && v19 )
      {
        v20 = v18;
        while ( (unsigned __int16)*(_DWORD *)(v19 + 28) == (unsigned __int16)*(_DWORD *)(a1 + 28) && v19 != a1 )
        {
          v18 = v19;
          v19 = *(_QWORD *)(v19 + 40);
          if ( !v19 )
          {
            v19 = *(_QWORD *)(v20 + 40);
            v18 = v20;
            break;
          }
        }
      }
    }
    if ( !(v14 % (unsigned __int16)*(_DWORD *)(a1 + 28)) )
    {
      if ( (unsigned __int16)*(_DWORD *)(a1 + 24) > 0x243u )
      {
        *(_QWORD *)(32LL * (v14 + *(unsigned __int8 *)(a1 + 30)) + *(_QWORD *)v7 + 2056) = 0LL;
      }
      else if ( v19 == a1 )
      {
        *(_QWORD *)(v18 + 40) = *(_QWORD *)(v19 + 40);
        v19 = *(_QWORD *)(v19 + 40);
      }
    }
    v21 = a1;
    v22 = (unsigned __int16)*(_DWORD *)(a1 + 28);
    v62 = v22;
    if ( (*(_BYTE *)(a1 + 8) & 0xF) == 3 )
    {
      v23 = *(unsigned __int16 *)(a1 + 26);
      v24 = *(_QWORD *)(32LL * (v14 + *(unsigned __int8 *)(a1 + 30)) + *(_QWORD *)v7 + 2064);
      v25 = (unsigned __int16)*(_DWORD *)(a1 + 24);
      v26 = v25 + v23;
      if ( v25 > 0x243 && v22 != 1 )
      {
        v27 = 0;
        if ( (unsigned __int16)*(_DWORD *)(a1 + 28) )
        {
          do
          {
            if ( v27 != *(unsigned __int8 *)(a1 + 30) )
            {
              v28 = *(_QWORD *)(32LL * v27 + *(_QWORD *)v7 + 2056);
              if ( v28 )
              {
                v29 = (unsigned __int16)*(_DWORD *)(v28 + 24) + *(unsigned __int16 *)(v28 + 26);
                if ( v29 - 1 > (unsigned int)v23 )
                {
                  v23 = v29;
                  if ( v26 == v29 )
                    break;
                }
              }
            }
            ++v27;
          }
          while ( v27 < v22 );
        }
      }
      v30 = v26 - v23;
      if ( v30 )
      {
        if ( (unsigned __int16)*(_DWORD *)(a1 + 24) > 0x243u )
        {
          if ( (unsigned __int16)*(_DWORD *)(v18 + 28) < v22 )
            v22 = (unsigned __int16)*(_DWORD *)(v18 + 28);
          v62 = v22;
        }
        if ( v18 != v24 )
        {
          do
          {
            if ( v30 > 0 && !(unsigned int)Move_ep(v18, -v30, a2, v23, *a3, &v59) )
              break;
            v31 = v18;
            v18 = *(_QWORD *)(32LL * (v14 + *(unsigned __int8 *)(a1 + 30)) + *(_QWORD *)v7 + 2064);
            for ( m = *(_QWORD *)(v18 + 40); m != v31; m = *(_QWORD *)(m + 40) )
              v18 = m;
          }
          while ( v18 != v24 );
          v22 = v62;
          v21 = a1;
        }
      }
      v4 = a2;
      v33 = 32LL * (v14 + *(unsigned __int8 *)(a1 + 30));
      v18 = *(_QWORD *)(*(_QWORD *)(v33 + *(_QWORD *)v7 + 2064) + 40LL);
      v19 = *(_QWORD *)(*(_QWORD *)(v33 + *(_QWORD *)v7 + 2072) + 40LL);
      if ( !v18 )
      {
        v18 = *(_QWORD *)(v33 + *(_QWORD *)v7 + 2072);
        if ( *(_QWORD *)(v33 + *(_QWORD *)v7 + 2056) )
          v18 = *(_QWORD *)(v33 + *(_QWORD *)v7 + 2056);
      }
    }
    if ( (*(_DWORD *)(a1 + 8) & 0xF) == 2 )
    {
      v34 = *(_QWORD *)v7;
      v35 = 32LL * (v14 + *(unsigned __int8 *)(a1 + 30));
      if ( v18 == *(_QWORD *)(v35 + *(_QWORD *)v7 + 2072) )
      {
        v36 = *(_QWORD *)(v35 + v34 + 2064);
        if ( *(_QWORD *)(v36 + 40) )
        {
          v18 = *(_QWORD *)(v36 + 40);
        }
        else if ( *(_QWORD *)(v35 + v34 + 2056) )
        {
          v18 = *(_QWORD *)(v35 + v34 + 2056);
        }
      }
    }
    if ( v19 )
    {
      while ( 1 )
      {
        v37 = *(_DWORD *)(v19 + 28);
        v38 = *(unsigned __int16 *)(v19 + 26);
        v39 = *(unsigned __int16 *)(v18 + 26) + (unsigned __int16)*(_DWORD *)(v18 + 24);
        if ( v22 <= (unsigned __int16)v37 && *(_BYTE *)(v21 + 30) == *(_BYTE *)(v19 + 30) )
        {
          v40 = v38 - v39;
          if ( v40 <= 0 )
            goto LABEL_109;
          v41 = Move_ep(v19, -v40, v4, (unsigned int)-v40, *a3, &v59);
          goto LABEL_105;
        }
        if ( (unsigned __int16)v37 == 1 )
          break;
        v42 = (unsigned __int16)*(_DWORD *)(a1 + 28);
        if ( v42 == 1 )
          break;
        if ( (unsigned __int16)v37 < v42 )
        {
          v43 = a1;
          v44 = v19;
        }
        else
        {
          v43 = v19;
          v44 = a1;
        }
        v45 = (unsigned __int16)v37;
        if ( *(unsigned __int8 *)(v43 + 30) % (unsigned int)(unsigned __int16)*(_DWORD *)(v44 + 28) == *(unsigned __int8 *)(v44 + 30) )
          goto LABEL_88;
        v46 = 32;
LABEL_89:
        v47 = *(unsigned __int8 *)(v19 + 30);
        v48 = 0;
        v49 = v46 / v45;
        if ( v46 / v45 )
        {
          v50 = *(unsigned __int8 *)(v21 + 30);
          v60 = v50;
          v51 = (unsigned __int16)v37;
          do
          {
            if ( v47 != v50 )
            {
              v52 = *(_QWORD *)v7;
              v53 = 32LL * v47;
              v54 = *(_QWORD *)(*(_QWORD *)(v53 + *(_QWORD *)v7 + 2064) + 40LL);
              v55 = *(_QWORD *)(*(_QWORD *)(v53 + *(_QWORD *)v7 + 2072) + 40LL);
              if ( !v54 )
              {
                v54 = *(_QWORD *)(v53 + *(_QWORD *)v7 + 2072);
                if ( *(_QWORD *)(v53 + v52 + 2056) )
                  v54 = *(_QWORD *)(v53 + v52 + 2056);
              }
              while ( v55 && v55 != v19 )
              {
                v54 = v55;
                v55 = *(_QWORD *)(v55 + 40);
              }
              v56 = (unsigned __int16)*(_DWORD *)(v54 + 24) + *(unsigned __int16 *)(v54 + 26);
              if ( v56 - 1 > v39 )
              {
                v39 = v56;
                if ( v38 == v56 )
                  break;
              }
              v50 = v60;
            }
            v47 += v51;
            ++v48;
          }
          while ( v48 < v49 );
        }
        v57 = v38 - v39;
        if ( v57 <= 0 )
        {
LABEL_109:
          v14 = v61;
          goto LABEL_110;
        }
        v4 = a2;
        v41 = Move_ep(v19, -v57, a2, (unsigned int)-v57, *a3, &v59);
        v22 = v62;
LABEL_105:
        if ( v41 )
        {
          v21 = v19;
          v58 = (unsigned __int16)*(_DWORD *)(v19 + 28);
          v18 = v19;
          v19 = *(_QWORD *)(v19 + 40);
          if ( v22 > v58 )
            v22 = v58;
          v62 = v22;
          if ( v19 )
            continue;
        }
        goto LABEL_109;
      }
      v45 = (unsigned __int16)v37;
LABEL_88:
      v46 = v22;
      goto LABEL_89;
    }
LABEL_110:
    v4 = a2;
    --v14;
  }
LABEL_112:
  *(_WORD *)(a1 + 24) = 0;
  return 1LL;
}
