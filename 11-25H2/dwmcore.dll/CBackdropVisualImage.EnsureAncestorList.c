/*
 * XREFs of ?EnsureAncestorList@CBackdropVisualImage@@AEAAXXZ
 * Callers:
 *     ?CalcOcclusion@CBackdropVisualImage@@EEAAPEAVCOcclusionContext@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@M@Z
 *     ?CreateDrawingContext@CBackdropVisualImage@@EEAAXPEAPEAVCDrawingContext@@@Z
 * Callees:
 *     ??$_Emplace_reallocate@U?$pair@PEBVCVisual@@$$CBVCVisualTreePath@@@std@@@?$vector@U?$pair@PEBVCVisual@@$$CBVCVisualTreePath@@@std@@V?$allocator@U?$pair@PEBVCVisual@@$$CBVCVisualTreePath@@@std@@@2@@std@@AEAAPEAU?$pair@PEBVCVisual@@$$CBVCVisualTreePath@@@1@QEAU21@$$QEAU21@@Z
 *     ??$_Get_unwrapped_n@AEAV?$checked_array_iterator@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@stdext@@_J@std@@YA?A_TAEAV?$checked_array_iterator@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@stdext@@_J@Z
 *     ??0?$vector_facade@UVisualTreePathUnit@CVisualTreePath@@V?$buffer_impl@UVisualTreePathUnit@CVisualTreePath@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA@AEBV01@@Z
 *     ??1?$expandable_buffer_base@PEAVCOverlayContext@@$01@detail@@QEAA@XZ
 *     ??1?$vector_facade@UVisualTreePathUnit@CVisualTreePath@@V?$buffer_impl@UVisualTreePathUnit@CVisualTreePath@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_K@Z
 *     ?clear@?$vector@U?$pair@PEBVCVisual@@$$CBVCVisualTreePath@@@std@@V?$allocator@U?$pair@PEBVCVisual@@$$CBVCVisualTreePath@@@std@@@2@@std@@QEAAXXZ
 *     ?clear_region@?$vector_facade@UVisualTreePathUnit@CVisualTreePath@@V?$buffer_impl@UVisualTreePathUnit@CVisualTreePath@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAX_K0@Z
 *     ?expand@liberal_expansion_policy@detail@@QEAA_K_K0@Z
 *     ?push_back@?$vector@U?$pair@PEBVCVisual@@$$CBVCVisualTreePath@@@std@@V?$allocator@U?$pair@PEBVCVisual@@$$CBVCVisualTreePath@@@std@@@2@@std@@QEAAX$$QEAU?$pair@PEBVCVisual@@$$CBVCVisualTreePath@@@2@@Z
 *     __security_check_cookie
 *     memmove_0
 */

void __fastcall CBackdropVisualImage::EnsureAncestorList(CBackdropVisualImage *this)
{
  char *v1; // r15
  CBackdropVisualImage *v2; // r14
  detail::liberal_expansion_policy *v3; // rcx
  __int64 v4; // rax
  __int64 v5; // rax
  _OWORD *v6; // rdi
  char *v7; // rbx
  _OWORD *v8; // rsi
  char *v9; // rdx
  unsigned __int64 v10; // r13
  __int64 v11; // r8
  char *v12; // r10
  __int64 v13; // rcx
  unsigned __int64 v14; // r9
  detail::liberal_expansion_policy *v15; // rcx
  char *v16; // rax
  signed __int64 v17; // r14
  __int64 v18; // rax
  _OWORD *v19; // rax
  _QWORD *v20; // rsi
  _OWORD *v21; // rdx
  char *v22; // rdi
  char *v23; // r12
  unsigned __int64 v24; // r13
  _OWORD *v25; // rbx
  __int64 v26; // rsi
  _OWORD *v27; // r9
  __int64 v28; // rcx
  unsigned __int64 v29; // r8
  _OWORD *v30; // rax
  signed __int64 v31; // rsi
  __int64 v32; // rax
  char *v33; // rax
  _BYTE *v34; // rbx
  __int64 v35; // rax
  HANDLE ProcessHeap; // rax
  detail::liberal_expansion_policy *v37; // rdx
  __int64 v38; // rax
  __int128 *v39; // rsi
  __int64 v40; // r12
  __int128 *v41; // rdi
  _OWORD *v42; // rbx
  unsigned __int64 v43; // r13
  _BYTE *v44; // r8
  __int64 v45; // r14
  _OWORD *v46; // rdx
  __int64 v47; // rcx
  unsigned __int64 v48; // r9
  _OWORD *v49; // rax
  signed __int64 v50; // r14
  __int64 v51; // rax
  __int128 v52; // xmm0
  CBackdropVisualImage *v53; // r13
  int v54; // eax
  __int64 v55; // rbx
  __int64 v56; // rdi
  unsigned __int64 v57; // r14
  __int64 v58; // rax
  __int64 v59; // rsi
  __int64 v60; // r15
  SIZE_T v61; // r9
  unsigned __int64 v62; // r12
  SIZE_T v63; // rax
  LPVOID v64; // rax
  const void *v65; // rbx
  void *v66; // r15
  size_t v67; // r14
  void *v68; // rax
  _BYTE *v69; // rax
  void *v70; // rcx
  unsigned __int64 v71; // r15
  LPVOID v72; // rax
  const void *v73; // rbx
  __int64 v74; // rsi
  LPVOID v75; // r14
  signed __int64 v76; // rsi
  void *v77; // rax
  void *v78; // rcx
  _QWORD *v79; // rax
  bool v80; // zf
  SIZE_T v81; // r9
  unsigned __int64 v82; // r12
  SIZE_T v83; // rax
  LPVOID v84; // rax
  void *v85; // rbx
  void *v86; // r15
  size_t v87; // r14
  void *v88; // rax
  void *v89; // rax
  void *v90; // rcx
  _OWORD *v91; // rcx
  _OWORD *v92; // r8
  _OWORD *v93; // rcx
  signed __int64 v94; // r14
  __int64 v95; // rax
  _BYTE *v96; // rdx
  __int128 v97; // xmm0
  __int128 *v98; // rdi
  _OWORD *v99; // rbx
  __int128 *v100; // rsi
  detail::liberal_expansion_policy *v101; // r15
  unsigned __int64 v102; // r13
  __int64 v103; // r14
  _OWORD *v104; // r8
  __int64 v105; // rcx
  unsigned __int64 v106; // r9
  _OWORD *v107; // rax
  SIZE_T v108; // r9
  unsigned __int64 v109; // r12
  SIZE_T v110; // rax
  LPVOID v111; // rax
  void *v112; // rbx
  void *v113; // r15
  size_t v114; // r14
  void *v115; // rax
  _BYTE *v116; // rax
  void *v117; // rcx
  _OWORD *v118; // rdx
  _OWORD *v119; // rcx
  __int128 v120; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v121; // [rsp+30h] [rbp-D0h]
  detail::liberal_expansion_policy *v122; // [rsp+40h] [rbp-C0h]
  CBackdropVisualImage *v123; // [rsp+48h] [rbp-B8h]
  __int128 v124; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v125; // [rsp+60h] [rbp-A0h]
  char *v126; // [rsp+70h] [rbp-90h]
  _QWORD *v127; // [rsp+78h] [rbp-88h]
  __int64 v128; // [rsp+80h] [rbp-80h]
  _QWORD *v129; // [rsp+88h] [rbp-78h]
  __int64 v130; // [rsp+90h] [rbp-70h] BYREF
  LPVOID lpMem; // [rsp+98h] [rbp-68h]
  char *v132; // [rsp+A0h] [rbp-60h]
  void **v133; // [rsp+A8h] [rbp-58h]
  _BYTE Src[32]; // [rsp+B0h] [rbp-50h] BYREF
  void *v135; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE *v136; // [rsp+D8h] [rbp-28h]
  char *v137; // [rsp+E0h] [rbp-20h]
  _BYTE v138[32]; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v139; // [rsp+108h] [rbp+8h] BYREF
  void *v140; // [rsp+110h] [rbp+10h] BYREF
  _BYTE *v141; // [rsp+118h] [rbp+18h]
  __int64 *v142; // [rsp+120h] [rbp+20h]
  _BYTE v143[32]; // [rsp+128h] [rbp+28h] BYREF
  __int64 v144; // [rsp+148h] [rbp+48h] BYREF
  _QWORD v145[7]; // [rsp+150h] [rbp+50h] BYREF

  v1 = (char *)this + 2168;
  v123 = this;
  v2 = this;
  v126 = (char *)this + 2168;
  std::vector<std::pair<CVisual const *,CVisualTreePath const>>::clear((__int64 *)this + 271);
  v3 = *(detail::liberal_expansion_policy **)(*((_QWORD *)v2 + 255) - 8LL);
  v4 = *((_QWORD *)v2 + 253);
  v122 = v3;
  v5 = *(_QWORD *)(v4 + 88);
  v128 = v5;
  if ( !v5 )
  {
    goto LABEL_48;
  }
  while ( v5 != *((_QWORD *)v3 + 9) )
  {
    v6 = (_OWORD *)*((_QWORD *)v2 + 255);
    v7 = Src;
    v8 = (_OWORD *)*((_QWORD *)v2 + 254);
    v9 = Src;
    v130 = v5;
    lpMem = Src;
    v10 = v6 - v8;
    v132 = Src;
    v133 = &v135;
    if ( v10 > 2 )
    {
      v62 = detail::liberal_expansion_policy::expand(v3, 2uLL, v10);
      v63 = 16 * v62;
      if ( !is_mul_ok(v62, 0x10uLL) )
      {
        v63 = v61;
      }
      v64 = operator new[](v63);
      v65 = lpMem;
      v66 = v64;
      v120 = (unsigned __int64)v64;
      v67 = v132 - (_BYTE *)lpMem;
      v121 = 0LL;
      v124 = (unsigned __int64)v64;
      v125 = 0LL;
      v68 = (void *)std::_Get_unwrapped_n<stdext::checked_array_iterator<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded> *> &,__int64>(
                      &v124,
                      (v132 - (_BYTE *)lpMem) >> 4);
      memmove_0(v68, v65, v67);
      v69 = lpMem;
      v70 = 0LL;
      lpMem = v66;
      if ( v69 != Src )
      {
        v70 = v69;
      }
      operator delete(v70);
      v7 = (char *)lpMem;
      v1 = v126;
      v9 = (char *)lpMem;
      v132 = (char *)lpMem;
      v133 = (void **)((char *)lpMem + 16 * v62);
    }
    v11 = (v9 - v7) >> 4;
    v12 = &v7[16 * v11];
    if ( v10 && (!v12 || (v10 & 0x8000000000000000uLL) != 0LL) )
    {
      goto LABEL_13;
    }
    v13 = (v9 - v7) >> 4;
    v14 = v6 - v8;
    if ( v10 < v11 )
    {
      v13 = v6 - v8;
    }
    v15 = (detail::liberal_expansion_policy *)(16 * v13);
    v16 = (char *)(v9 - (char *)v15);
    if ( v9 != (char *)(v9 - (char *)v15) )
    {
      v15 = (detail::liberal_expansion_policy *)&v12[16 * v10];
      do
      {
        v9 -= 16;
        if ( !v12 )
        {
          goto LABEL_13;
        }
        if ( !v14 )
        {
          goto LABEL_13;
        }
        --v14;
        v15 = (detail::liberal_expansion_policy *)((char *)v15 - 16);
        if ( v14 >= v10 )
        {
          goto LABEL_13;
        }
        *(_OWORD *)v15 = *(_OWORD *)v9;
      }
      while ( v9 != v16 );
      v9 = v132;
    }
    if ( v11 > v10 )
    {
      if ( v11 && (!v7 || v11 < 0) )
      {
        goto LABEL_13;
      }
      *(_QWORD *)&v120 = v7;
      v17 = 16 * v11 - 16 * v10;
      *((_QWORD *)&v120 + 1) = v11;
      v121 = v11;
      v18 = std::_Get_unwrapped_n<stdext::checked_array_iterator<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded> *> &,__int64>(
              &v120,
              -(v17 >> 4));
      memmove_0((void *)(v18 - v17), v7, v17);
      v9 = v132;
    }
    v132 = &v9[16 * v10];
    while ( 1 )
    {
      v19 = v8;
      if ( v8 == v6 )
      {
        break;
      }
      ++v8;
      *(_OWORD *)v7 = *v19;
      v7 += 16;
    }
    v20 = (_QWORD *)*((_QWORD *)v1 + 1);
    v127 = v20;
    if ( v20 == *((_QWORD **)v1 + 2) )
    {
      std::vector<std::pair<CVisual const *,CVisualTreePath const>>::_Emplace_reallocate<std::pair<CVisual const *,CVisualTreePath const>>(
        (detail::liberal_expansion_policy **)v1,
        (detail::liberal_expansion_policy *)v20,
        &v130);
    }
    else
    {
      v21 = v20 + 4;
      *v20 = v130;
      v20[3] = v20 + 8;
      v20[1] = v20 + 4;
      v20[2] = v20 + 4;
      v22 = v132;
      v23 = (char *)lpMem;
      v129 = v20 + 4;
      v24 = (v132 - (_BYTE *)lpMem) >> 4;
      if ( v24 > 2 )
      {
        v71 = detail::liberal_expansion_policy::expand(v15, 2uLL, (v132 - (_BYTE *)lpMem) >> 4);
        v72 = operator new[](saturated_mul(v71, 0x10uLL));
        v73 = (const void *)v20[1];
        v74 = v20[2];
        v75 = v72;
        v120 = (unsigned __int64)v72;
        v76 = v74 - (_QWORD)v73;
        v121 = 0LL;
        v124 = (unsigned __int64)v72;
        v125 = 0LL;
        v77 = (void *)std::_Get_unwrapped_n<stdext::checked_array_iterator<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded> *> &,__int64>(
                        &v124,
                        v76 >> 4);
        memmove_0(v77, v73, v76);
        v20 = v127;
        v78 = 0LL;
        v79 = (_QWORD *)v127[1];
        v80 = v79 == v129;
        v127[1] = v75;
        if ( !v80 )
        {
          v78 = v79;
        }
        operator delete(v78);
        v21 = (_OWORD *)v20[1];
        v20[2] = v21;
        v20[3] = &v21[v71];
        v1 = v126;
      }
      v25 = (_OWORD *)v20[1];
      v26 = v21 - v25;
      v27 = &v25[v26];
      if ( v24 && (!v27 || (v24 & 0x8000000000000000uLL) != 0LL) )
      {
        goto LABEL_13;
      }
      v28 = v21 - v25;
      v29 = v24;
      if ( v24 < v26 )
      {
        v28 = v24;
      }
      v30 = &v21[-v28];
      if ( v21 != v30 )
      {
        v91 = &v27[v24];
        while ( 1 )
        {
          --v21;
          if ( !v27 )
          {
            break;
          }
          if ( !v29 )
          {
            break;
          }
          --v29;
          --v91;
          if ( v29 >= v24 )
          {
            break;
          }
          *v91 = *v21;
          if ( v21 == v30 )
          {
            goto LABEL_27;
          }
        }
LABEL_13:
        _invalid_parameter_noinfo_noreturn();
      }
LABEL_27:
      if ( v26 > v24 )
      {
        if ( v26 && (!v25 || v26 < 0) )
        {
          goto LABEL_13;
        }
        *((_QWORD *)&v120 + 1) = v26;
        v121 = v26;
        v31 = -16LL * v24 + 16 * v26;
        *(_QWORD *)&v120 = v25;
        v32 = std::_Get_unwrapped_n<stdext::checked_array_iterator<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded> *> &,__int64>(
                &v120,
                -(v31 >> 4));
        memmove_0((void *)(v32 - v31), v25, v31);
      }
      v127[2] += 16 * v24;
      while ( 1 )
      {
        v33 = v23;
        if ( v23 == v22 )
        {
          break;
        }
        v23 += 16;
        *v25++ = *(_OWORD *)v33;
      }
      *((_QWORD *)v1 + 1) += 64LL;
    }
    v3 = (detail::liberal_expansion_policy *)v132;
    v34 = lpMem;
    v35 = (v132 - (_BYTE *)lpMem) >> 4;
    if ( v35 )
    {
      v3 = (detail::liberal_expansion_policy *)&v132[-16 * v35];
      v132 = (char *)v3;
    }
    lpMem = 0LL;
    if ( v34 != Src && v34 )
    {
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v34);
    }
    v2 = v123;
    v5 = *(_QWORD *)(v128 + 88);
    v128 = v5;
    if ( !v5 )
    {
      goto LABEL_48;
    }
    v3 = v122;
  }
  v100 = (__int128 *)*((_QWORD *)v2 + 255);
  v101 = (CBackdropVisualImage *)((char *)v2 + 2168);
  v98 = (__int128 *)*((_QWORD *)v2 + 254);
  v99 = v143;
  v139 = v5;
  v122 = (CBackdropVisualImage *)((char *)v2 + 2168);
  v102 = v100 - v98;
  v96 = v143;
  v140 = v143;
  v141 = v143;
  v142 = &v144;
  if ( v102 > 2 )
  {
    v109 = detail::liberal_expansion_policy::expand(v3, 2uLL, v102);
    v110 = 16 * v109;
    if ( !is_mul_ok(v109, 0x10uLL) )
    {
      v110 = v108;
    }
    v111 = operator new[](v110);
    v112 = v140;
    v113 = v111;
    v120 = (unsigned __int64)v111;
    v114 = v141 - (_BYTE *)v140;
    v121 = 0LL;
    v124 = (unsigned __int64)v111;
    v125 = 0LL;
    v115 = (void *)std::_Get_unwrapped_n<stdext::checked_array_iterator<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded> *> &,__int64>(
                     &v124,
                     (v141 - (_BYTE *)v140) >> 4);
    memmove_0(v115, v112, v114);
    v116 = v140;
    v117 = 0LL;
    v140 = v113;
    if ( v116 != v143 )
    {
      v117 = v116;
    }
    operator delete(v117);
    v99 = v140;
    v101 = v122;
    v96 = v140;
    v141 = v140;
    v142 = (__int64 *)((char *)v140 + 16 * v109);
  }
  v103 = (v96 - (_BYTE *)v99) >> 4;
  v104 = &v99[v103];
  if ( v102 && (!v104 || (v102 & 0x8000000000000000uLL) != 0LL) )
  {
    goto LABEL_117;
  }
  v105 = (v96 - (_BYTE *)v99) >> 4;
  v106 = v100 - v98;
  if ( v102 < v103 )
  {
    v105 = v100 - v98;
  }
  v107 = &v96[-16 * v105];
  if ( v96 != (_BYTE *)v107 )
  {
    v118 = v96 - 16;
    v119 = &v104[v102];
    if ( !v104 )
    {
      goto LABEL_117;
    }
    while ( 1 )
    {
      if ( !v106 )
      {
        goto LABEL_117;
      }
      --v106;
      --v119;
      if ( v106 >= v102 )
      {
        goto LABEL_117;
      }
      *v119 = *v118;
      if ( v118 == v107 )
      {
        break;
      }
      --v118;
    }
    v96 = v141;
  }
  if ( v103 > v102 )
  {
    if ( !v103 || v99 && v103 >= 0 )
    {
      *((_QWORD *)&v120 + 1) = v103;
      v121 = v103;
      v94 = -16LL * v102 + 16 * v103;
      *(_QWORD *)&v120 = v99;
      v95 = std::_Get_unwrapped_n<stdext::checked_array_iterator<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded> *> &,__int64>(
              &v120,
              -(v94 >> 4));
      memmove_0((void *)(v95 - v94), v99, v94);
      v96 = v141;
      goto LABEL_114;
    }
LABEL_117:
    _invalid_parameter_noinfo_noreturn();
  }
LABEL_114:
  v141 = &v96[16 * v102];
  while ( v98 != v100 )
  {
    v97 = *v98++;
    *v99++ = v97;
  }
  v37 = (detail::liberal_expansion_policy *)*((_QWORD *)v101 + 1);
  if ( v37 == *((detail::liberal_expansion_policy **)v101 + 2) )
  {
    std::vector<std::pair<CVisual const *,CVisualTreePath const>>::_Emplace_reallocate<std::pair<CVisual const *,CVisualTreePath const>>(
      (detail::liberal_expansion_policy **)v101,
      v37,
      &v139);
  }
  else
  {
    *(_QWORD *)v37 = v139;
    detail::vector_facade<CVisualTreePath::VisualTreePathUnit,detail::buffer_impl<CVisualTreePath::VisualTreePathUnit,2,1,detail::liberal_expansion_policy>>::vector_facade<CVisualTreePath::VisualTreePathUnit,detail::buffer_impl<CVisualTreePath::VisualTreePathUnit,2,1,detail::liberal_expansion_policy>>(
      (_QWORD *)v37 + 1,
      (__int128 **)&v140);
    *((_QWORD *)v101 + 1) += 64LL;
  }
  v38 = (v141 - (_BYTE *)v140) >> 4;
  if ( v38 )
  {
    v141 -= 16 * v38;
  }
  detail::expandable_buffer_base<COverlayContext *,2>::~expandable_buffer_base<COverlayContext *,2>(&v140);
  v2 = v123;
LABEL_48:
  v39 = (__int128 *)*((_QWORD *)v2 + 255);
  v40 = (__int64)v2 + 2168;
  v41 = (__int128 *)*((_QWORD *)v2 + 254);
  v42 = v138;
  v122 = (CBackdropVisualImage *)((char *)v2 + 2168);
  v135 = v138;
  v43 = v39 - v41;
  v44 = v138;
  v136 = v138;
  v137 = (char *)&v139;
  if ( v43 > 2 )
  {
    v82 = detail::liberal_expansion_policy::expand(v3, 2uLL, v43);
    v83 = 16 * v82;
    if ( !is_mul_ok(v82, 0x10uLL) )
    {
      v83 = v81;
    }
    v84 = operator new[](v83);
    v85 = v135;
    v86 = v84;
    v120 = (unsigned __int64)v84;
    v87 = v136 - (_BYTE *)v135;
    v121 = 0LL;
    v124 = (unsigned __int64)v84;
    v125 = 0LL;
    v88 = (void *)std::_Get_unwrapped_n<stdext::checked_array_iterator<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded> *> &,__int64>(
                    &v124,
                    (v136 - (_BYTE *)v135) >> 4);
    memmove_0(v88, v85, v87);
    v89 = v135;
    v80 = v135 == v138;
    v135 = v86;
    v90 = 0LL;
    if ( !v80 )
    {
      v90 = v89;
    }
    operator delete(v90);
    v42 = v135;
    v44 = v135;
    v136 = v135;
    v137 = (char *)v135 + 16 * v82;
    v40 = (__int64)v122;
  }
  v45 = (v44 - (_BYTE *)v42) >> 4;
  v46 = &v42[v45];
  if ( v43 && (!v46 || (v43 & 0x8000000000000000uLL) != 0LL) )
  {
    goto LABEL_58;
  }
  v47 = (v44 - (_BYTE *)v42) >> 4;
  v48 = v39 - v41;
  if ( v43 < v45 )
  {
    v47 = v39 - v41;
  }
  v49 = &v44[-16 * v47];
  if ( v44 != (_BYTE *)v49 )
  {
    v92 = v44 - 16;
    v93 = &v46[v43];
    if ( !v46 )
    {
      goto LABEL_58;
    }
    while ( 1 )
    {
      if ( !v48 )
      {
        goto LABEL_58;
      }
      --v48;
      --v93;
      if ( v48 >= v43 )
      {
        goto LABEL_58;
      }
      *v93 = *v92;
      if ( v92 == v49 )
      {
        break;
      }
      --v92;
    }
    v44 = v136;
  }
  if ( v45 > v43 )
  {
    if ( !v45 || v42 && v45 >= 0 )
    {
      *((_QWORD *)&v120 + 1) = v45;
      v121 = v45;
      v50 = -16LL * v43 + 16 * v45;
      *(_QWORD *)&v120 = v42;
      v51 = std::_Get_unwrapped_n<stdext::checked_array_iterator<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded> *> &,__int64>(
              &v120,
              -(v50 >> 4));
      memmove_0((void *)(v51 - v50), v42, v50);
      v44 = v136;
      goto LABEL_61;
    }
LABEL_58:
    _invalid_parameter_noinfo_noreturn();
  }
LABEL_61:
  v136 = &v44[16 * v43];
  while ( v41 != v39 )
  {
    v52 = *v41++;
    *v42++ = v52;
  }
  v53 = v123;
  v54 = ((__int64)(*((_QWORD *)v123 + 255) - *((_QWORD *)v123 + 254)) >> 4) - 1;
  if ( v54 > 0 )
  {
    v55 = v54;
    v56 = 16LL * v54;
    v57 = v54 - 1LL;
    do
    {
      if ( v55 >= (unsigned __int64)((__int64)(*((_QWORD *)v53 + 255) - *((_QWORD *)v53 + 254)) >> 4)
        || (_mm_lfence(),
            v58 = *((_QWORD *)v53 + 254),
            v59 = *(_QWORD *)(v56 + v58),
            v57 >= (*((_QWORD *)v53 + 255) - v58) >> 4) )
      {
        std::_Xout_of_range((__int64)"index too big");
        __debugbreak();
        JUMPOUT(0x1800B5908LL);
      }
      _mm_lfence();
      v60 = *(_QWORD *)(v56 + *((_QWORD *)v53 + 254) - 8);
      detail::vector_facade<CVisualTreePath::VisualTreePathUnit,detail::buffer_impl<CVisualTreePath::VisualTreePathUnit,2,1,detail::liberal_expansion_policy>>::clear_region(
        (__int64 *)&v135,
        (v136 - 16 - (_BYTE *)v135) >> 4,
        1LL);
      for ( ; v59 != *(_QWORD *)(v60 + 72); v59 = *(_QWORD *)(v59 + 88) )
      {
        v144 = v59;
        detail::vector_facade<CVisualTreePath::VisualTreePathUnit,detail::buffer_impl<CVisualTreePath::VisualTreePathUnit,2,1,detail::liberal_expansion_policy>>::vector_facade<CVisualTreePath::VisualTreePathUnit,detail::buffer_impl<CVisualTreePath::VisualTreePathUnit,2,1,detail::liberal_expansion_policy>>(
          v145,
          (__int128 **)&v135);
        std::vector<std::pair<CVisual const *,CVisualTreePath const>>::push_back(v40, &v144);
        detail::vector_facade<CVisualTreePath::VisualTreePathUnit,detail::buffer_impl<CVisualTreePath::VisualTreePathUnit,2,1,detail::liberal_expansion_policy>>::~vector_facade<CVisualTreePath::VisualTreePathUnit,detail::buffer_impl<CVisualTreePath::VisualTreePathUnit,2,1,detail::liberal_expansion_policy>>((__int64)v145);
      }
      v144 = v59;
      detail::vector_facade<CVisualTreePath::VisualTreePathUnit,detail::buffer_impl<CVisualTreePath::VisualTreePathUnit,2,1,detail::liberal_expansion_policy>>::vector_facade<CVisualTreePath::VisualTreePathUnit,detail::buffer_impl<CVisualTreePath::VisualTreePathUnit,2,1,detail::liberal_expansion_policy>>(
        v145,
        (__int128 **)&v135);
      std::vector<std::pair<CVisual const *,CVisualTreePath const>>::push_back(v40, &v144);
      detail::vector_facade<CVisualTreePath::VisualTreePathUnit,detail::buffer_impl<CVisualTreePath::VisualTreePathUnit,2,1,detail::liberal_expansion_policy>>::~vector_facade<CVisualTreePath::VisualTreePathUnit,detail::buffer_impl<CVisualTreePath::VisualTreePathUnit,2,1,detail::liberal_expansion_policy>>((__int64)v145);
      --v55;
      v56 -= 16LL;
      --v57;
    }
    while ( v55 > 0 );
  }
  detail::vector_facade<CVisualTreePath::VisualTreePathUnit,detail::buffer_impl<CVisualTreePath::VisualTreePathUnit,2,1,detail::liberal_expansion_policy>>::~vector_facade<CVisualTreePath::VisualTreePathUnit,detail::buffer_impl<CVisualTreePath::VisualTreePathUnit,2,1,detail::liberal_expansion_policy>>((__int64)&v135);
}
