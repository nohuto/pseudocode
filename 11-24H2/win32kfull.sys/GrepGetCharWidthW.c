/*
 * XREFs of ?GrepGetCharWidthW@@YAHAEAVUDCOBJ@@IIPEAGKPEAXW4EntryPoint@RFONTOBJ@@@Z
 * Callers:
 *     NtGdiGetCharWidthW
 * Callees:
 *     ??1RFONTOBJ@@QEAA@XZ
 *     ?bGetGlyphMetrics@RFONTOBJ@@QEAAHKPEAU_GLYPHPOS@@PEAGAEAVUDCOBJ@@_NPEAVESTROBJ@@@Z
 *     ?lOverhang@RFONTOBJ@@QEAAJXZ
 *     ?vInit@RFONTOBJ@@QEAAXAEAVUDCOBJ@@HKAEBUTag@1@@Z
 *     __security_check_cookie
 */

__int64 __fastcall GrepGetCharWidthW(
        struct UDCOBJ *a1,
        unsigned int a2,
        unsigned int a3,
        _WORD *a4,
        char a5,
        float *a6)
{
  float *v6; // r12
  __int64 v8; // rbx
  unsigned __int64 v9; // rdi
  __int64 v11; // rax
  int v12; // ecx
  __int64 v13; // rax
  int v15; // r15d
  float v16; // xmm6_4
  unsigned int v17; // edx
  unsigned int v18; // esi
  __int64 v19; // r14
  unsigned int v20; // eax
  int v21; // ecx
  unsigned int v22; // ebx
  unsigned int v23; // ecx
  unsigned __int16 *v24; // rcx
  unsigned __int16 *v25; // r9
  GLYPHDEF **p_pgdf; // r9
  __int64 v27; // r11
  __int64 v28; // rdx
  __m128i v29; // xmm0
  int v30; // r10d
  unsigned int v31; // r8d
  __int64 v32; // rax
  __int64 v33; // rax
  GLYPHDEF **v34; // rcx
  __int64 v35; // rdx
  GLYPHDEF *v36; // rax
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // rcx
  unsigned int v40; // eax
  __int16 v41; // r9
  _WORD *v42; // r8
  unsigned __int64 v43; // rdx
  unsigned int v44; // [rsp+48h] [rbp-C0h]
  unsigned int v45; // [rsp+48h] [rbp-C0h]
  __int64 v46; // [rsp+50h] [rbp-B8h] BYREF
  unsigned int v47; // [rsp+58h] [rbp-B0h]
  _DWORD v48[2]; // [rsp+60h] [rbp-A8h] BYREF
  struct UDCOBJ *v49; // [rsp+68h] [rbp-A0h]
  _WORD *v50; // [rsp+70h] [rbp-98h]
  struct _GLYPHPOS v51; // [rsp+78h] [rbp-90h] BYREF
  unsigned __int16 v52[32]; // [rsp+378h] [rbp+270h] BYREF

  v6 = a6;
  v8 = a3;
  v9 = (unsigned __int64)a4;
  v50 = a4;
  v47 = a3;
  v49 = a1;
  HIWORD(v44) = HIWORD(a2);
  if ( !a6 )
  {
    return 0LL;
  }
  v11 = *(_QWORD *)a1;
  v48[0] = 19;
  v12 = *(unsigned __int16 *)(v11 + 12);
  v46 = 0LL;
  v48[1] = v12;
  RFONTOBJ::vInit((RFONTOBJ *)&v46, a1, 0, (a5 & 8) != 0 ? 4 : 2, (const struct RFONTOBJ::Tag *)v48);
  v13 = v46;
  if ( !v46 )
  {
    EngSetLastError(6u);
LABEL_4:
    RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v46);
    return 0LL;
  }
  if ( (*(_DWORD *)(v46 + 84) & 4) != 0 )
  {
    v37 = *(_QWORD *)(v46 + 120);
    v38 = *(_QWORD *)(v37 + 32);
    if ( v9 )
    {
      v41 = *(unsigned __int8 *)(v38 + 108);
      v42 = (_WORD *)v9;
      if ( (*(_DWORD *)(*(_QWORD *)(v37 + 16) + 4LL) & 2) != 0 )
      {
        if ( *(_BYTE *)(v38 + 108) )
        {
          v43 = v9 + 2 * v8;
          if ( v9 < v43 )
          {
            do
            {
              *v42++ -= v41;
            }
            while ( (unsigned __int64)v42 < v43 );
          }
        }
      }
    }
    else if ( (*(_DWORD *)(*(_QWORD *)(v37 + 16) + 4LL) & 2) != 0 && *(_BYTE *)(v38 + 108) )
    {
      LOWORD(v44) = a2 - *(unsigned __int8 *)(v38 + 108);
      a2 = v44;
    }
  }
  v15 = 0;
  v16 = *(float *)(v13 + 688);
  if ( (a5 & 1) != 0 )
  {
    v15 = 16 * RFONTOBJ::lOverhang((RFONTOBJ *)&v46);
  }
  v17 = v8 - 1;
  v18 = 0;
  v45 = v8 - 1;
  if ( !v9 )
  {
    v18 = a2;
  }
  v19 = v9 & -(__int64)(v9 != 0);
  while ( !v9 )
  {
    if ( v18 - a2 > v17 )
    {
      goto LABEL_33;
    }
    v20 = v18;
    v21 = v8 - v18;
    v22 = 32;
    v23 = a2 + v21;
    if ( v23 < 0x20 )
    {
      v22 = v23;
    }
    v24 = v52;
    if ( v18 < v22 + v18 )
    {
      do
      {
        *v24++ = v20++;
      }
      while ( v20 < v22 + v18 );
    }
    v25 = v52;
LABEL_19:
    if ( !(unsigned int)RFONTOBJ::bGetGlyphMetrics(
                          (RFONTOBJ *)&v46,
                          (struct RFONTOBJ *)v22,
                          &v51,
                          (char *)v25,
                          v49,
                          0,
                          0LL) )
    {
      goto LABEL_4;
    }
    if ( (int)v22 > 0 )
    {
      if ( (a5 & 2) != 0 )
      {
        p_pgdf = &v51.pgdf;
        v27 = v22;
        do
        {
          LODWORD(v28) = 0;
          v29 = (__m128i)COERCE_UNSIGNED_INT((float)(v15 + HIDWORD((*p_pgdf)[1].ppo)));
          *(float *)v29.m128i_i32 = *(float *)v29.m128i_i32 * v16;
          v30 = _mm_cvtsi128_si32(v29);
          v31 = (unsigned __int8)(v30 >> 23);
          if ( v31 <= 0x9E )
          {
            v32 = v30 & 0x7FFFFF | 0x800000LL;
            v33 = v31 < 0x76 ? v32 >> (118 - (unsigned __int8)v31) : v32 << ((unsigned __int8)v31 - 118);
            v28 = (v33 + 0x80000000LL) >> 32;
            if ( v30 < 0 )
            {
              LODWORD(v28) = -(int)v28;
            }
          }
          *(_DWORD *)v6 = v28;
          p_pgdf += 3;
          ++v6;
          --v27;
        }
        while ( v27 );
        v9 = (unsigned __int64)v50;
      }
      else
      {
        v34 = &v51.pgdf;
        v35 = v22;
        do
        {
          v36 = *v34;
          v34 += 3;
          *v6++ = (float)((float)SHIDWORD(v36[1].ppo) * 0.0625) * v16;
          --v35;
        }
        while ( v35 );
      }
    }
    if ( v9 )
    {
      v19 += 2LL * (unsigned __int16)v22;
    }
    else
    {
      v18 += v22;
    }
    v17 = v45;
    LODWORD(v8) = v47;
  }
  v39 = (__int64)(v19 - v9) >> 1;
  if ( (unsigned int)v39 <= v17 )
  {
    v25 = (unsigned __int16 *)v19;
    v40 = v8 - v39;
    v22 = 32;
    if ( v40 < 0x20 )
    {
      v22 = v40;
    }
    goto LABEL_19;
  }
LABEL_33:
  RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v46);
  return 1LL;
}
