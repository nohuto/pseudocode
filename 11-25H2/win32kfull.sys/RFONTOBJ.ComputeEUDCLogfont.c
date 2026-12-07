/*
 * XREFs of ?ComputeEUDCLogfont@RFONTOBJ@@QEAAXPEAU_EUDCLOGFONT@@AEAVUDCOBJ@@@Z
 * Callers:
 *     ?bInitSystemTT@RFONTOBJ@@QEAAHAEAVUDCOBJ@@@Z
 *     ?vInitEUDC@RFONTOBJ@@QEAAXAEAVUDCOBJ@@@Z
 *     ?vInitEUDCRemote@RFONTOBJ@@QEAAXAEAVUDCOBJ@@@Z
 * Callees:
 *     ??0IFIOBJR@@QEAA@PEBU_IFIMETRICS@@AEAVRFONTOBJ@@AEAVUDCOBJ@@@Z
 *     ??0LFONTOBJ@@QEAA@PEAUHLFONT__@@PEAUHDEV__@@@Z
 *     ??1RFONTOBJ@@QEAA@XZ
 *     ?bIsZero@EFLOAT@@QEBAHXZ
 *     bFToL
 */

void __fastcall RFONTOBJ::ComputeEUDCLogfont(RFONTOBJ *this, struct _EUDCLOGFONT *a2, struct UDCOBJ *a3)
{
  struct UDCOBJ *v4; // r15
  _DWORD *v6; // rdx
  __int64 v7; // rsi
  __int64 v8; // rcx
  int v9; // r12d
  __int64 SessionState; // rax
  bool v11; // zf
  __int64 v12; // r13
  __int64 v13; // r8
  __int64 v14; // rdx
  int v15; // edi
  int v16; // esi
  int v17; // eax
  int v18; // ecx
  __m128i v19; // xmm0
  int v20; // r15d
  unsigned int v21; // edi
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rax
  int v25; // edi
  int v26; // eax
  int v27; // eax
  __m128i v28; // xmm0
  int v29; // edi
  int v30; // ecx
  __int64 v31; // rax
  __int64 v32; // rax
  __int64 v33; // rax
  int v34; // ecx
  __m128i v35; // xmm0
  __m128i v36; // xmm0
  int v37; // esi
  unsigned int v38; // r8d
  __int64 v39; // rax
  __int64 v40; // rax
  __int64 v41; // rax
  int v42; // eax
  __int64 v43; // rcx
  int v44; // ecx
  __m128i v45; // xmm0
  int v46; // r15d
  unsigned int v47; // ecx
  __int64 v48; // rax
  __int64 v49; // rax
  __int64 v50; // rax
  __m128i v51; // xmm0
  __int64 v52; // rcx
  __int64 v53; // rcx
  int v54; // r8d
  int v55; // r9d
  int v56; // ecx
  __m128i v57; // xmm1
  int v58; // r15d
  unsigned int v59; // r8d
  __int64 v60; // rax
  __int64 v61; // rax
  __int64 v62; // rax
  int v63; // eax
  double v64; // xmm0_8
  float v65; // xmm2_4
  float v66; // xmm1_4
  unsigned int v67; // r8d
  unsigned int v68; // eax
  _DWORD *v69; // [rsp+20h] [rbp-60h]
  _DWORD *v70; // [rsp+28h] [rbp-58h] BYREF
  __int64 v71; // [rsp+30h] [rbp-50h]
  __int64 v72[5]; // [rsp+40h] [rbp-40h] BYREF
  int v73; // [rsp+68h] [rbp-18h]
  __int64 v74; // [rsp+C0h] [rbp+40h] BYREF
  struct UDCOBJ *v75; // [rsp+D0h] [rbp+50h] BYREF
  __int64 v76; // [rsp+D8h] [rbp+58h]

  v75 = a3;
  v4 = a3;
  LFONTOBJ::LFONTOBJ(
    (LFONTOBJ *)&v70,
    *(struct HLFONT__ **)(*(_QWORD *)a3 + 1744LL),
    *(_QWORD **)(*(_QWORD *)a3 + 48LL));
  v74 = *(_QWORD *)this;
  IFIOBJR::IFIOBJR(
    (IFIOBJR *)v72,
    *(const struct _IFIMETRICS **)(*(_QWORD *)(v74 + 120) + 32LL),
    (struct RFONTOBJ *)&v74,
    v4);
  v6 = v70;
  v69 = v70;
  if ( !v70 )
  {
    goto LABEL_18;
  }
  v7 = v72[0];
  v76 = v72[0];
  *(_DWORD *)a2 = *(unsigned __int16 *)(v72[0] + 52);
  v8 = *(unsigned int *)(*(_QWORD *)this + 12LL);
  *((_DWORD *)a2 + 1) = v8;
  *((_DWORD *)a2 + 3) = v6[63];
  *((_DWORD *)a2 + 2) = v6[64];
  *((_DWORD *)a2 + 4) = v6[65];
  *((_DWORD *)a2 + 5) = v6[66];
  *((_DWORD *)a2 + 7) = 1065353216;
  v9 = *(_DWORD *)(v7 + 48) & 0x401000;
  SessionState = W32GetSessionState(v8, v6);
  v11 = (*(_DWORD *)(v7 + 48) & 0x3000010) == 0;
  v12 = *(_QWORD *)(SessionState + 96);
  *((_DWORD *)a2 + 6) = *(_DWORD *)(v7 + 48) & 0x3000010;
  if ( v11 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v4 + 976LL) + 340LL) & 0x802) != 0x802 )
    {
      if ( v9 )
      {
        v63 = *(__int16 *)(v7 + 76);
        LODWORD(v75) = 0;
        *(_QWORD *)&v64 = COERCE_UNSIGNED_INT((float)(16 * v63));
        *(float *)&v64 = *(float *)&v64 * *(float *)(*(_QWORD *)this + 688LL);
        bFToL(v64, (int *)&v75, 0);
        *((_DWORD *)a2 + 2) = (_DWORD)v75;
      }
      v14 = *(_QWORD *)this;
      v34 = 0;
      if ( (*(_DWORD *)(v12 + 13516) & 0x4000) != 0 )
      {
        v35 = _mm_cvtsi32_si128(*(_DWORD *)(v14 + 316));
      }
      else
      {
        v35 = _mm_cvtsi32_si128(*(_DWORD *)(v14 + 308));
      }
      v36 = (__m128i)_mm_cvtepi32_ps(v35);
      *(float *)v36.m128i_i32 = *(float *)v36.m128i_i32 * *(float *)(v14 + 692);
      v37 = _mm_cvtsi128_si32(v36);
      v38 = (unsigned __int8)(v37 >> 23);
      if ( v38 <= 0x9E )
      {
        v14 = 118LL;
        v39 = v37 & 0x7FFFFFLL | 0x800000;
        if ( v38 < 0x76 )
        {
          v14 = 118 - v38;
          v40 = v39 >> (118 - (unsigned __int8)v38);
        }
        else
        {
          v40 = v39 << ((unsigned __int8)v38 - 118);
        }
        v41 = (v40 + 0x80000000LL) >> 32;
        v34 = -(int)v41;
        if ( v37 >= 0 )
        {
          v34 = v41;
        }
      }
      goto LABEL_41;
    }
    if ( v9 )
    {
      *((_DWORD *)a2 + 2) = *(__int16 *)(v7 + 76);
    }
    v42 = _wcsicmp((const wchar_t *)(v7 + *(int *)(v7 + 16)), L"Ms Sans Serif");
    v43 = *(_QWORD *)this;
    if ( v42 )
    {
      if ( (*(_DWORD *)(v12 + 13516) & 0x4000) != 0 )
      {
        v44 = *(_DWORD *)(v43 + 316);
LABEL_51:
        v34 = (v44 + 8) >> 4;
        goto LABEL_41;
      }
    }
    else if ( (unsigned int)(*(_DWORD *)(v43 + 316) - 193) <= 0x4E )
    {
      v34 = 12;
LABEL_41:
      *((_DWORD *)a2 + 3) = v34;
      if ( v9 )
      {
        *((_DWORD *)a2 + 2) *= *(_DWORD *)(*(_QWORD *)this + 656LL);
      }
      goto LABEL_17;
    }
    v44 = *(_DWORD *)(v43 + 308);
    goto LABEL_51;
  }
  v13 = *(_QWORD *)this;
  v14 = 118LL;
  v15 = *(_DWORD *)(*(_QWORD *)this + 316LL);
  if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v4 + 976LL) + 340LL) & 0x802) == 0x802 )
  {
    v16 = (v15 + 8) >> 4;
  }
  else
  {
    v16 = 0;
    v28 = (__m128i)COERCE_UNSIGNED_INT((float)v15);
    *(float *)v28.m128i_i32 = *(float *)v28.m128i_i32 * *(float *)(v13 + 692);
    v29 = _mm_cvtsi128_si32(v28);
    v30 = (unsigned __int8)(v29 >> 23) - 118;
    if ( v30 <= 40 )
    {
      v31 = v29 & 0x7FFFFFLL | 0x800000;
      v32 = v30 < 0 ? v31 >> (118 - (unsigned __int8)(v29 >> 23)) : v31 << v30;
      v33 = (v32 + 0x80000000LL) >> 32;
      v16 = -(int)v33;
      if ( v29 >= 0 )
      {
        v16 = v33;
      }
    }
  }
  v17 = *(_DWORD *)(v13 + 376);
  if ( v17 == 0x80000000 )
  {
    v18 = 0;
    LODWORD(v74) = *(_DWORD *)(v13 + 216);
    v19 = (__m128i)COERCE_UNSIGNED_INT((float)*(__int16 *)(v76 + 56));
    *(float *)v19.m128i_i32 = *(float *)v19.m128i_i32 * *(float *)&v74;
    v20 = _mm_cvtsi128_si32(v19);
    v21 = (unsigned __int8)(v20 >> 23);
    if ( v21 <= 0x9E )
    {
      v22 = v20 & 0x7FFFFFLL | 0x800000;
      v23 = v21 < 0x76 ? v22 >> (118 - (unsigned __int8)v21) : v22 << ((unsigned __int8)v21 - 118);
      v24 = (v23 + 0x80000000LL) >> 32;
      v18 = -(int)v24;
      if ( v20 >= 0 )
      {
        v18 = v24;
      }
    }
    v25 = v16 - v18;
    if ( v9 && !*(_DWORD *)(v12 + 19608) )
    {
      v56 = 0;
      v57 = (__m128i)COERCE_UNSIGNED_INT((float)v73);
      LODWORD(v74) = *(_DWORD *)(v13 + 212);
      *(float *)v57.m128i_i32 = *(float *)v57.m128i_i32 * *(float *)&v74;
      v58 = _mm_cvtsi128_si32(v57);
      v59 = (unsigned __int8)(v58 >> 23);
      if ( v59 <= 0x9E )
      {
        v60 = v58 & 0x7FFFFFLL | 0x800000;
        if ( v59 < 0x76 )
        {
          v14 = 118 - v59;
          v61 = v60 >> (118 - (unsigned __int8)v59);
        }
        else
        {
          v61 = v60 << ((unsigned __int8)v59 - 118);
        }
        v62 = (v61 + 0x80000000LL) >> 32;
        v56 = -(int)v62;
        if ( v58 >= 0 )
        {
          v56 = v62;
        }
      }
      *((_DWORD *)a2 + 2) = v56;
    }
  }
  else
  {
    v25 = 0;
    v45 = (__m128i)COERCE_UNSIGNED_INT((float)v17);
    *(float *)v45.m128i_i32 = *(float *)v45.m128i_i32 * *(float *)(v13 + 692);
    v46 = _mm_cvtsi128_si32(v45);
    v47 = (unsigned __int8)(v46 >> 23);
    if ( v47 <= 0x9E )
    {
      v48 = v46 & 0x7FFFFFLL | 0x800000;
      if ( v47 < 0x76 )
      {
        v14 = 118 - v47;
        v49 = v48 >> (118 - (unsigned __int8)v47);
      }
      else
      {
        v49 = v48 << ((unsigned __int8)v47 - 118);
      }
      v50 = (v49 + 0x80000000LL) >> 32;
      v25 = -(int)v50;
      if ( v46 >= 0 )
      {
        v25 = v50;
      }
    }
    if ( v9 && !*(_DWORD *)(v12 + 19608) )
    {
      v51 = _mm_cvtsi32_si128(*(_DWORD *)(v13 + 384));
      LODWORD(v74) = 0;
      v51.m128i_i64[0] = _mm_cvtepi32_ps(v51).m128_u64[0];
      *(float *)v51.m128i_i32 = *(float *)v51.m128i_i32 * *(float *)(v13 + 688);
      bFToL(*(double *)v51.m128i_i64, (int *)&v74, 0);
      *((_DWORD *)a2 + 2) = v74;
    }
  }
  if ( v25 < 0 )
  {
    v26 = v16 + v25;
  }
  else
  {
    v26 = v16 - v25;
  }
  *((_DWORD *)a2 + 3) = v26;
  if ( v26 <= 13 )
  {
    if ( v26 == 11 )
    {
      if ( v16 >= 12 )
      {
        *((_DWORD *)a2 + 3) = 12;
      }
    }
    else if ( v26 == 13 && v16 >= 15 )
    {
      *((_DWORD *)a2 + 3) = 15;
    }
  }
  if ( v69[64] && !v9 )
  {
    *((_DWORD *)a2 + 2) = 0;
    v65 = *(float *)(*(_QWORD *)this + 152LL);
    v66 = *(float *)(*(_QWORD *)this + 136LL);
    *(float *)&v74 = v65;
    if ( EFLOAT::bIsZero((EFLOAT *)&v74) )
    {
      v66 = *(float *)(v14 + 140);
      v65 = *(float *)(v14 + 156);
    }
    *((float *)a2 + 7) = v66 / v65;
  }
  v4 = v75;
LABEL_17:
  v27 = *(_DWORD *)(v76 + 48);
  if ( (v27 & 0x10) == 0 )
  {
    if ( (v27 & 0x200000) != 0 )
    {
      v52 = *((unsigned int *)a2 + 5);
      if ( (_DWORD)v52 )
      {
        v67 = lNormAngle(v52, v14);
        v68 = 900 * (v67 / 0x384);
        *((_DWORD *)a2 + 5) = v68;
        v14 = *(_QWORD *)(*(_QWORD *)v4 + 976LL);
        if ( (*(_DWORD *)(v14 + 340) & 0x40) != 0 && v67 != v68 )
        {
          *((_DWORD *)a2 + 5) = lNormAngle(v68 + 900);
        }
      }
      v53 = *((unsigned int *)a2 + 4);
      if ( (_DWORD)v53 )
      {
        v54 = lNormAngle(v53, v14);
        v55 = 900 * (v54 / 900);
        *((_DWORD *)a2 + 4) = v55;
        if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v4 + 976LL) + 340LL) & 0x40) != 0 && v54 != v55 )
        {
          *((_DWORD *)a2 + 4) = lNormAngle((unsigned int)(v55 + 900));
        }
      }
    }
    else
    {
      *((_DWORD *)a2 + 5) = 0;
      *((_DWORD *)a2 + 4) = 0;
    }
  }
LABEL_18:
  v74 = 0LL;
  RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v74);
  if ( v71 )
  {
    DEC_SHARE_REF_CNT_LAZY_DEL_LOGFONT(v71);
  }
}
