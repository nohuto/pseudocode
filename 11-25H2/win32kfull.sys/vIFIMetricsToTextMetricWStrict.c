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
  __int64 v11; // r15
  __int64 v12; // rax
  int v13; // edx
  int v14; // edx
  __m128i v15; // xmm0
  int v16; // r9d
  unsigned int v17; // r8d
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  LONG v21; // ecx
  LONG v22; // edx
  __int64 v23; // r8
  int v24; // eax
  __int16 v25; // cx
  __m128i v26; // xmm0
  int v27; // r8d
  int v28; // ecx
  __int64 v29; // rax
  __int64 v30; // rax
  __int64 v31; // rax
  bool v32; // sf
  LONG v33; // ecx
  __int64 v34; // rax
  int v35; // edx
  __m128i v36; // xmm1
  int v37; // r8d
  unsigned int v38; // edx
  __int64 v39; // rax
  __int64 v40; // rax
  __int64 v41; // rax
  LONG v42; // ecx
  __int64 v43; // rax
  int v44; // edx
  __m128i v45; // xmm1
  int v46; // r8d
  __int64 v47; // rax
  __int64 v48; // rax
  __int64 v49; // rax
  LONG v50; // ecx
  char v51; // al
  __int64 v52; // rcx
  __int64 v53; // r8
  __int64 v54; // rax
  BYTE v55; // r8
  LONG v56; // edx
  __m128i v57; // xmm0
  int v58; // r8d
  int v59; // ecx
  __int64 v60; // rax
  __int64 v61; // rax
  __int64 v62; // rax
  int v63; // eax
  LONG v64; // edx
  __m128i v65; // xmm0
  int v66; // r8d
  int v67; // ecx
  __int64 v68; // rax
  __int64 v69; // rax
  __int64 v70; // rax
  int v71; // eax
  LONG v72; // edx
  __m128i v73; // xmm0
  int v74; // r8d
  int v75; // ecx
  __int64 v76; // rax
  __int64 v77; // rax
  __int64 v78; // rax
  LONG v79; // ecx
  int v80; // eax
  __m128i v81; // xmm0
  int v82; // r8d
  __int64 v83; // rax
  __int64 v84; // rax
  __int64 v85; // rax
  LONG v86; // edx
  __m128i v87; // xmm0
  int v88; // r8d
  int v89; // ecx
  __int64 v90; // rax
  __int64 v91; // rax
  __int64 v92; // rax
  LONG v93; // edx
  __m128i v94; // xmm0
  int v95; // r8d
  int v96; // ecx
  __int64 v97; // rax
  __int64 v98; // rax
  __int64 v99; // rax
  int v100; // eax
  __m128i v101; // xmm0
  int v102; // r9d
  unsigned int v103; // r8d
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
    v86 = 0;
    v87 = (__m128i)COERCE_UNSIGNED_INT((float)v8);
    *(float *)v87.m128i_i32 = *(float *)v87.m128i_i32 * *(float *)(*(_QWORD *)this + 692LL);
    v88 = _mm_cvtsi128_si32(v87);
    v89 = (unsigned __int8)(v88 >> 23) - 118;
    if ( v89 <= 40 )
    {
      v90 = v88 & 0x7FFFFFLL | 0x800000;
      v91 = v89 < 0 ? v90 >> (118 - (unsigned __int8)(v88 >> 23)) : v90 << v89;
      v92 = (v91 + 0x80000000LL) >> 32;
      v86 = -(int)v92;
      if ( v88 >= 0 )
      {
        v86 = v92;
      }
    }
    a3->tmHeight = v86;
    v93 = 0;
    v94 = (__m128i)COERCE_UNSIGNED_INT((float)*(int *)(*(_QWORD *)this + 308LL));
    *(float *)v94.m128i_i32 = *(float *)v94.m128i_i32 * *(float *)(*(_QWORD *)this + 692LL);
    v95 = _mm_cvtsi128_si32(v94);
    v96 = (unsigned __int8)(v95 >> 23) - 118;
    if ( v96 <= 40 )
    {
      v97 = v95 & 0x7FFFFFLL | 0x800000;
      v98 = v96 < 0 ? v97 >> (118 - (unsigned __int8)(v95 >> 23)) : v97 << v96;
      v99 = (v98 + 0x80000000LL) >> 32;
      v93 = -(int)v99;
      if ( v95 >= 0 )
      {
        v93 = v99;
      }
    }
    a3->tmAscent = v93;
    v100 = RFONTOBJ::lOverhang(this);
    v10 = 0LL;
    v101 = (__m128i)COERCE_UNSIGNED_INT((float)(16 * v100));
    *(float *)v101.m128i_i32 = *(float *)v101.m128i_i32 * *(float *)(*(_QWORD *)this + 688LL);
    v102 = _mm_cvtsi128_si32(v101);
    v103 = (unsigned __int8)(v102 >> 23);
    if ( v103 <= 0x9E )
    {
      v104 = v102 & 0x7FFFFFLL | 0x800000;
      v105 = v103 < 0x76 ? v104 >> (118 - (unsigned __int8)v103) : v104 << ((unsigned __int8)v103 - 118);
      v106 = (v105 + 0x80000000LL) >> 32;
      v10 = (unsigned int)-(int)v106;
      if ( v102 >= 0 )
      {
        v10 = (unsigned int)v106;
      }
    }
  }
  a3->tmOverhang = v10;
  v11 = v121;
  if ( (*(_DWORD *)(v121 + 48) & 0x3000010) != 0 )
  {
    v12 = *(_QWORD *)this;
    v13 = *(_DWORD *)(*(_QWORD *)this + 376LL);
    if ( v13 == 0x80000000 )
    {
      v14 = 0;
      v15 = (__m128i)COERCE_UNSIGNED_INT((float)*(__int16 *)(v121 + 56));
      *(float *)v15.m128i_i32 = *(float *)v15.m128i_i32 * *(float *)(v12 + 216);
      v16 = _mm_cvtsi128_si32(v15);
      v17 = (unsigned __int8)(v16 >> 23);
      if ( v17 <= 0x9E )
      {
        v18 = v16 & 0x7FFFFFLL | 0x800000;
        v19 = v17 < 0x76 ? v18 >> (118 - (unsigned __int8)v17) : v18 << ((unsigned __int8)v17 - 118);
        v20 = (v19 + 0x80000000LL) >> 32;
        v14 = -(int)v20;
        if ( v16 >= 0 )
        {
          v14 = v20;
        }
      }
      v21 = a3->tmHeight - v14;
    }
    else
    {
      v21 = 0;
      v112 = (__m128i)COERCE_UNSIGNED_INT((float)v13);
      *(float *)v112.m128i_i32 = *(float *)v112.m128i_i32 * *(float *)(v12 + 692);
      v113 = _mm_cvtsi128_si32(v112);
      v114 = (unsigned __int8)(v113 >> 23);
      if ( v114 <= 0x9E )
      {
        v115 = v113 & 0x7FFFFFLL | 0x800000;
        v116 = v114 < 0x76 ? v115 >> (118 - (unsigned __int8)v114) : v115 << ((unsigned __int8)v114 - 118);
        v117 = (v116 + 0x80000000LL) >> 32;
        v21 = -(int)v117;
        if ( v113 >= 0 )
        {
          v21 = v117;
        }
      }
    }
    a3->tmInternalLeading = v21;
    v22 = 0;
    v23 = *(_QWORD *)this;
    v24 = *(_DWORD *)(*(_QWORD *)this + 372LL);
    if ( v24 == 0x80000000 )
    {
      v25 = *(_WORD *)(v11 + 64)
          + *(_WORD *)(v11 + 68)
          - *(_WORD *)(v11 + 66)
          - *(_WORD *)(v11 + 62)
          - *(_WORD *)(v11 + 60);
      if ( v25 <= 0 )
      {
        v25 = 0;
      }
      v26 = (__m128i)COERCE_UNSIGNED_INT((float)v25);
      *(float *)v26.m128i_i32 = *(float *)v26.m128i_i32 * *(float *)(v23 + 216);
      v27 = _mm_cvtsi128_si32(v26);
      v28 = (unsigned __int8)(v27 >> 23) - 118;
      if ( v28 > 40 )
      {
        goto LABEL_20;
      }
      v29 = v27 & 0x7FFFFFLL | 0x800000;
      if ( v28 < 0 )
      {
        v30 = v29 >> (118 - (unsigned __int8)(v27 >> 23));
      }
      else
      {
        v30 = v29 << v28;
      }
      v31 = (v30 + 0x80000000LL) >> 32;
      v22 = -(int)v31;
      v32 = v27 < 0;
    }
    else
    {
      v107 = (__m128i)COERCE_UNSIGNED_INT((float)v24);
      *(float *)v107.m128i_i32 = *(float *)v107.m128i_i32 * *(float *)(v23 + 692);
      v108 = _mm_cvtsi128_si32(v107);
      v109 = (unsigned __int8)(v108 >> 23);
      if ( v109 > 0x9E )
      {
LABEL_20:
        a3->tmExternalLeading = v22;
        v33 = 0;
        v34 = *(_QWORD *)this;
        v35 = *(_DWORD *)(*(_QWORD *)this + 380LL);
        if ( v35 == 0x80000000 )
        {
          v36 = (__m128i)COERCE_UNSIGNED_INT((float)v124);
          *(float *)v36.m128i_i32 = *(float *)v36.m128i_i32 * *(float *)(v34 + 212);
          v37 = _mm_cvtsi128_si32(v36);
        }
        else
        {
          v119 = (__m128i)COERCE_UNSIGNED_INT((float)v35);
          *(float *)v119.m128i_i32 = *(float *)v119.m128i_i32 * *(float *)(v34 + 688);
          v37 = _mm_cvtsi128_si32(v119);
        }
        v38 = (unsigned __int8)(v37 >> 23);
        if ( v38 <= 0x9E )
        {
          v39 = v37 & 0x7FFFFFLL | 0x800000;
          v40 = v38 < 0x76 ? v39 >> (118 - (unsigned __int8)v38) : v39 << ((unsigned __int8)v38 - 118);
          v41 = (v40 + 0x80000000LL) >> 32;
          v33 = -(int)v41;
          if ( v37 >= 0 )
          {
            v33 = v41;
          }
        }
        a3->tmMaxCharWidth = v33;
        v42 = 0;
        v43 = *(_QWORD *)this;
        v44 = *(_DWORD *)(*(_QWORD *)this + 384LL);
        if ( v44 == 0x80000000 )
        {
          v45 = (__m128i)COERCE_UNSIGNED_INT((float)v125);
          *(float *)v45.m128i_i32 = *(float *)v45.m128i_i32 * *(float *)(v43 + 212);
          v46 = _mm_cvtsi128_si32(v45);
        }
        else
        {
          v120 = (__m128i)COERCE_UNSIGNED_INT((float)v44);
          *(float *)v120.m128i_i32 = *(float *)v120.m128i_i32 * *(float *)(v43 + 688);
          v46 = _mm_cvtsi128_si32(v120);
        }
        v10 = (unsigned __int8)(v46 >> 23);
        if ( (unsigned int)v10 <= 0x9E )
        {
          v47 = v46 & 0x7FFFFFLL | 0x800000;
          v48 = (unsigned int)v10 < 0x76 ? v47 >> (118 - (unsigned __int8)v10) : v47 << ((unsigned __int8)v10 - 118);
          v49 = (v48 + 0x80000000LL) >> 32;
          v42 = -(int)v49;
          if ( v46 >= 0 )
          {
            v42 = v49;
          }
        }
        a3->tmAveCharWidth = v42;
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
      v31 = (v111 + 0x80000000LL) >> 32;
      v22 = -(int)v31;
      v32 = v108 < 0;
    }
    if ( !v32 )
    {
      v22 = v31;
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
    v56 = 0;
    v57 = (__m128i)COERCE_UNSIGNED_INT((float)(16 * v124));
    *(float *)v57.m128i_i32 = *(float *)v57.m128i_i32 * *(float *)(*(_QWORD *)this + 688LL);
    v58 = _mm_cvtsi128_si32(v57);
    v59 = (unsigned __int8)(v58 >> 23) - 118;
    if ( v59 <= 40 )
    {
      v60 = v58 & 0x7FFFFFLL | 0x800000;
      v61 = v59 < 0 ? v60 >> (118 - (unsigned __int8)(v58 >> 23)) : v60 << v59;
      v62 = (v61 + 0x80000000LL) >> 32;
      v56 = -(int)v62;
      if ( v58 >= 0 )
      {
        v56 = v62;
      }
    }
    v63 = 16 * v125;
    a3->tmMaxCharWidth = v56;
    v64 = 0;
    v65 = (__m128i)COERCE_UNSIGNED_INT((float)v63);
    *(float *)v65.m128i_i32 = *(float *)v65.m128i_i32 * *(float *)(*(_QWORD *)this + 688LL);
    v66 = _mm_cvtsi128_si32(v65);
    v67 = (unsigned __int8)(v66 >> 23) - 118;
    if ( v67 <= 40 )
    {
      v68 = v66 & 0x7FFFFFLL | 0x800000;
      v69 = v67 < 0 ? v68 >> (118 - (unsigned __int8)(v66 >> 23)) : v68 << v67;
      v70 = (v69 + 0x80000000LL) >> 32;
      v64 = -(int)v70;
      if ( v66 >= 0 )
      {
        v64 = v70;
      }
    }
    v71 = 16 * v126;
    a3->tmAveCharWidth = v64;
    v72 = 0;
    v73 = (__m128i)COERCE_UNSIGNED_INT((float)v71);
    *(float *)v73.m128i_i32 = *(float *)v73.m128i_i32 * *(float *)(*(_QWORD *)this + 692LL);
    v74 = _mm_cvtsi128_si32(v73);
    v75 = (unsigned __int8)(v74 >> 23) - 118;
    if ( v75 <= 40 )
    {
      v76 = v74 & 0x7FFFFFLL | 0x800000;
      v77 = v75 < 0 ? v76 >> (118 - (unsigned __int8)(v74 >> 23)) : v76 << v75;
      v78 = (v77 + 0x80000000LL) >> 32;
      v72 = -(int)v78;
      if ( v74 >= 0 )
      {
        v72 = v78;
      }
    }
    v79 = 0;
    v80 = 16 * v127;
    a3->tmInternalLeading = v72;
    v81 = (__m128i)COERCE_UNSIGNED_INT((float)v80);
    *(float *)v81.m128i_i32 = *(float *)v81.m128i_i32 * *(float *)(*(_QWORD *)this + 692LL);
    v82 = _mm_cvtsi128_si32(v81);
    v10 = (unsigned __int8)(v82 >> 23);
    if ( (unsigned int)v10 <= 0x9E )
    {
      v83 = v82 & 0x7FFFFFLL | 0x800000;
      v84 = (unsigned int)v10 < 0x76 ? v83 >> (118 - (unsigned __int8)v10) : v83 << ((unsigned __int8)v10 - 118);
      v85 = (v84 + 0x80000000LL) >> 32;
      v79 = -(int)v85;
      if ( v82 >= 0 )
      {
        v79 = v85;
      }
    }
    a3->tmExternalLeading = v79;
  }
LABEL_35:
  LOBYTE(v10) = -1;
  v50 = a3->tmHeight - a3->tmAscent;
  a3->tmWeight = v122;
  v51 = v123 & 1;
  a3->tmDescent = v50;
  a3->tmItalic = -(v51 != 0);
  a3->tmUnderlined = *(_BYTE *)(v11 + 52) & 2;
  a3->tmStruckOut = *(_BYTE *)(v11 + 52) & 0x10;
  LOBYTE(v50) = *(_DWORD *)(*(_QWORD *)a2 + 1752LL) & 0x80;
  a3->tmUnderlined = -((*(_DWORD *)(*(_QWORD *)a2 + 1752LL) & 0x20) != 0);
  a3->tmStruckOut = -((_BYTE)v50 != 0);
  a3->tmFirstChar = *(_WORD *)(v11 + 112);
  a3->tmLastChar = *(_WORD *)(v11 + 114);
  a3->tmDefaultChar = *(_WORD *)(v11 + 116);
  a3->tmBreakChar = *(_WORD *)(v11 + 118);
  v52 = *(_QWORD *)(*(_QWORD *)a2 + 976LL);
  a3->tmCharSet = *(_BYTE *)(v52 + 6);
  v53 = *(_QWORD *)(W32GetSessionState(v52, v10) + 96);
  if ( (*(_DWORD *)(v11 + 48) & 1) != 0 )
  {
    v54 = *(_QWORD *)(*(_QWORD *)a2 + 48LL);
    if ( (*(_DWORD *)(v54 + 40) & 1) != 0
      || (*(_DWORD *)(v54 + 2168) & 0x2000) != 0
      || *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a2 + 976LL) + 208LL) != 1
      || *(_DWORD *)(v53 + 20364) && (int)GetAppCompatFlags(0LL) < 0 )
    {
      v9 = 0;
    }
    v55 = v9 | *(_BYTE *)(v11 + 45) & 0xF0 | (*(_DWORD *)(v11 + 48) >> 1) & 2 | ((*(_DWORD *)(v11 + 48) & 1) != 0 ? 6 : 0) | ((*(_DWORD *)(v11 + 48) & 0x401000) == 0);
  }
  else
  {
    v118 = *(_DWORD *)(*(_QWORD *)this + 92LL);
    if ( (a4->flInfo & 8) != 0 && (!*(_DWORD *)(v53 + 20364) || (int)GetAppCompatFlags(0LL) >= 0) )
    {
      v7 = 10;
    }
    v55 = v7 | (v118 != 0 ? 8 : 0) | *(_BYTE *)(v11 + 45) & 0xF0 | (*(_DWORD *)(v11 + 48) >> 1) & 2 | ((*(_DWORD *)(v11 + 48) & 1) != 0 ? 6 : 0) | ((*(_DWORD *)(v11 + 48) & 0x401000) == 0);
  }
  a3->tmPitchAndFamily = v55;
  a3->tmDigitizedAspectX = v128;
  a3->tmDigitizedAspectY = v129;
}
