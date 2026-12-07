/*
 * XREFs of ?vIFIMetricsToTextMetricWStrict@@YAXAEAVRFONTOBJ@@AEAVUDCOBJ@@PEAUtagTEXTMETRICW@@PEAU_IFIMETRICS@@@Z
 * Callers:
 *     ?GrepGetTextMetricsW@@YAHAEAVUDCOBJ@@PEAU_TMW_INTERNAL@@W4EntryPoint@RFONTOBJ@@@Z
 *     cjIFIMetricsToOTMW
 * Callees:
 *     ??0IFIOBJR@@QEAA@PEBU_IFIMETRICS@@AEAVRFONTOBJ@@AEAVUDCOBJ@@@Z
 *     ?lOverhang@RFONTOBJ@@QEAAJXZ
 *     GetAppCompatFlags
 */

void __fastcall vIFIMetricsToTextMetricWStrict(
        struct RFONTOBJ *this,
        struct UDCOBJ *a2,
        struct tagTEXTMETRICW *a3,
        struct _IFIMETRICS *a4)
{
  char v7; // bl
  int v8; // ecx
  char v9; // r12
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // r15
  __int64 v14; // rax
  int v15; // edx
  int v16; // edx
  __m128i v17; // xmm0
  int v18; // r9d
  unsigned int v19; // r8d
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rax
  LONG v23; // ecx
  LONG v24; // edx
  __int64 v25; // r8
  int v26; // eax
  __int16 v27; // cx
  __m128i v28; // xmm0
  int v29; // r8d
  int v30; // ecx
  __int64 v31; // rax
  __int64 v32; // rax
  __int64 v33; // rax
  bool v34; // sf
  LONG v35; // ecx
  __int64 v36; // rax
  int v37; // edx
  __m128i v38; // xmm1
  int v39; // r8d
  unsigned int v40; // edx
  __int64 v41; // rax
  __int64 v42; // rax
  __int64 v43; // rax
  LONG v44; // ecx
  __int64 v45; // rax
  int v46; // edx
  __m128i v47; // xmm1
  __int64 v48; // rax
  __int64 v49; // rax
  __int64 v50; // rax
  LONG v51; // ecx
  char v52; // al
  __int64 v53; // rcx
  __int64 v54; // rdx
  __int64 v55; // r8
  __int64 v56; // rdx
  __int64 v57; // rax
  BYTE v58; // r8
  LONG v59; // edx
  __m128i v60; // xmm0
  int v61; // r8d
  int v62; // ecx
  __int64 v63; // rax
  __int64 v64; // rax
  __int64 v65; // rax
  int v66; // eax
  LONG v67; // edx
  __m128i v68; // xmm0
  int v69; // r8d
  int v70; // ecx
  __int64 v71; // rax
  __int64 v72; // rax
  __int64 v73; // rax
  int v74; // eax
  LONG v75; // edx
  __m128i v76; // xmm0
  int v77; // r8d
  int v78; // ecx
  __int64 v79; // rax
  __int64 v80; // rax
  __int64 v81; // rax
  LONG v82; // ecx
  int v83; // eax
  __m128i v84; // xmm0
  __int64 v85; // rax
  __int64 v86; // rax
  __int64 v87; // rax
  LONG v88; // edx
  __m128i v89; // xmm0
  int v90; // r8d
  int v91; // ecx
  __int64 v92; // rax
  __int64 v93; // rax
  __int64 v94; // rax
  LONG v95; // edx
  __m128i v96; // xmm0
  int v97; // r8d
  int v98; // ecx
  __int64 v99; // rax
  __int64 v100; // rax
  __int64 v101; // rax
  int v102; // eax
  __m128i v103; // xmm0
  __int64 v104; // rax
  __int64 v105; // rax
  __int64 v106; // rax
  __m128i v107; // xmm0
  int v108; // r9d
  unsigned int v109; // r8d
  __int64 v110; // rax
  __int64 v111; // rax
  __m128i v112; // xmm0
  int v113; // r8d
  unsigned int v114; // edx
  __int64 v115; // rax
  __int64 v116; // rax
  __int64 v117; // rax
  int v118; // edi
  __m128i v119; // xmm0
  __m128i v120; // xmm0
  __int64 v121; // [rsp+20h] [rbp-40h] BYREF
  unsigned __int16 v122; // [rsp+34h] [rbp-2Ch]
  char v123; // [rsp+36h] [rbp-2Ah]
  LONG v124; // [rsp+44h] [rbp-1Ch]
  LONG v125; // [rsp+48h] [rbp-18h]
  LONG v126; // [rsp+4Ch] [rbp-14h]
  LONG v127; // [rsp+50h] [rbp-10h]
  LONG v128; // [rsp+54h] [rbp-Ch]
  LONG v129; // [rsp+58h] [rbp-8h]

  IFIOBJR::IFIOBJR((IFIOBJR *)&v121, a4, this, a2);
  v7 = 0;
  v8 = *(_DWORD *)(*(_QWORD *)this + 316LL);
  v9 = 8;
  if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)a2 + 976LL) + 340LL) & 0x802) == 0x802 )
  {
    a3->tmHeight = (v8 + 8) >> 4;
    a3->tmAscent = (*(_DWORD *)(*(_QWORD *)this + 308LL) + 8) >> 4;
    v10 = (unsigned int)RFONTOBJ::lOverhang(this);
  }
  else
  {
    v88 = 0;
    v89 = (__m128i)COERCE_UNSIGNED_INT((float)v8);
    *(float *)v89.m128i_i32 = *(float *)v89.m128i_i32 * *(float *)(*(_QWORD *)this + 692LL);
    v90 = _mm_cvtsi128_si32(v89);
    v91 = (unsigned __int8)(v90 >> 23) - 118;
    if ( v91 <= 40 )
    {
      v92 = v90 & 0x7FFFFFLL | 0x800000;
      v93 = v91 < 0 ? v92 >> (118 - (unsigned __int8)(v90 >> 23)) : v92 << v91;
      v94 = (v93 + 0x80000000LL) >> 32;
      v88 = -(int)v94;
      if ( v90 >= 0 )
      {
        v88 = v94;
      }
    }
    a3->tmHeight = v88;
    v95 = 0;
    v96 = (__m128i)COERCE_UNSIGNED_INT((float)*(int *)(*(_QWORD *)this + 308LL));
    *(float *)v96.m128i_i32 = *(float *)v96.m128i_i32 * *(float *)(*(_QWORD *)this + 692LL);
    v97 = _mm_cvtsi128_si32(v96);
    v98 = (unsigned __int8)(v97 >> 23) - 118;
    if ( v98 <= 40 )
    {
      v99 = v97 & 0x7FFFFFLL | 0x800000;
      v100 = v98 < 0 ? v99 >> (118 - (unsigned __int8)(v97 >> 23)) : v99 << v98;
      v101 = (v100 + 0x80000000LL) >> 32;
      v95 = -(int)v101;
      if ( v97 >= 0 )
      {
        v95 = v101;
      }
    }
    a3->tmAscent = v95;
    v102 = RFONTOBJ::lOverhang(this);
    v10 = 0LL;
    v103 = (__m128i)COERCE_UNSIGNED_INT((float)(16 * v102));
    *(float *)v103.m128i_i32 = *(float *)v103.m128i_i32 * *(float *)(*(_QWORD *)this + 688LL);
    v12 = (unsigned int)_mm_cvtsi128_si32(v103);
    v11 = (unsigned __int8)((int)v12 >> 23);
    if ( (unsigned int)v11 <= 0x9E )
    {
      v104 = v12 & 0x7FFFFF | 0x800000;
      v105 = (unsigned int)v11 < 0x76 ? v104 >> (118 - (unsigned __int8)v11) : v104 << ((unsigned __int8)v11 - 118);
      v106 = (v105 + 0x80000000LL) >> 32;
      v10 = (unsigned int)-(int)v106;
      if ( (int)v12 >= 0 )
      {
        v10 = (unsigned int)v106;
      }
    }
  }
  a3->tmOverhang = v10;
  v13 = v121;
  if ( (*(_DWORD *)(v121 + 48) & 0x3000010) != 0 )
  {
    v14 = *(_QWORD *)this;
    v15 = *(_DWORD *)(*(_QWORD *)this + 376LL);
    if ( v15 == 0x80000000 )
    {
      v16 = 0;
      v17 = (__m128i)COERCE_UNSIGNED_INT((float)*(__int16 *)(v121 + 56));
      *(float *)v17.m128i_i32 = *(float *)v17.m128i_i32 * *(float *)(v14 + 216);
      v18 = _mm_cvtsi128_si32(v17);
      v19 = (unsigned __int8)(v18 >> 23);
      if ( v19 <= 0x9E )
      {
        v20 = v18 & 0x7FFFFFLL | 0x800000;
        v21 = v19 < 0x76 ? v20 >> (118 - (unsigned __int8)v19) : v20 << ((unsigned __int8)v19 - 118);
        v22 = (v21 + 0x80000000LL) >> 32;
        v16 = -(int)v22;
        if ( v18 >= 0 )
        {
          v16 = v22;
        }
      }
      v23 = a3->tmHeight - v16;
    }
    else
    {
      v23 = 0;
      v112 = (__m128i)COERCE_UNSIGNED_INT((float)v15);
      *(float *)v112.m128i_i32 = *(float *)v112.m128i_i32 * *(float *)(v14 + 692);
      v113 = _mm_cvtsi128_si32(v112);
      v114 = (unsigned __int8)(v113 >> 23);
      if ( v114 <= 0x9E )
      {
        v115 = v113 & 0x7FFFFFLL | 0x800000;
        v116 = v114 < 0x76 ? v115 >> (118 - (unsigned __int8)v114) : v115 << ((unsigned __int8)v114 - 118);
        v117 = (v116 + 0x80000000LL) >> 32;
        v23 = -(int)v117;
        if ( v113 >= 0 )
        {
          v23 = v117;
        }
      }
    }
    a3->tmInternalLeading = v23;
    v24 = 0;
    v25 = *(_QWORD *)this;
    v26 = *(_DWORD *)(*(_QWORD *)this + 372LL);
    if ( v26 == 0x80000000 )
    {
      v27 = *(_WORD *)(v13 + 64)
          + *(_WORD *)(v13 + 68)
          - *(_WORD *)(v13 + 66)
          - *(_WORD *)(v13 + 62)
          - *(_WORD *)(v13 + 60);
      if ( v27 <= 0 )
      {
        v27 = 0;
      }
      v28 = (__m128i)COERCE_UNSIGNED_INT((float)v27);
      *(float *)v28.m128i_i32 = *(float *)v28.m128i_i32 * *(float *)(v25 + 216);
      v29 = _mm_cvtsi128_si32(v28);
      v30 = (unsigned __int8)(v29 >> 23) - 118;
      if ( v30 > 40 )
      {
        goto LABEL_20;
      }
      v31 = v29 & 0x7FFFFFLL | 0x800000;
      if ( v30 < 0 )
      {
        v32 = v31 >> (118 - (unsigned __int8)(v29 >> 23));
      }
      else
      {
        v32 = v31 << v30;
      }
      v33 = (v32 + 0x80000000LL) >> 32;
      v24 = -(int)v33;
      v34 = v29 < 0;
    }
    else
    {
      v107 = (__m128i)COERCE_UNSIGNED_INT((float)v26);
      *(float *)v107.m128i_i32 = *(float *)v107.m128i_i32 * *(float *)(v25 + 692);
      v108 = _mm_cvtsi128_si32(v107);
      v109 = (unsigned __int8)(v108 >> 23);
      if ( v109 > 0x9E )
      {
LABEL_20:
        a3->tmExternalLeading = v24;
        v35 = 0;
        v36 = *(_QWORD *)this;
        v12 = 158LL;
        v37 = *(_DWORD *)(*(_QWORD *)this + 380LL);
        if ( v37 == 0x80000000 )
        {
          v38 = (__m128i)COERCE_UNSIGNED_INT((float)v124);
          *(float *)v38.m128i_i32 = *(float *)v38.m128i_i32 * *(float *)(v36 + 212);
          v39 = _mm_cvtsi128_si32(v38);
        }
        else
        {
          v119 = (__m128i)COERCE_UNSIGNED_INT((float)v37);
          *(float *)v119.m128i_i32 = *(float *)v119.m128i_i32 * *(float *)(v36 + 688);
          v39 = _mm_cvtsi128_si32(v119);
        }
        v40 = (unsigned __int8)(v39 >> 23);
        if ( v40 <= 0x9E )
        {
          v41 = v39 & 0x7FFFFFLL | 0x800000;
          v42 = v40 < 0x76 ? v41 >> (118 - (unsigned __int8)v40) : v41 << ((unsigned __int8)v40 - 118);
          v43 = (v42 + 0x80000000LL) >> 32;
          v35 = -(int)v43;
          if ( v39 >= 0 )
          {
            v35 = v43;
          }
        }
        a3->tmMaxCharWidth = v35;
        v44 = 0;
        v45 = *(_QWORD *)this;
        v46 = *(_DWORD *)(*(_QWORD *)this + 384LL);
        if ( v46 == 0x80000000 )
        {
          v47 = (__m128i)COERCE_UNSIGNED_INT((float)v125);
          *(float *)v47.m128i_i32 = *(float *)v47.m128i_i32 * *(float *)(v45 + 212);
          v11 = (unsigned int)_mm_cvtsi128_si32(v47);
        }
        else
        {
          v120 = (__m128i)COERCE_UNSIGNED_INT((float)v46);
          *(float *)v120.m128i_i32 = *(float *)v120.m128i_i32 * *(float *)(v45 + 688);
          v11 = (unsigned int)_mm_cvtsi128_si32(v120);
        }
        v10 = (unsigned __int8)((int)v11 >> 23);
        if ( (unsigned int)v10 <= 0x9E )
        {
          v48 = v11 & 0x7FFFFF | 0x800000;
          v49 = (unsigned int)v10 < 0x76 ? v48 >> (118 - (unsigned __int8)v10) : v48 << ((unsigned __int8)v10 - 118);
          v50 = (v49 + 0x80000000LL) >> 32;
          v44 = -(int)v50;
          if ( (int)v11 >= 0 )
          {
            v44 = v50;
          }
        }
        a3->tmAveCharWidth = v44;
        goto LABEL_35;
      }
      v110 = v108 & 0x7FFFFFLL | 0x800000;
      if ( v109 < 0x76 )
      {
        v111 = v110 >> (118 - (unsigned __int8)v109);
      }
      else
      {
        v111 = v110 << ((unsigned __int8)v109 - 118);
      }
      v33 = (v111 + 0x80000000LL) >> 32;
      v24 = -(int)v33;
      v34 = v108 < 0;
    }
    if ( !v34 )
    {
      v24 = v33;
    }
    goto LABEL_20;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)a2 + 976LL) + 340LL) & 0x802) == 0x802 )
  {
    a3->tmMaxCharWidth = v124;
    a3->tmAveCharWidth = v125;
    a3->tmInternalLeading = v126;
    a3->tmExternalLeading = v127;
  }
  else
  {
    v59 = 0;
    v60 = (__m128i)COERCE_UNSIGNED_INT((float)(16 * v124));
    *(float *)v60.m128i_i32 = *(float *)v60.m128i_i32 * *(float *)(*(_QWORD *)this + 688LL);
    v61 = _mm_cvtsi128_si32(v60);
    v62 = (unsigned __int8)(v61 >> 23) - 118;
    if ( v62 > 40 )
    {
      v12 = 0x80000000LL;
    }
    else
    {
      v63 = v61 & 0x7FFFFFLL | 0x800000;
      if ( v62 < 0 )
      {
        v64 = v63 >> (118 - (unsigned __int8)(v61 >> 23));
      }
      else
      {
        v64 = v63 << v62;
      }
      v12 = 0x80000000LL;
      v65 = (v64 + 0x80000000LL) >> 32;
      v59 = -(int)v65;
      if ( v61 >= 0 )
      {
        v59 = v65;
      }
    }
    v66 = 16 * v125;
    a3->tmMaxCharWidth = v59;
    v67 = 0;
    v68 = (__m128i)COERCE_UNSIGNED_INT((float)v66);
    *(float *)v68.m128i_i32 = *(float *)v68.m128i_i32 * *(float *)(*(_QWORD *)this + 688LL);
    v69 = _mm_cvtsi128_si32(v68);
    v70 = (unsigned __int8)(v69 >> 23) - 118;
    if ( v70 <= 40 )
    {
      v71 = v69 & 0x7FFFFFLL | 0x800000;
      v72 = v70 < 0 ? v71 >> (118 - (unsigned __int8)(v69 >> 23)) : v71 << v70;
      v73 = (v72 + 0x80000000LL) >> 32;
      v67 = -(int)v73;
      if ( v69 >= 0 )
      {
        v67 = v73;
      }
    }
    v74 = 16 * v126;
    a3->tmAveCharWidth = v67;
    v75 = 0;
    v76 = (__m128i)COERCE_UNSIGNED_INT((float)v74);
    *(float *)v76.m128i_i32 = *(float *)v76.m128i_i32 * *(float *)(*(_QWORD *)this + 692LL);
    v77 = _mm_cvtsi128_si32(v76);
    v78 = (unsigned __int8)(v77 >> 23) - 118;
    if ( v78 <= 40 )
    {
      v79 = v77 & 0x7FFFFFLL | 0x800000;
      v80 = v78 < 0 ? v79 >> (118 - (unsigned __int8)(v77 >> 23)) : v79 << v78;
      v81 = (v80 + 0x80000000LL) >> 32;
      v75 = -(int)v81;
      if ( v77 >= 0 )
      {
        v75 = v81;
      }
    }
    v82 = 0;
    v83 = 16 * v127;
    a3->tmInternalLeading = v75;
    v84 = (__m128i)COERCE_UNSIGNED_INT((float)v83);
    *(float *)v84.m128i_i32 = *(float *)v84.m128i_i32 * *(float *)(*(_QWORD *)this + 692LL);
    v11 = (unsigned int)_mm_cvtsi128_si32(v84);
    v10 = (unsigned __int8)((int)v11 >> 23);
    if ( (unsigned int)v10 <= 0x9E )
    {
      v85 = v11 & 0x7FFFFF | 0x800000;
      v86 = (unsigned int)v10 < 0x76 ? v85 >> (118 - (unsigned __int8)v10) : v85 << ((unsigned __int8)v10 - 118);
      v87 = (v86 + 0x80000000LL) >> 32;
      v82 = -(int)v87;
      if ( (int)v11 >= 0 )
      {
        v82 = v87;
      }
    }
    a3->tmExternalLeading = v82;
  }
LABEL_35:
  LOBYTE(v10) = -1;
  v51 = a3->tmHeight - a3->tmAscent;
  a3->tmWeight = v122;
  v52 = v123 & 1;
  a3->tmDescent = v51;
  a3->tmItalic = -(v52 != 0);
  a3->tmUnderlined = *(_BYTE *)(v13 + 52) & 2;
  a3->tmStruckOut = *(_BYTE *)(v13 + 52) & 0x10;
  LOBYTE(v51) = *(_DWORD *)(*(_QWORD *)a2 + 1752LL) & 0x80;
  a3->tmUnderlined = -((*(_DWORD *)(*(_QWORD *)a2 + 1752LL) & 0x20) != 0);
  a3->tmStruckOut = -((_BYTE)v51 != 0);
  a3->tmFirstChar = *(_WORD *)(v13 + 112);
  a3->tmLastChar = *(_WORD *)(v13 + 114);
  a3->tmDefaultChar = *(_WORD *)(v13 + 116);
  a3->tmBreakChar = *(_WORD *)(v13 + 118);
  v53 = *(_QWORD *)(*(_QWORD *)a2 + 976LL);
  a3->tmCharSet = *(_BYTE *)(v53 + 6);
  v55 = *(_QWORD *)(W32GetSessionState(v53, v10, v11, v12) + 96);
  if ( (*(_DWORD *)(v13 + 48) & 1) != 0 )
  {
    v56 = *(_QWORD *)a2;
    v57 = *(_QWORD *)(*(_QWORD *)a2 + 48LL);
    if ( (*(_DWORD *)(v57 + 40) & 1) != 0
      || (*(_DWORD *)(v57 + 2168) & 0x2000) != 0
      || *(_DWORD *)(*(_QWORD *)(v56 + 976) + 208LL) != 1
      || *(_DWORD *)(v55 + 20364) && (int)GetAppCompatFlags(0LL, v56) < 0 )
    {
      v9 = 0;
    }
    v58 = v9 | *(_BYTE *)(v13 + 45) & 0xF0 | (*(_DWORD *)(v13 + 48) >> 1) & 2 | ((*(_DWORD *)(v13 + 48) & 1) != 0 ? 6 : 0) | ((*(_DWORD *)(v13 + 48) & 0x401000) == 0);
  }
  else
  {
    v118 = *(_DWORD *)(*(_QWORD *)this + 92LL);
    if ( (a4->flInfo & 8) != 0 && (!*(_DWORD *)(v55 + 20364) || (int)GetAppCompatFlags(0LL, v54) >= 0) )
    {
      v7 = 10;
    }
    v58 = v7 | (v118 != 0 ? 8 : 0) | *(_BYTE *)(v13 + 45) & 0xF0 | (*(_DWORD *)(v13 + 48) >> 1) & 2 | ((*(_DWORD *)(v13 + 48) & 1) != 0 ? 6 : 0) | ((*(_DWORD *)(v13 + 48) & 0x401000) == 0);
  }
  a3->tmPitchAndFamily = v58;
  a3->tmDigitizedAspectX = v128;
  a3->tmDigitizedAspectY = v129;
}
