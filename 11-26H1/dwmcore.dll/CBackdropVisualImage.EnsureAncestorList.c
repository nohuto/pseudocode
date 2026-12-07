/*
 * XREFs of ?EnsureAncestorList@CBackdropVisualImage@@AEAAXXZ
 * Callers:
 *     ?CalcOcclusion@CBackdropVisualImage@@EEAAPEAVCOcclusionContext@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@M@Z
 *     ?CreateDrawingContext@CBackdropVisualImage@@EEAAXPEAPEAVCDrawingContext@@@Z
 * Callees:
 *     ??$_Emplace_one_at_back@U?$pair@PEBVCVisual@@$$CBVCVisualTreePath@@@std@@@?$vector@U?$pair@PEBVCVisual@@$$CBVCVisualTreePath@@@std@@V?$allocator@U?$pair@PEBVCVisual@@$$CBVCVisualTreePath@@@std@@@2@@std@@AEAAAEAU?$pair@PEBVCVisual@@$$CBVCVisualTreePath@@@1@$$QEAU21@@Z
 *     ??$_Emplace_reallocate@U?$pair@PEBVCVisual@@$$CBVCVisualTreePath@@@std@@@?$vector@U?$pair@PEBVCVisual@@$$CBVCVisualTreePath@@@std@@V?$allocator@U?$pair@PEBVCVisual@@$$CBVCVisualTreePath@@@std@@@2@@std@@AEAAPEAU?$pair@PEBVCVisual@@$$CBVCVisualTreePath@@@1@QEAU21@$$QEAU21@@Z
 *     ??$_Get_unwrapped_n@AEAV?$checked_array_iterator@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@stdext@@_J@std@@YA?A_TAEAV?$checked_array_iterator@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@stdext@@_J@Z
 *     ??$_Uninitialized_copy_unchecked@PEAPEAPEAVCMegaRectBatchCommand@@PEAPEAPEAV1@@std@@YAPEAPEAPEAVCMegaRectBatchCommand@@PEAPEAPEAV1@QEAPEAPEAV1@0@Z
 *     ??0?$checked_array_iterator@PEAU_LUID@@@stdext@@QEAA@QEAU_LUID@@_K1@Z
 *     ??0?$vector_facade@UVisualTreePathUnit@CVisualTreePath@@V?$buffer_impl@UVisualTreePathUnit@CVisualTreePath@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA@AEBV01@@Z
 *     ??1?$expandable_buffer_base@PEAVCOverlayContext@@$01@detail@@QEAA@XZ
 *     ??1?$vector_facade@UVisualTreePathUnit@CVisualTreePath@@V?$buffer_impl@UVisualTreePathUnit@CVisualTreePath@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_K@Z
 *     ??C?$checked_array_iterator@PEAUD2D_RECT_F@@@stdext@@QEBAPEAUD2D_RECT_F@@XZ
 *     ??F?$checked_array_iterator@PEAUClippingScopeState@CScopedClipStack@@@stdext@@QEAAAEAV01@XZ
 *     ??Y?$checked_array_iterator@PEAV?$com_ptr_t@VCD2DBrush@@Uerr_returncode_policy@wil@@@wil@@@stdext@@QEAAAEAV01@_J@Z
 *     ?clear_region@?$vector_facade@UVisualTreePathUnit@CVisualTreePath@@V?$buffer_impl@UVisualTreePathUnit@CVisualTreePath@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAX_K0@Z
 *     ?expand@liberal_expansion_policy@detail@@QEAA_K_K0@Z
 *     ?reserve_region@?$vector_facade@UVisualTreePathUnit@CVisualTreePath@@V?$buffer_impl@UVisualTreePathUnit@CVisualTreePath@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAUVisualTreePathUnit@CVisualTreePath@@_K0@Z
 *     __security_check_cookie
 *     memmove_0
 */

void __fastcall CBackdropVisualImage::EnsureAncestorList(CBackdropVisualImage *this)
{
  char *v1; // r13
  __int64 v2; // rdi
  CBackdropVisualImage *v3; // r12
  __int64 v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r8
  detail::liberal_expansion_policy *v8; // rcx
  __int64 v9; // rax
  __int128 *v10; // rax
  __int128 *v11; // r14
  _OWORD *v12; // r15
  __int128 *v13; // rsi
  _OWORD *v14; // rbx
  unsigned __int64 v15; // r12
  unsigned __int64 v16; // rdi
  detail::liberal_expansion_policy *v17; // rcx
  unsigned __int64 v18; // rax
  _OWORD *v19; // rdi
  __int64 v20; // r8
  signed __int64 v21; // rbx
  __int64 v22; // rax
  __int128 v23; // xmm0
  __int64 *v24; // rbx
  __int128 *v25; // r14
  __int128 *v26; // rsi
  unsigned __int64 v27; // r12
  _OWORD *v28; // r15
  _OWORD *v29; // rbx
  unsigned __int64 v30; // rdi
  unsigned __int64 v31; // rax
  _OWORD *v32; // rdi
  __int64 v33; // r8
  signed __int64 v34; // rbx
  __int64 v35; // rax
  __int128 v36; // xmm0
  _BYTE *v37; // rbx
  __int64 v38; // r8
  __int64 v39; // r8
  HANDLE ProcessHeap; // rax
  __int64 v41; // r8
  __int64 v42; // r8
  __int128 *v43; // rdi
  __int128 *v44; // rbx
  _OWORD *v45; // rax
  __int128 v46; // xmm0
  int v47; // ebx
  __int128 *v48; // rdi
  __int128 *v49; // rbx
  _OWORD *v50; // rax
  __int64 *v51; // rdx
  __int128 ***v52; // rdi
  __int128 ***v53; // rbx
  _OWORD *v54; // rax
  __int128 v55; // xmm0
  __int128 v56; // xmm0
  __int64 v57; // rsi
  __int64 v58; // rax
  unsigned __int64 v59; // rcx
  __int64 v60; // rdi
  __int64 v61; // r14
  SIZE_T v62; // r9
  unsigned __int64 v63; // r12
  SIZE_T v64; // rax
  void *v65; // r15
  __int64 v66; // rbx
  void *v67; // rdi
  void *v68; // rax
  _BYTE *v69; // rax
  void *v70; // rcx
  unsigned __int64 v71; // r12
  LPVOID v72; // r15
  void *v73; // rdi
  __int64 v74; // rbx
  void *v75; // rax
  void *v76; // rcx
  void *v77; // rax
  bool v78; // zf
  __int64 v79; // rax
  _OWORD *v80; // r13
  _OWORD *v81; // r13
  __int128 v82; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v83; // [rsp+30h] [rbp-D0h]
  unsigned __int64 v84; // [rsp+40h] [rbp-C0h]
  unsigned __int64 v85; // [rsp+48h] [rbp-B8h]
  __int128 v86; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v87; // [rsp+60h] [rbp-A0h]
  __int128 v88; // [rsp+70h] [rbp-90h] BYREF
  __int64 v89; // [rsp+80h] [rbp-80h]
  __int128 v90; // [rsp+90h] [rbp-70h] BYREF
  __int64 v91; // [rsp+A0h] [rbp-60h]
  char *v92; // [rsp+B0h] [rbp-50h]
  __int128 *v93; // [rsp+B8h] [rbp-48h]
  CBackdropVisualImage *v94; // [rsp+C0h] [rbp-40h]
  __int64 v95; // [rsp+C8h] [rbp-38h]
  detail::liberal_expansion_policy *v96; // [rsp+D0h] [rbp-30h]
  char *v97; // [rsp+D8h] [rbp-28h] BYREF
  __int128 ***v98; // [rsp+E0h] [rbp-20h] BYREF
  __int128 ***v99; // [rsp+E8h] [rbp-18h]
  __int128 **v100; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v101[24]; // [rsp+F8h] [rbp-8h] BYREF
  char v102; // [rsp+110h] [rbp+10h] BYREF
  __int128 *v103; // [rsp+118h] [rbp+18h] BYREF
  LPVOID lpMem; // [rsp+120h] [rbp+20h]
  __int128 *v105; // [rsp+128h] [rbp+28h]
  __int64 *v106; // [rsp+130h] [rbp+30h]
  _BYTE Src[32]; // [rsp+138h] [rbp+38h] BYREF
  __int64 v108; // [rsp+158h] [rbp+58h] BYREF
  __int64 v109[7]; // [rsp+160h] [rbp+60h] BYREF

  v1 = (char *)this + 1736;
  v94 = this;
  v2 = *((_QWORD *)this + 218);
  v3 = this;
  v4 = *((_QWORD *)this + 217);
  v92 = (char *)this + 1736;
  if ( v4 != v2 )
  {
    do
    {
      v5 = *(_QWORD *)(v4 + 8);
      v6 = (*(_QWORD *)(v4 + 16) - v5) >> 4;
      if ( v6 )
      {
        stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(&v90, v5, v6);
        *(_QWORD *)(v4 + 16) += -16 * v7;
      }
      detail::expandable_buffer_base<COverlayContext *,2>::~expandable_buffer_base<COverlayContext *,2>((void **)(v4 + 8));
      v4 += 64LL;
    }
    while ( v4 != v2 );
    *((_QWORD *)v1 + 1) = *(_QWORD *)v1;
  }
  v8 = *(detail::liberal_expansion_policy **)(*((_QWORD *)v3 + 201) - 8LL);
  v9 = *((_QWORD *)v3 + 199);
  v96 = v8;
  v10 = *(__int128 **)(v9 + 88);
  v93 = v10;
  if ( v10 )
  {
    while ( v10 != *((__int128 **)v8 + 9) )
    {
      v11 = (__int128 *)*((_QWORD *)v3 + 201);
      v12 = Src;
      v13 = (__int128 *)*((_QWORD *)v3 + 200);
      v14 = Src;
      v103 = v10;
      lpMem = Src;
      v15 = v11 - v13;
      v105 = (__int128 *)Src;
      v106 = &v108;
      v84 = v15;
      if ( v15 > 2 )
      {
        v63 = detail::liberal_expansion_policy::expand(v8, 2uLL, v15);
        v64 = 16 * v63;
        if ( !is_mul_ok(v63, 0x10uLL) )
        {
          v64 = v62;
        }
        v65 = operator new[](v64);
        stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(&v86, (__int64)v65, 0LL);
        v66 = (__int64)v105;
        v67 = lpMem;
        v82 = v86;
        v83 = v87;
        v68 = (void *)std::_Get_unwrapped_n<stdext::checked_array_iterator<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded> *> &,__int64>(
                        &v82,
                        ((char *)v105 - (_BYTE *)lpMem) >> 4);
        std::_Uninitialized_copy_unchecked<CMegaRectBatchCommand * * *,CMegaRectBatchCommand * * *>(v67, v66, v68);
        v69 = lpMem;
        v70 = 0LL;
        lpMem = v65;
        if ( v69 != Src )
        {
          v70 = v69;
        }
        operator delete(v70);
        v12 = lpMem;
        v14 = lpMem;
        v105 = (__int128 *)lpMem;
        v106 = (__int64 *)((char *)lpMem + 16 * v63);
        v15 = v84;
      }
      v16 = v14 - v12;
      v84 = v16;
      v85 = 16 * v16;
      stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(&v88, (__int64)&v12[v16], v15);
      v82 = v88;
      v83 = v89;
      stdext::checked_array_iterator<wil::com_ptr_t<CD2DBrush,wil::err_returncode_policy> *>::operator+=(&v82, v15);
      v18 = v16;
      if ( v15 < v16 )
      {
        v18 = v15;
      }
      v86 = v82;
      v19 = &v14[-v18];
      v87 = v83;
      if ( v14 != v19 )
      {
        do
        {
          v80 = v14--;
          stdext::checked_array_iterator<CScopedClipStack::ClippingScopeState *>::operator--(&v86);
          *(_OWORD *)stdext::checked_array_iterator<D2D_RECT_F *>::operator->(&v86) = *v14;
        }
        while ( v80 - 1 != v19 );
        v1 = v92;
      }
      if ( v84 > v15 )
      {
        stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(&v88, (__int64)v12, v84);
        v82 = v88;
        v83 = v89;
        stdext::checked_array_iterator<wil::com_ptr_t<CD2DBrush,wil::err_returncode_policy> *>::operator+=(&v82, v20);
        v88 = v82;
        v89 = v83;
        v21 = v85 - 16 * v15;
        v22 = std::_Get_unwrapped_n<stdext::checked_array_iterator<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded> *> &,__int64>(
                &v88,
                -(v21 >> 4));
        memmove_0((void *)(v22 - v21), v12, v21);
      }
      v105 += v15;
      while ( v13 != v11 )
      {
        v23 = *v13++;
        *v12++ = v23;
      }
      v24 = (__int64 *)*((_QWORD *)v1 + 1);
      v84 = (unsigned __int64)v24;
      if ( v24 == *((__int64 **)v1 + 2) )
      {
        std::vector<std::pair<CVisual const *,CVisualTreePath const>>::_Emplace_reallocate<std::pair<CVisual const *,CVisualTreePath const>>(
          (__int64 **)v1,
          v24,
          &v103);
      }
      else
      {
        *v24 = (__int64)v103;
        v24[1] = (__int64)(v24 + 4);
        v24[2] = (__int64)(v24 + 4);
        v24[3] = (__int64)(v24 + 8);
        v25 = v105;
        v26 = (__int128 *)lpMem;
        v27 = ((char *)v105 - (_BYTE *)lpMem) >> 4;
        v85 = v27;
        if ( v27 > 2 )
        {
          v71 = detail::liberal_expansion_policy::expand(v17, 2uLL, ((char *)v105 - (_BYTE *)lpMem) >> 4);
          v72 = operator new[](saturated_mul(v71, 0x10uLL));
          stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(&v88, (__int64)v72, 0LL);
          v73 = (void *)v24[1];
          v74 = v24[2];
          v86 = v88;
          v87 = v89;
          v75 = (void *)std::_Get_unwrapped_n<stdext::checked_array_iterator<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded> *> &,__int64>(
                          &v86,
                          (v74 - (__int64)v73) >> 4);
          std::_Uninitialized_copy_unchecked<CMegaRectBatchCommand * * *,CMegaRectBatchCommand * * *>(v73, v74, v75);
          v24 = (__int64 *)v84;
          v76 = 0LL;
          v77 = *(void **)(v84 + 8);
          v78 = v77 == (void *)(v84 + 32);
          *(_QWORD *)(v84 + 8) = v72;
          if ( !v78 )
          {
            v76 = v77;
          }
          operator delete(v76);
          v79 = v24[1];
          v24[2] = v79;
          v24[3] = v79 + 16 * v71;
          v27 = v85;
        }
        v28 = (_OWORD *)v24[1];
        v29 = (_OWORD *)v24[2];
        v30 = v29 - v28;
        v85 = v30;
        v95 = 16 * v30;
        stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(&v90, (__int64)&v28[v30], v27);
        v82 = v90;
        v83 = v91;
        stdext::checked_array_iterator<wil::com_ptr_t<CD2DBrush,wil::err_returncode_policy> *>::operator+=(&v82, v27);
        v31 = v30;
        if ( v27 < v30 )
        {
          v31 = v27;
        }
        v86 = v82;
        v32 = &v29[-v31];
        v87 = v83;
        if ( v29 != v32 )
        {
          do
          {
            v81 = v29--;
            stdext::checked_array_iterator<CScopedClipStack::ClippingScopeState *>::operator--(&v86);
            *(_OWORD *)stdext::checked_array_iterator<D2D_RECT_F *>::operator->(&v86) = *v29;
          }
          while ( v81 - 1 != v32 );
          v1 = v92;
        }
        if ( v85 > v27 )
        {
          stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(&v90, (__int64)v28, v85);
          v82 = v90;
          v83 = v91;
          stdext::checked_array_iterator<wil::com_ptr_t<CD2DBrush,wil::err_returncode_policy> *>::operator+=(&v82, v33);
          v90 = v82;
          v91 = v83;
          v34 = v95 - 16 * v27;
          v35 = std::_Get_unwrapped_n<stdext::checked_array_iterator<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded> *> &,__int64>(
                  &v90,
                  -(v34 >> 4));
          memmove_0((void *)(v35 - v34), v28, v34);
        }
        *(_QWORD *)(v84 + 16) += 16 * v27;
        while ( v26 != v25 )
        {
          v36 = *v26++;
          *v28++ = v36;
        }
        *((_QWORD *)v1 + 1) += 64LL;
      }
      v37 = lpMem;
      v38 = ((char *)v105 - (_BYTE *)lpMem) >> 4;
      if ( v38 )
      {
        stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(&v90, (__int64)lpMem, v38);
        v37 = lpMem;
        v105 -= v39;
      }
      lpMem = 0LL;
      if ( v37 != Src && v37 )
      {
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v37);
      }
      v3 = v94;
      v10 = (__int128 *)*((_QWORD *)v93 + 11);
      v93 = v10;
      if ( !v10 )
      {
        goto LABEL_39;
      }
      v8 = v96;
    }
    v48 = (__int128 *)*((_QWORD *)v3 + 201);
    v49 = (__int128 *)*((_QWORD *)v3 + 200);
    v97 = (char *)v10;
    v98 = (__int128 ***)v101;
    v99 = (__int128 ***)v101;
    v100 = &v103;
    v50 = (_OWORD *)detail::vector_facade<CVisualTreePath::VisualTreePathUnit,detail::buffer_impl<CVisualTreePath::VisualTreePathUnit,2,1,detail::liberal_expansion_policy>>::reserve_region(
                      (detail::liberal_expansion_policy *)&v98,
                      0LL,
                      v48 - v49);
    while ( v49 != v48 )
    {
      v56 = *v49++;
      *v50++ = v56;
    }
    v51 = (__int64 *)*((_QWORD *)v1 + 1);
    if ( v51 == *((__int64 **)v1 + 2) )
    {
      std::vector<std::pair<CVisual const *,CVisualTreePath const>>::_Emplace_reallocate<std::pair<CVisual const *,CVisualTreePath const>>(
        (__int64 **)v1,
        v51,
        &v97);
    }
    else
    {
      *v51 = (__int64)v97;
      v51[1] = (__int64)(v51 + 4);
      v51[2] = (__int64)(v51 + 4);
      v51[3] = (__int64)(v51 + 8);
      v52 = v99;
      v53 = v98;
      v54 = (_OWORD *)detail::vector_facade<CVisualTreePath::VisualTreePathUnit,detail::buffer_impl<CVisualTreePath::VisualTreePathUnit,2,1,detail::liberal_expansion_policy>>::reserve_region(
                        (detail::liberal_expansion_policy *)(v51 + 1),
                        0LL,
                        ((char *)v99 - (char *)v98) >> 4);
      while ( v53 != v52 )
      {
        v55 = *(_OWORD *)v53;
        v53 += 2;
        *v54++ = v55;
      }
      *((_QWORD *)v1 + 1) += 64LL;
    }
    v41 = ((char *)v99 - (char *)v98) >> 4;
    if ( v41 )
    {
      stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(&v90, (__int64)v98, v41);
      v99 -= 2 * v42;
    }
    detail::expandable_buffer_base<COverlayContext *,2>::~expandable_buffer_base<COverlayContext *,2>((void **)&v98);
  }
LABEL_39:
  v43 = (__int128 *)*((_QWORD *)v3 + 201);
  v44 = (__int128 *)*((_QWORD *)v3 + 200);
  v97 = (char *)&v100;
  v98 = &v100;
  v99 = (__int128 ***)&v102;
  v45 = (_OWORD *)detail::vector_facade<CVisualTreePath::VisualTreePathUnit,detail::buffer_impl<CVisualTreePath::VisualTreePathUnit,2,1,detail::liberal_expansion_policy>>::reserve_region(
                    (detail::liberal_expansion_policy *)&v97,
                    0LL,
                    v43 - v44);
  while ( v44 != v43 )
  {
    v46 = *v44++;
    *v45++ = v46;
  }
  v47 = ((__int64)(*((_QWORD *)v3 + 201) - *((_QWORD *)v3 + 200)) >> 4) - 1;
  if ( v47 > 0 )
  {
    v57 = 16LL * v47;
    do
    {
      v58 = *((_QWORD *)v3 + 200);
      v59 = (*((_QWORD *)v3 + 201) - v58) >> 4;
      if ( v47 >= v59 || (v60 = *(_QWORD *)(v57 + v58), v47 - 1LL >= v59) )
      {
        std::_Xout_of_range((__int64)"index too big");
        __debugbreak();
        JUMPOUT(0x1800119EELL);
      }
      v61 = *(_QWORD *)(v57 + v58 - 8);
      detail::vector_facade<CVisualTreePath::VisualTreePathUnit,detail::buffer_impl<CVisualTreePath::VisualTreePathUnit,2,1,detail::liberal_expansion_policy>>::clear_region(
        (__int64 *)&v97,
        ((char *)v98 - v97 - 16) >> 4,
        1LL);
      for ( ; v60 != *(_QWORD *)(v61 + 72); v60 = *(_QWORD *)(v60 + 88) )
      {
        v108 = v60;
        detail::vector_facade<CVisualTreePath::VisualTreePathUnit,detail::buffer_impl<CVisualTreePath::VisualTreePathUnit,2,1,detail::liberal_expansion_policy>>::vector_facade<CVisualTreePath::VisualTreePathUnit,detail::buffer_impl<CVisualTreePath::VisualTreePathUnit,2,1,detail::liberal_expansion_policy>>(
          v109,
          (__int128 **)&v97);
        std::vector<std::pair<CVisual const *,CVisualTreePath const>>::_Emplace_one_at_back<std::pair<CVisual const *,CVisualTreePath const>>(
          (__int64 **)v1,
          &v108);
        detail::vector_facade<CVisualTreePath::VisualTreePathUnit,detail::buffer_impl<CVisualTreePath::VisualTreePathUnit,2,1,detail::liberal_expansion_policy>>::~vector_facade<CVisualTreePath::VisualTreePathUnit,detail::buffer_impl<CVisualTreePath::VisualTreePathUnit,2,1,detail::liberal_expansion_policy>>(v109);
      }
      v108 = v60;
      detail::vector_facade<CVisualTreePath::VisualTreePathUnit,detail::buffer_impl<CVisualTreePath::VisualTreePathUnit,2,1,detail::liberal_expansion_policy>>::vector_facade<CVisualTreePath::VisualTreePathUnit,detail::buffer_impl<CVisualTreePath::VisualTreePathUnit,2,1,detail::liberal_expansion_policy>>(
        v109,
        (__int128 **)&v97);
      std::vector<std::pair<CVisual const *,CVisualTreePath const>>::_Emplace_one_at_back<std::pair<CVisual const *,CVisualTreePath const>>(
        (__int64 **)v1,
        &v108);
      detail::vector_facade<CVisualTreePath::VisualTreePathUnit,detail::buffer_impl<CVisualTreePath::VisualTreePathUnit,2,1,detail::liberal_expansion_policy>>::~vector_facade<CVisualTreePath::VisualTreePathUnit,detail::buffer_impl<CVisualTreePath::VisualTreePathUnit,2,1,detail::liberal_expansion_policy>>(v109);
      --v47;
      v57 -= 16LL;
    }
    while ( v47 > 0 );
  }
  detail::vector_facade<CVisualTreePath::VisualTreePathUnit,detail::buffer_impl<CVisualTreePath::VisualTreePathUnit,2,1,detail::liberal_expansion_policy>>::~vector_facade<CVisualTreePath::VisualTreePathUnit,detail::buffer_impl<CVisualTreePath::VisualTreePathUnit,2,1,detail::liberal_expansion_policy>>((__int64 *)&v97);
}
