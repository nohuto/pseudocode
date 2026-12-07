/*
 * XREFs of ?UpdatePinnedParts@CTopLevelWindow@@AEAAJXZ
 * Callers:
 *     ?UpdateNCAreaPositionsAndSizes@CTopLevelWindow@@AEAAJXZ
 * Callees:
 *     ?ChooseWindowFrame@CTopLevelWindow@@AEBAPEAUWindowFrame@1@I_N@Z
 *     ?GetShadowMargins@CWindowBorder@@QEAA?AU_MARGINS@@XZ
 *     ?PropagateDirtyChildren@CVisual@@QEAAXXZ
 *     ?SetDirtyFlags@CVisual@@UEAAXK@Z
 *     ?SetInsetFromParent@CAtlasedImage@@QEAAXAEBU_MARGINS@@@Z
 *     ?SetSize@CAtlasedImage@@QEAAXAEBUtagSIZE@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CTopLevelWindow::UpdatePinnedParts(CTopLevelWindow *this)
{
  __m128i v1; // xmm1
  int v2; // eax
  int v4; // ecx
  __m128i v5; // xmm6
  int v6; // esi
  int v7; // edi
  int v8; // edx
  int v9; // ecx
  struct CTopLevelWindow::WindowFrame *v10; // rax
  int v11; // r13d
  int v12; // r9d
  int v13; // ebx
  double v14; // xmm1_8
  int v15; // ecx
  int v16; // r8d
  int v17; // edx
  int v18; // esi
  int v19; // eax
  LONG v20; // r14d
  int v21; // eax
  int v22; // eax
  LONG v23; // r12d
  int v24; // r8d
  int v25; // edx
  int v26; // ecx
  int v27; // eax
  __int64 v28; // rax
  __int64 v29; // rax
  __int64 v30; // rax
  int v31; // r11d
  __int64 v32; // r10
  CWindowBorder *v33; // rcx
  int v34; // edx
  int v35; // ecx
  int v36; // r8d
  int v37; // r8d
  struct _MARGINS **v38; // rbx
  LONG *v39; // rdi
  struct _MARGINS *v40; // rsi
  __int64 v41; // r14
  CVisual *v42; // rcx
  void (__fastcall *v43)(CVisual *, int); // rax
  struct _MARGINS *ShadowMargins; // rax
  struct _MARGINS *v46; // rcx
  struct _MARGINS *v47; // rcx
  int v48; // [rsp+28h] [rbp-E0h]
  int cxLeftWidth; // [rsp+28h] [rbp-E0h]
  int v50; // [rsp+2Ch] [rbp-DCh]
  int cxRightWidth; // [rsp+2Ch] [rbp-DCh]
  int v52; // [rsp+30h] [rbp-D8h]
  struct tagSIZE v53; // [rsp+38h] [rbp-D0h] BYREF
  int v54; // [rsp+40h] [rbp-C8h]
  int v55; // [rsp+44h] [rbp-C4h]
  struct tagSIZE v56; // [rsp+48h] [rbp-C0h] BYREF
  struct tagSIZE v57[2]; // [rsp+50h] [rbp-B8h]
  struct _MARGINS v58; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v59; // [rsp+70h] [rbp-98h]
  struct _MARGINS v60; // [rsp+78h] [rbp-90h] BYREF
  _DWORD v61[17]; // [rsp+88h] [rbp-80h] BYREF
  int v62; // [rsp+CCh] [rbp-3Ch]
  int v63; // [rsp+D0h] [rbp-38h]
  int v64; // [rsp+D4h] [rbp-34h]
  int v65; // [rsp+D8h] [rbp-30h]
  LONG v66; // [rsp+DCh] [rbp-2Ch]
  int v67; // [rsp+E0h] [rbp-28h]
  int v68; // [rsp+E4h] [rbp-24h]
  int v69; // [rsp+E8h] [rbp-20h]
  int v70; // [rsp+ECh] [rbp-1Ch]
  int v71; // [rsp+F0h] [rbp-18h]
  int v72; // [rsp+F4h] [rbp-14h]
  int v73; // [rsp+F8h] [rbp-10h]
  LONG v74; // [rsp+FCh] [rbp-Ch]
  int v75; // [rsp+100h] [rbp-8h]
  int v76; // [rsp+104h] [rbp-4h]
  int v77; // [rsp+108h] [rbp+0h]
  int v78; // [rsp+10Ch] [rbp+4h]
  int v79; // [rsp+110h] [rbp+8h]
  LONG v80; // [rsp+114h] [rbp+Ch]
  int v81; // [rsp+118h] [rbp+10h]
  int v82; // [rsp+11Ch] [rbp+14h]
  int v83; // [rsp+120h] [rbp+18h]
  LONG v84; // [rsp+124h] [rbp+1Ch]
  int v85; // [rsp+128h] [rbp+20h]
  LONG v86; // [rsp+12Ch] [rbp+24h]
  int v87; // [rsp+130h] [rbp+28h]
  int v88; // [rsp+134h] [rbp+2Ch]
  int v89; // [rsp+138h] [rbp+30h]
  int v90; // [rsp+13Ch] [rbp+34h]
  int v91; // [rsp+140h] [rbp+38h]
  int v92; // [rsp+144h] [rbp+3Ch]
  int v93; // [rsp+148h] [rbp+40h]
  LONG cx; // [rsp+14Ch] [rbp+44h]
  int v95; // [rsp+150h] [rbp+48h]
  int v96; // [rsp+154h] [rbp+4Ch]
  int v97; // [rsp+158h] [rbp+50h]
  int v98; // [rsp+15Ch] [rbp+54h]
  int v99; // [rsp+160h] [rbp+58h]
  int v100; // [rsp+164h] [rbp+5Ch]
  int v101; // [rsp+168h] [rbp+60h]
  int v102; // [rsp+16Ch] [rbp+64h]
  int v103; // [rsp+170h] [rbp+68h]
  int v104; // [rsp+174h] [rbp+6Ch]
  int v105; // [rsp+178h] [rbp+70h]
  int v106; // [rsp+17Ch] [rbp+74h]
  int v107; // [rsp+180h] [rbp+78h]
  LONG v108; // [rsp+184h] [rbp+7Ch]
  int v109; // [rsp+188h] [rbp+80h]
  int v110; // [rsp+18Ch] [rbp+84h]
  int v111; // [rsp+190h] [rbp+88h]
  int v112; // [rsp+194h] [rbp+8Ch]
  int v113; // [rsp+198h] [rbp+90h]
  int v114; // [rsp+19Ch] [rbp+94h]
  int v115; // [rsp+1A0h] [rbp+98h]
  LONG v116; // [rsp+1A4h] [rbp+9Ch]
  int v117; // [rsp+1A8h] [rbp+A0h]
  int v118; // [rsp+1ACh] [rbp+A4h]
  int v119; // [rsp+1B0h] [rbp+A8h]
  LONG v120; // [rsp+1B4h] [rbp+ACh]
  int v121; // [rsp+1B8h] [rbp+B0h]
  LONG v122; // [rsp+1BCh] [rbp+B4h]
  int v123; // [rsp+1C0h] [rbp+B8h]
  int v124; // [rsp+1C4h] [rbp+BCh]
  int v125; // [rsp+1C8h] [rbp+C0h]
  int v126; // [rsp+1CCh] [rbp+C4h]
  int v127; // [rsp+1D0h] [rbp+C8h]
  LONG v128; // [rsp+1D4h] [rbp+CCh]
  int v129; // [rsp+1D8h] [rbp+D0h]
  int v130; // [rsp+1DCh] [rbp+D4h]
  int v131; // [rsp+1E0h] [rbp+D8h]
  int v132; // [rsp+1E4h] [rbp+DCh]
  int v133; // [rsp+1E8h] [rbp+E0h]
  LONG v134; // [rsp+1ECh] [rbp+E4h]
  int v135; // [rsp+1F0h] [rbp+E8h]
  int v136; // [rsp+1F4h] [rbp+ECh]
  int v137; // [rsp+1F8h] [rbp+F0h]
  LONG v138; // [rsp+1FCh] [rbp+F4h]
  int v139; // [rsp+200h] [rbp+F8h]
  LONG v140; // [rsp+204h] [rbp+FCh]
  int v141; // [rsp+208h] [rbp+100h]
  int v142; // [rsp+20Ch] [rbp+104h]
  int v143; // [rsp+210h] [rbp+108h]
  int v144; // [rsp+214h] [rbp+10Ch]
  int v145; // [rsp+218h] [rbp+110h]
  LONG v146; // [rsp+21Ch] [rbp+114h]
  int v147; // [rsp+220h] [rbp+118h]
  int v148; // [rsp+224h] [rbp+11Ch]
  int v149; // [rsp+228h] [rbp+120h]
  int v150; // [rsp+22Ch] [rbp+124h]
  int v151; // [rsp+230h] [rbp+128h]
  LONG v152; // [rsp+234h] [rbp+12Ch]
  int v153; // [rsp+238h] [rbp+130h]
  int v154; // [rsp+23Ch] [rbp+134h]
  int v155; // [rsp+240h] [rbp+138h]
  LONG v156; // [rsp+244h] [rbp+13Ch]
  int v157; // [rsp+248h] [rbp+140h]
  LONG v158; // [rsp+24Ch] [rbp+144h]
  int v159; // [rsp+250h] [rbp+148h]
  int v160; // [rsp+254h] [rbp+14Ch]
  int v161; // [rsp+258h] [rbp+150h]
  LONG v162; // [rsp+25Ch] [rbp+154h]
  int v163; // [rsp+260h] [rbp+158h]
  int v164; // [rsp+264h] [rbp+15Ch]
  int v165; // [rsp+268h] [rbp+160h]
  int v166; // [rsp+26Ch] [rbp+164h]
  int v167; // [rsp+270h] [rbp+168h]
  LONG v168; // [rsp+274h] [rbp+16Ch]
  int v169; // [rsp+278h] [rbp+170h]
  LONG v170; // [rsp+27Ch] [rbp+174h]
  int v171; // [rsp+280h] [rbp+178h]
  LONG v172; // [rsp+284h] [rbp+17Ch]

  v1 = *(__m128i *)((char *)this + 620);
  v2 = *((_DWORD *)this + 151);
  v4 = *((_DWORD *)this + 152);
  v5 = 0LL;
  v6 = _mm_cvtsi128_si32(v1);
  *(__m128i *)&v57[0].cx = v1;
  v7 = *((_DWORD *)this + 157);
  v8 = *((_DWORD *)this + 146);
  v53.cx = v2 - v6;
  v50 = v4 - v1.m128i_i32[1];
  v9 = *((_DWORD *)this + 154);
  v56.cx = *((_DWORD *)this + 153) - v7;
  v48 = v9 - HIDWORD(*(_QWORD *)((char *)this + 628));
  v58 = 0LL;
  v10 = CTopLevelWindow::ChooseWindowFrame(this, v8, 1);
  v11 = 0;
  v12 = 0;
  v13 = 0;
  if ( v10 )
  {
    v14 = *((double *)CDesktopManager::s_pDesktopManagerInstance + 52);
    v12 = (int)((double)(*(_DWORD *)(*((_QWORD *)v10 + 185) + 24LL) - 1) * v14);
    v13 = (int)((double)(*(_DWORD *)(*((_QWORD *)v10 + 203) + 24LL) - 1) * v14);
  }
  v15 = 0;
  v16 = 0;
  v17 = 0;
  if ( *((_DWORD *)this + 147) - v12 >= 0 )
  {
    v16 = *((_DWORD *)this + 147) - v12;
  }
  v18 = v16 + v6;
  v19 = *((_DWORD *)this + 148) - v12;
  v57[0].cx = v18;
  if ( v19 >= 0 )
  {
    v17 = v19;
  }
  v20 = v17 + v57[0].cy;
  v21 = *((_DWORD *)this + 150) - v12;
  v57[0].cy += v17;
  if ( v21 >= 0 )
  {
    v15 = v21;
  }
  v22 = v53.cx - v16;
  v23 = v15 + v57[1].cy;
  v24 = v50 - v17;
  v57[1].cy += v15;
  v25 = v48 - v15;
  v26 = 0;
  if ( v22 >= 0 )
  {
    v26 = v22;
  }
  v27 = 0;
  v52 = v26;
  if ( v24 >= 0 )
  {
    v27 = v24;
  }
  v55 = v27;
  if ( v25 >= 0 )
  {
    v11 = v25;
  }
  v59 = (unsigned int)(v13 + v57[0].cy);
  v28 = *((_QWORD *)this + 56);
  v57[0] = (struct tagSIZE)(unsigned int)(v13 + v57[1].cy);
  if ( v28 )
  {
    v58.cxLeftWidth = *(_DWORD *)(v28 + 24);
    v5 = _mm_loadu_si128((const __m128i *)&v58);
    cxLeftWidth = v58.cxLeftWidth;
  }
  else
  {
    cxLeftWidth = _mm_cvtsi128_si32((__m128i)0LL);
  }
  v29 = *((_QWORD *)this + 57);
  if ( v29 )
  {
    v58.cxRightWidth = *(_DWORD *)(v29 + 24);
    v5 = _mm_loadu_si128((const __m128i *)&v58);
    cxRightWidth = v58.cxRightWidth;
  }
  else
  {
    cxRightWidth = _mm_cvtsi128_si32(_mm_srli_si128(v5, 4));
  }
  v30 = *((_QWORD *)this + 58);
  if ( v30 )
  {
    v31 = *(_DWORD *)(v30 + 28);
    v58.cyTopHeight = v31;
    v5 = _mm_loadu_si128((const __m128i *)&v58);
  }
  else
  {
    v31 = _mm_cvtsi128_si32(_mm_srli_si128(v5, 8));
  }
  v32 = *((_QWORD *)this + 59);
  v54 = v31;
  if ( v32 )
  {
    v58.cyBottomHeight = *(_DWORD *)(v32 + 28);
    v5 = _mm_loadu_si128((const __m128i *)&v58);
    v53.cx = v58.cyBottomHeight;
  }
  else
  {
    v53.cx = _mm_cvtsi128_si32(_mm_srli_si128(v5, 12));
  }
  v33 = (CWindowBorder *)*((_QWORD *)this + 28);
  if ( *((_QWORD *)v33 + 25) )
  {
    ShadowMargins = CWindowBorder::GetShadowMargins(v33, &v58);
    v31 = v54;
    *(struct _MARGINS *)((char *)this + 652) = *ShadowMargins;
  }
  else
  {
    *(__m128i *)((char *)this + 652) = v5;
  }
  v34 = *((_DWORD *)this + 152);
  v35 = *((_DWORD *)this + 153);
  v36 = *((_DWORD *)this + 151);
  v61[0] = v52;
  v61[12] = v55;
  v62 = *((_DWORD *)this + 154);
  v68 = v62;
  v75 = v52;
  v61[3] = v34;
  v78 = v34;
  v90 = v34;
  v61[16] = v35;
  v67 = v35;
  v102 = v59;
  v60.cxLeftWidth = v18;
  v60.cxRightWidth = 0x7FFFFFFF;
  v60.cyTopHeight = v7;
  v60.cyBottomHeight = 0x7FFFFFFF;
  v61[1] = v56.cx;
  v61[2] = v36;
  v61[4] = v7;
  v61[5] = 0x7FFFFFFF;
  v61[6] = 0x7FFFFFFF;
  v61[7] = v56.cx;
  v61[8] = 0x7FFFFFFF;
  v61[9] = v20;
  v61[10] = v7;
  v61[11] = 0x7FFFFFFF;
  v61[13] = v56.cx;
  v61[14] = v18;
  v61[15] = 0x7FFFFFFF;
  v63 = v52;
  v64 = 0x7FFFFFFF;
  v65 = 0x7FFFFFFF;
  v66 = v20;
  v69 = v55;
  v70 = 0x7FFFFFFF;
  v71 = v18;
  v72 = 0x7FFFFFFF;
  v73 = 0x7FFFFFFF;
  v74 = v23;
  v76 = v11;
  v77 = v36;
  v79 = 0x7FFFFFFF;
  v80 = v23;
  v81 = 0x7FFFFFFF;
  v82 = v11;
  v83 = 0x7FFFFFFF;
  v84 = v20;
  v85 = 0x7FFFFFFF;
  v86 = v23;
  v87 = v55;
  v88 = v11;
  v89 = v36;
  v91 = v7;
  v92 = 0x7FFFFFFF;
  v93 = 0x7FFFFFFF;
  cx = v56.cx;
  v95 = v18;
  v96 = 0x7FFFFFFF;
  v97 = v7;
  v98 = 0x7FFFFFFF;
  v99 = v13;
  v100 = v13;
  v101 = v13 + v18;
  v103 = v7;
  v104 = 0x7FFFFFFF;
  v105 = 0x7FFFFFFF;
  v106 = v13;
  v107 = 0x7FFFFFFF;
  v108 = v20;
  v109 = v7;
  v37 = v13 + v7;
  v132 = v59;
  v144 = v59;
  v113 = v18;
  v125 = v18;
  v120 = v20;
  v138 = v20;
  v151 = v7;
  v157 = v7;
  v153 = cxLeftWidth;
  v128 = v23;
  v134 = v23;
  v140 = v23;
  v152 = v23;
  v158 = v23;
  v111 = v13;
  v112 = v13;
  v117 = v13;
  v123 = v13;
  v129 = v13;
  v130 = v13;
  v136 = v13;
  v141 = v13;
  v142 = v13;
  v38 = (struct _MARGINS **)((char *)this + 304);
  v149 = v18 - cxLeftWidth;
  v156 = v20 - cxRightWidth;
  v161 = v18 - cxLeftWidth;
  v162 = v20 - cxRightWidth;
  v163 = v7 - v31;
  v39 = v61;
  v167 = v18 - cxLeftWidth;
  v40 = &v60;
  v168 = v20 - cxRightWidth;
  v41 = 22LL;
  v170 = v23 - v53.cx;
  v110 = 0x7FFFFFFF;
  v114 = 0x7FFFFFFF;
  v115 = v37;
  v116 = v57[0].cx;
  v118 = 0x7FFFFFFF;
  v119 = 0x7FFFFFFF;
  v121 = v37;
  v122 = v57[0].cx;
  v124 = 0x7FFFFFFF;
  v126 = 0x7FFFFFFF;
  v127 = 0x7FFFFFFF;
  v131 = v101;
  v133 = 0x7FFFFFFF;
  v135 = 0x7FFFFFFF;
  v137 = 0x7FFFFFFF;
  v139 = 0x7FFFFFFF;
  v143 = v101;
  v145 = v37;
  v146 = v57[0].cx;
  v147 = 0x7FFFFFFF;
  v148 = 0x7FFFFFFF;
  v150 = 0x7FFFFFFF;
  v154 = 0x7FFFFFFF;
  v155 = 0x7FFFFFFF;
  v159 = cxRightWidth;
  v160 = 0x7FFFFFFF;
  v164 = 0x7FFFFFFF;
  v165 = 0x7FFFFFFF;
  v166 = v31;
  v169 = 0x7FFFFFFF;
  v171 = 0x7FFFFFFF;
  v172 = v53.cx;
  do
  {
    if ( *v38 )
    {
      CAtlasedImage::SetInsetFromParent(*v38, v40);
      if ( *v39 != 0x7FFFFFFF )
      {
        v46 = *v38;
        v56.cx = *v39;
        v56.cy = v46[1].cyBottomHeight;
        CAtlasedImage::SetSize((struct tagSIZE *)v46, &v56);
      }
      if ( v39[1] != 0x7FFFFFFF )
      {
        v47 = *v38;
        v53.cy = v39[1];
        v53.cx = v47[1].cyTopHeight;
        CAtlasedImage::SetSize((struct tagSIZE *)v47, &v53);
      }
    }
    v40 = (struct _MARGINS *)((char *)v40 + 24);
    ++v38;
    v39 += 6;
    --v41;
  }
  while ( v41 );
  v42 = (CVisual *)*((_QWORD *)this + 33);
  v43 = *(void (__fastcall **)(CVisual *, int))(*(_QWORD *)v42 + 24LL);
  if ( v43 == CVisual::SetDirtyFlags )
  {
    CVisual::SetDirtyFlags(v42, 4096);
  }
  else if ( (char *)v43 == (char *)CVisual::PropagateDirtyChildren )
  {
    CVisual::PropagateDirtyChildren(v42);
  }
  else
  {
    v43(v42, 4096);
  }
  return 0LL;
}
