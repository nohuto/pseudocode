/*
 * XREFs of ?bFoundExactMatch@MAPPER@@QEAAHPEAPEAU_FONTHASH@@H@Z
 * Callers:
 *     ?ppfeGetAMatch@@YAPEAVPFE@@AEAUPARAMETERS@MAPPER@@PEAUtagENUMLOGFONTEXDVW@@PEBGKPEAKPEAU_POINTL@@3@Z
 * Callees:
 *     ?bNearMatch@MAPPER@@QEAAHAEAVPFEOBJ@@PEAEH@Z
 *     ?flFontType@PFEOBJ@@QEAAKXZ
 *     ?GetFontMapperFamilyFallback@@YAPEAU_FONTMAPPERFAMILYFALLBACK@@PEBG@Z
 *     ?iHash@@YAIPEBGI@Z
 *     __security_check_cookie
 *     GetAppCompatFlags2
 */

__int64 __fastcall MAPPER::bFoundExactMatch(MAPPER *this, struct _FONTHASH **a2, int a3)
{
  unsigned int v3; // r13d
  _DWORD *v4; // rax
  MAPPER *v5; // r12
  struct _FONTHASH *v6; // rax
  char *k; // r14
  unsigned __int16 *v9; // r10
  __int64 v10; // rax
  __int64 SessionState; // rax
  __int64 v12; // rdx
  unsigned __int64 v13; // r9
  unsigned __int64 v14; // r15
  __int64 v15; // r10
  unsigned __int16 *v16; // rbx
  unsigned __int64 v17; // rdi
  __int64 v18; // rsi
  unsigned __int64 i; // rsi
  __int64 v20; // rbx
  __int64 v21; // rax
  char v22; // bl
  unsigned __int16 *v23; // rax
  int v24; // ecx
  int v25; // edi
  char *v26; // r9
  unsigned __int16 v27; // r8
  unsigned __int16 *v28; // rdx
  unsigned int j; // eax
  struct _FONTHASH *v30; // rsi
  _WORD *v31; // r9
  char *v32; // r11
  _DWORD *v33; // r10
  __int16 v34; // r8
  _WORD *v35; // rdx
  unsigned int v36; // eax
  char *n; // r15
  char *v38; // r9
  unsigned __int16 v39; // r8
  unsigned __int16 *v40; // rdx
  unsigned int mm; // eax
  char *i2; // r8
  char *v43; // r14
  int v44; // ebx
  __int64 *v45; // rsi
  unsigned __int16 *v46; // rcx
  __int64 v47; // r15
  int v48; // edx
  unsigned int v49; // eax
  int v50; // edx
  int v51; // eax
  unsigned int v52; // edx
  int v53; // eax
  unsigned __int16 *v54; // r15
  __int64 v55; // r12
  MAPPER *v56; // r11
  int v57; // r8d
  __int64 v58; // r10
  _DWORD *v59; // rcx
  int v60; // r9d
  int v61; // eax
  int v62; // eax
  int v63; // eax
  int v64; // ecx
  unsigned int v65; // ebx
  unsigned __int16 *v66; // rdx
  unsigned __int16 *v67; // rcx
  __int64 v68; // rcx
  __int64 v69; // rax
  struct _FONTMAPPERFAMILYFALLBACK *FontMapperFamilyFallback; // rax
  _WORD *v71; // r9
  char *v72; // r10
  __int16 v73; // r8
  _WORD *v74; // rdx
  unsigned int v75; // eax
  char *nn; // r8
  unsigned __int16 *v77; // rax
  unsigned __int16 *m; // rcx
  _WORD *ii; // rcx
  _WORD *i1; // rcx
  char *v81; // rbx
  char *jj; // r8
  _WORD *v83; // r11
  char v84; // al
  _WORD *kk; // rcx
  char *v86; // rbx
  _WORD *v87; // r11
  _WORD *i3; // rcx
  unsigned __int8 v89; // [rsp+20h] [rbp-99h] BYREF
  char v90; // [rsp+21h] [rbp-98h]
  char v91; // [rsp+24h] [rbp-95h] BYREF
  char v92; // [rsp+25h] [rbp-94h]
  char v93; // [rsp+26h] [rbp-93h]
  char *v94; // [rsp+28h] [rbp-91h]
  int v95; // [rsp+30h] [rbp-89h]
  unsigned __int16 *v96; // [rsp+38h] [rbp-81h]
  struct _FONTHASH *v97; // [rsp+40h] [rbp-79h]
  MAPPER *v98; // [rsp+48h] [rbp-71h]
  int v99; // [rsp+50h] [rbp-69h]
  int v100; // [rsp+54h] [rbp-65h]
  unsigned __int64 v101; // [rsp+58h] [rbp-61h] BYREF
  __int64 v102; // [rsp+60h] [rbp-59h]
  UNICODE_STRING SourceString; // [rsp+68h] [rbp-51h] BYREF
  UNICODE_STRING DestinationString; // [rsp+78h] [rbp-41h] BYREF
  __int128 v105; // [rsp+88h] [rbp-31h] BYREF
  char *v106; // [rsp+98h] [rbp-21h]
  _WORD v107[32]; // [rsp+A0h] [rbp-19h] BYREF

  v89 = 1;
  v3 = 0;
  v106 = 0LL;
  v4 = (_DWORD *)*((_QWORD *)this + 29);
  LODWORD(v94) = a3;
  v5 = this;
  v98 = this;
  v105 = 0LL;
  *v4 &= ~1u;
  v6 = *a2;
  v95 = 0;
  v99 = 0;
  v97 = v6;
  if ( !v6 )
  {
    return 0LL;
  }
  k = 0LL;
  v9 = (unsigned __int16 *)*((_QWORD *)this + 2);
  v100 = *((_DWORD *)v6 + 1);
  v10 = *((_QWORD *)this + 1);
  v96 = v9;
  v106 = 0LL;
  v90 = *(_BYTE *)(v10 + 23);
  v92 = v90;
  v93 = v90;
  v91 = v90;
  v105 = 0uLL;
  SessionState = W32GetSessionState(this, a2);
  v101 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v15 = *(_QWORD *)(SessionState + 96);
  v16 = v96;
  v102 = v15;
  SourceString = 0LL;
  v17 = *(_QWORD *)(v15 + 19680);
  v18 = 196LL * *(unsigned int *)(v15 + 19696);
  DestinationString = 0LL;
  for ( i = v17 + v18; v16 < v96 + 31; ++v16 )
  {
    if ( !*v16 )
    {
      break;
    }
  }
  v20 = v16 - v96;
  if ( (_DWORD)v20 )
  {
    SourceString.Buffer = v96;
    SourceString.MaximumLength = 64;
    SourceString.Length = 2 * v20;
    DestinationString.MaximumLength = 64;
    DestinationString.Buffer = v107;
    RtlUpcaseUnicodeString(&DestinationString, &SourceString, 0);
    v15 = v102;
    v13 = 0LL;
  }
  v21 = (int)v20;
  v22 = v90;
  v107[v21] = 0;
  while ( v17 < i )
  {
    v23 = v107;
    do
    {
      v24 = *(unsigned __int16 *)((char *)v23 + v17 + 64 - (_QWORD)v107);
      v12 = (unsigned int)*v23 - v24;
      if ( (_DWORD)v12 )
      {
        break;
      }
      ++v23;
    }
    while ( v24 );
    if ( (_DWORD)v12 )
    {
      goto LABEL_14;
    }
    if ( v17 == *(_QWORD *)(v15 + 19680) )
    {
      if ( (GetAppCompatFlags2(1024LL, v12) & 0x400) != 0 )
      {
        v13 = v17;
        break;
      }
      v13 = v101;
      v15 = v102;
LABEL_14:
      v17 += 196LL;
    }
    else
    {
      if ( (*(_BYTE *)(v17 + 129) & 1) == 0 )
      {
        if ( v22 == *(_BYTE *)(v17 + 128) )
        {
          v14 = v17;
        }
        goto LABEL_14;
      }
      v13 = v17;
      v101 = v17;
      v17 += 196LL;
    }
  }
  v25 = 1;
  if ( v14 || (v14 = v13) != 0 )
  {
    if ( (*(_BYTE *)(v14 + 195) & 1) != 0 )
    {
      v26 = 0LL;
      if ( v96 )
      {
        v27 = *v96;
        v28 = v96;
        for ( j = 0; *v28; LOBYTE(v27) = *v28 )
        {
          ++v28;
          j = (unsigned __int8)v27 + 257 * j;
        }
        v30 = v97;
        for ( k = (char *)*((_QWORD *)v97 + j % *((_DWORD *)v97 + 2) + 5); k; k = *(char **)k )
        {
          for ( m = v96; *m == *(unsigned __int16 *)((char *)m + k - (char *)v96 + 60); ++m )
          {
            if ( !*m )
            {
              if ( (*((_DWORD *)k + 8) & 2) == 0 )
              {
                goto LABEL_25;
              }
              v26 = k;
              break;
            }
          }
        }
        k = v26;
      }
      else
      {
        v30 = v97;
      }
LABEL_25:
      *(_QWORD *)&v105 = k;
      v31 = (_WORD *)(v14 + 130);
      v32 = 0LL;
      v33 = (_DWORD *)((char *)v30 + 8);
      if ( v14 == -130LL )
      {
        n = 0LL;
        *((_QWORD *)&v105 + 1) = 0LL;
      }
      else
      {
        v34 = *v31;
        v35 = (_WORD *)(v14 + 130);
        v36 = 0;
        if ( *v31 )
        {
          do
          {
            ++v35;
            v36 = (unsigned __int8)v34 + 257 * v36;
            LOBYTE(v34) = *v35;
          }
          while ( *v35 );
          v33 = (_DWORD *)((char *)v30 + 8);
        }
        for ( n = (char *)*((_QWORD *)v30 + v36 % *v33 + 5); n; n = *(char **)n )
        {
          for ( ii = v31; *ii == *(_WORD *)((char *)ii + n - (char *)v31 + 60); ++ii )
          {
            if ( !*ii )
            {
              if ( (*((_DWORD *)n + 8) & 2) == 0 )
              {
                goto LABEL_32;
              }
              v32 = n;
              break;
            }
          }
        }
        n = v32;
LABEL_32:
        *((_QWORD *)&v105 + 1) = n;
      }
    }
    else
    {
      v30 = v97;
      v81 = 0LL;
      if ( v14 == -130LL )
      {
        jj = 0LL;
        v94 = 0LL;
      }
      else
      {
        for ( jj = (char *)*((_QWORD *)v97
                           + (unsigned int)iHash((const unsigned __int16 *)(v14 + 130), *((_DWORD *)v97 + 2))
                           + 5); ; jj = *(char **)jj )
        {
          v94 = jj;
          if ( !jj )
          {
            break;
          }
          for ( kk = v83; *kk == *(_WORD *)((char *)kk + jj - (char *)v83 + 60); ++kk )
          {
            if ( !*kk )
            {
              if ( (*((_DWORD *)jj + 8) & 2) == 0 )
              {
                goto LABEL_128;
              }
              v81 = jj;
              break;
            }
          }
        }
        jj = v81;
        v94 = v81;
      }
LABEL_128:
      v84 = *(_BYTE *)(v14 + 194);
      n = v94;
      v92 = v84;
      *((_QWORD *)&v105 + 1) = jj;
    }
  }
  else
  {
    v38 = 0LL;
    if ( v96 )
    {
      v39 = *v96;
      v40 = v96;
      for ( mm = 0; *v40; LOBYTE(v39) = *v40 )
      {
        ++v40;
        mm = (unsigned __int8)v39 + 257 * mm;
      }
      v30 = v97;
      v12 = mm % *((_DWORD *)v97 + 2);
      for ( k = (char *)*((_QWORD *)v97 + v12 + 5); k; k = *(char **)k )
      {
        v67 = v96;
        v12 = k - (char *)v96;
        while ( *v67 == *(unsigned __int16 *)((char *)v67 + v12 + 60) )
        {
          if ( !*v67 )
          {
            if ( (*((_DWORD *)k + 8) & 2) == 0 )
            {
              goto LABEL_40;
            }
            v38 = k;
            break;
          }
          ++v67;
        }
      }
      k = v38;
    }
    else
    {
      v30 = v97;
    }
LABEL_40:
    *(_QWORD *)&v105 = k;
    if ( (_DWORD)v94 && !k && (FontMapperFamilyFallback = GetFontMapperFamilyFallback(v96, v12)) != 0LL )
    {
      v71 = (_WORD *)((char *)FontMapperFamilyFallback + 64);
      v72 = 0LL;
      if ( FontMapperFamilyFallback == (struct _FONTMAPPERFAMILYFALLBACK *)-64LL )
      {
        v94 = 0LL;
        *((_QWORD *)&v105 + 1) = 0LL;
        n = 0LL;
        v99 = 1;
      }
      else
      {
        v73 = *v71;
        v74 = (_WORD *)((char *)FontMapperFamilyFallback + 64);
        v75 = 0;
        if ( *v71 )
        {
          do
          {
            ++v74;
            v75 = (unsigned __int8)v73 + 257 * v75;
            LOBYTE(v73) = *v74;
          }
          while ( *v74 );
        }
        for ( nn = (char *)*((_QWORD *)v30 + v75 % *((_DWORD *)v30 + 2) + 5); ; nn = *(char **)nn )
        {
          v94 = nn;
          if ( !nn )
          {
            break;
          }
          for ( i1 = v71; *i1 == *(_WORD *)((char *)i1 + nn - (char *)v71 + 60); ++i1 )
          {
            if ( !*i1 )
            {
              if ( (*((_DWORD *)nn + 8) & 2) == 0 )
              {
                goto LABEL_90;
              }
              v72 = nn;
              break;
            }
          }
        }
        nn = v72;
        v94 = v72;
LABEL_90:
        n = v94;
        *((_QWORD *)&v105 + 1) = nn;
        v99 = 1;
      }
    }
    else
    {
      n = 0LL;
    }
  }
  if ( *((_WORD *)v5 + 12) && v100 == 1 )
  {
    v86 = 0LL;
    if ( v5 == (MAPPER *)-24LL )
    {
      i2 = 0LL;
      v106 = 0LL;
    }
    else
    {
      for ( i2 = (char *)*((_QWORD *)v30
                         + (unsigned int)iHash((const unsigned __int16 *)v5 + 12, *((_DWORD *)v30 + 2))
                         + 5); i2; i2 = *(char **)i2 )
      {
        for ( i3 = v87; *i3 == *(_WORD *)((char *)i3 + i2 - (char *)v87 + 60); ++i3 )
        {
          if ( !*i3 )
          {
            if ( (*((_DWORD *)i2 + 8) & 2) == 0 )
            {
              goto LABEL_144;
            }
            v86 = i2;
            break;
          }
        }
      }
      i2 = v86;
LABEL_144:
      v106 = i2;
    }
  }
  else
  {
    i2 = 0LL;
  }
  if ( !k && !n && !i2 )
  {
    return 0LL;
  }
  v43 = &v91;
  v44 = 0;
  v45 = (__int64 *)&v105;
  v46 = 0LL;
  **((_DWORD **)v5 + 29) |= 1u;
  *((_DWORD *)v5 + 61) |= 0x40000000u;
  do
  {
    v47 = *v45;
    if ( *v45 )
    {
      v48 = *((_DWORD *)v5 + 61);
      *((_BYTE *)v5 + 276) = *v43;
      v49 = v48 & 0xFFBFFFFF;
      v96 = 0LL;
      v50 = v48 | 0x400000;
      if ( (*(_BYTE *)(v47 + 32) & 2) == 0 )
      {
        v50 = v49;
      }
      v51 = v50;
      v52 = v50 | 0x80000000;
      v53 = v51 & 0x7FFFFFFF;
      if ( v44 != 2 )
      {
        v52 = v53;
      }
      *((_DWORD *)v5 + 61) = v52;
      v54 = *(unsigned __int16 **)(v47 + 8);
      v55 = *v45;
      while ( v54 )
      {
        v101 = *((_QWORD *)v54 + 1);
        if ( (unsigned int)MAPPER::bNearMatch(v98, (struct PFEOBJ *)&v101, &v89, 0) )
        {
          v56 = v98;
          v57 = v89;
          v58 = *((_QWORD *)v54 + 1);
          v95 = v44;
          v59 = (_DWORD *)*((_QWORD *)v98 + 27);
          v60 = *((_DWORD *)v98 + 61);
          v61 = *((_DWORD *)v98 + 47);
          v96 = v54;
          *v59 = v61;
          **((_QWORD **)v56 + 28) = *((_QWORD *)v56 + 24);
          **((_DWORD **)v56 + 29) = **((_DWORD **)v56 + 29) & 0xFFFFFF | (v57 << 24);
          *((_QWORD *)v56 + 25) = v58;
          if ( (v60 & 0x80u) != 0 )
          {
            *((_DWORD *)v56 + 61) |= 0x1000000u;
          }
          else
          {
            v62 = *(_DWORD *)(v58 + 80);
            *((_DWORD *)v56 + 61) &= ~0x1000000u;
            *((_DWORD *)v56 + 52) = v62;
          }
          v63 = *((_DWORD *)v56 + 46);
          if ( !v63 )
          {
            if ( !*(_DWORD *)(v55 + 28) || (PFEOBJ::flFontType((PFEOBJ *)&v101) & 1) != 0 )
            {
              v64 = v95;
              v65 = 1;
              v66 = v54;
              goto LABEL_69;
            }
            *((_DWORD *)v56 + 46) = 1;
            v63 = 1;
          }
          *((_DWORD *)v56 + 45) = v63;
        }
        v54 = *(unsigned __int16 **)v54;
      }
      v5 = v98;
      v46 = v96;
    }
    ++v44;
    ++v43;
    ++v45;
    v77 = v46;
  }
  while ( v44 < 3 );
  v64 = v95;
  v66 = v77;
  v65 = 0;
  if ( v77 )
  {
LABEL_69:
    if ( v64 == 1 )
    {
      if ( v99 )
      {
        goto LABEL_71;
      }
LABEL_81:
      v5 = v98;
      **((_DWORD **)v98 + 29) |= 2u;
    }
    else
    {
      if ( !v100 )
      {
        goto LABEL_81;
      }
LABEL_71:
      v5 = v98;
    }
    v68 = *(unsigned __int8 *)(*((_QWORD *)v5 + 29) + 3LL);
    if ( (_BYTE)v68 != 0xFF
      || (v66 = (unsigned __int16 *)*((_QWORD *)v66 + 1), *(_DWORD *)(*((_QWORD *)v66 + 4) + 40LL))
      || (*((_DWORD *)v66 + 3) & 1) != 0 )
    {
      if ( (_DWORD)v68 != 255 )
      {
        while ( v3 < 0x11 )
        {
          v69 = v3;
          if ( charsets[v69] == (_DWORD)v68 )
          {
            v25 = codepages[v69];
            goto LABEL_78;
          }
          ++v3;
        }
        goto LABEL_155;
      }
    }
    else
    {
LABEL_155:
      v25 = *(_DWORD *)(*(_QWORD *)(W32GetSessionState(v68, v66) + 96) + 20364LL) != 0 ? 0x4E4 : 0;
    }
LABEL_78:
    **((_DWORD **)v5 + 29) |= v25 << 8;
  }
  *((_DWORD *)v5 + 61) &= ~0x400000u;
  return v65;
}
