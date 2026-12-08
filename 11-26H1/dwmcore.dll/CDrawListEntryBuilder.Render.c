/*
 * XREFs of ?Render@CDrawListEntryBuilder@@QEAAJPEAVCDrawingContext@@@Z
 * Callers:
 *     ?FillRectanglesWithDrawListBrush@CDrawingContext@@AEAAJ$$QEAV?$unique_ptr@VCDrawListBrush@@U?$default_delete@VCDrawListBrush@@@std@@@std@@AEBV?$span@$$CBUD2D_RECT_F@@$0?0@gsl@@AEBU_D3DCOLORVALUE@@PEAVCDrawListEntryBuilder@@@Z
 *     ?RenderOverlayColor@CDrawingContext@@AEAAJAEBU_D3DCOLORVALUE@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 * Callees:
 *     ??$_Get_unwrapped_n@AEAV?$checked_array_iterator@PEAPEAVCDrawListEntry@@@stdext@@_J@std@@YA?A_TAEAV?$checked_array_iterator@PEAPEAVCDrawListEntry@@@stdext@@_J@Z
 *     ??$_Uninitialized_copy_unchecked@PEAPEAPEAVCMegaRectBatchCommand@@PEAPEAPEAV1@@std@@YAPEAPEAPEAVCMegaRectBatchCommand@@PEAPEAPEAV1@QEAPEAPEAV1@0@Z
 *     ??$move_backward@V?$move_iterator@PEAUD2D_POINT_2F@@@std@@V?$checked_array_iterator@PEAUD2D_POINT_2F@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAUD2D_POINT_2F@@@stdext@@V?$move_iterator@PEAUD2D_POINT_2F@@@0@0V12@@Z
 *     ??0?$checked_array_iterator@PEAU_LUID@@@stdext@@QEAA@QEAU_LUID@@_K1@Z
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_K@Z
 *     ??C?$checked_array_iterator@PEAV?$com_ptr_t@VCBackdropVisualImage@@Uerr_returncode_policy@wil@@@wil@@@stdext@@QEBAPEAV?$com_ptr_t@VCBackdropVisualImage@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ??F?$checked_array_iterator@PEAUClippingScopeState@CScopedClipStack@@@stdext@@QEAAAEAV01@XZ
 *     ??Y?$checked_array_iterator@PEAV?$com_ptr_t@VCD2DBrush@@Uerr_returncode_policy@wil@@@wil@@@stdext@@QEAAAEAV01@_J@Z
 *     ?Alloc@?$CThreadLocalObjectCache@VCDrawListCache@@V1@@@SAPEAX_K@Z
 *     ?first@?$pointer_buffer_impl@PEAVCBlurredBackdropCache@@$0A@@detail@@QEBAPEAPEAVCBlurredBackdropCache@@XZ
 *     ?Get2DScaleDimensionsWithPerspective@Matrix3x3@@QEBA_NPEAM0PEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?HasMoreClipPlanes@ClipPlaneIterator@@QEBA_NXZ
 *     ?InternalRelease@?$ComPtr@VCDrawListCache@@@WRL@Microsoft@@IEAAKXZ
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ReleaseDrawListEntries@CDrawListCache@@AEAAXXZ
 *     ?Render@CDrawListCache@@QEAAJPEAVCDrawingContext@@AEBVCMILMatrix@@MW4Enum@BlendMode@@@Z
 *     ?replace@?$pointer_buffer_impl@PEAVCDrawListEntry@@$0A@@detail@@AEAAPEADPEAU?$aligned_storage_for@PEAVCDrawListEntry@@@2@@Z
 *     ?size@?$vector_facade@PEAVCCompositionSurfaceBitmap@@V?$pointer_buffer_impl@PEAVCCompositionSurfaceBitmap@@$0A@@detail@@@detail@@QEBA_KXZ
 *     ?UpdateBspCurrentPolygonClippingPlanes@CDrawingContext@@AEAAJXZ
 *     ?UpdateClippingPlanes@ClipPlaneIterator@@QEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ModuleFailFastForHRESULT
 *     sqrtf_0
 */

__int64 __fastcall CDrawListEntryBuilder::Render(
        CDrawListEntryBuilder *this,
        struct CDrawingContext *a2,
        unsigned __int64 a3,
        __int64 a4)
{
  unsigned __int64 v4; // r12
  CDrawListEntryBuilder *v6; // rsi
  __int64 v7; // rax
  unsigned __int64 i; // rcx
  unsigned __int64 v9; // r15
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // r13
  __int64 v12; // rdx
  __int64 *v13; // rdi
  __int64 v14; // rax
  unsigned __int64 v15; // r14
  unsigned __int64 v16; // rdx
  __int64 v17; // rax
  unsigned __int64 v18; // rbx
  _QWORD *v19; // rax
  _QWORD *v20; // rbx
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rax
  unsigned __int64 v24; // rax
  __int64 v25; // rsi
  __int64 v26; // rcx
  unsigned __int64 v27; // rbx
  __int64 v28; // rax
  __int64 v29; // rdi
  _QWORD *v30; // rbx
  unsigned __int64 v31; // rdi
  unsigned __int64 v32; // rax
  __int64 *v33; // r10
  __int64 v34; // rax
  __int64 v35; // rax
  unsigned __int64 v36; // rax
  __int64 v37; // rax
  __int64 v38; // r14
  unsigned int v39; // r15d
  float v40; // xmm6_4
  float v41; // xmm8_4
  float v42; // xmm7_4
  float v43; // xmm9_4
  unsigned int v44; // edi
  _QWORD *v45; // r14
  unsigned __int64 v46; // rcx
  __int64 v47; // rbx
  int v48; // eax
  float *v49; // rax
  float v50; // xmm0_4
  float v51; // xmm1_4
  float v52; // xmm2_4
  float v53; // xmm3_4
  BOOL v54; // ecx
  BOOL v55; // eax
  __int128 v56; // xmm0
  bool v57; // zf
  signed __int32 v58; // ebx
  int v59; // eax
  __int64 v60; // r14
  float v61; // xmm6_4
  int v62; // eax
  bool v63; // si
  _OWORD *v64; // rax
  ClipPlaneIterator *v65; // rdi
  int v66; // ecx
  int v67; // ecx
  int v68; // ecx
  int v69; // eax
  signed __int32 v70; // eax
  signed __int32 v71; // edi
  __int64 v72; // rbx
  int v74; // eax
  __int64 v75; // rcx
  __int64 v76; // rax
  __m128 v77; // xmm4
  __m128 v78; // xmm6
  __m128 v79; // xmm12
  __int128 v80; // xmm0
  char v81; // al
  unsigned __int32 v82; // xmm8_4
  unsigned __int32 v83; // xmm13_4
  unsigned __int32 v84; // xmm9_4
  float v85; // xmm7_4
  unsigned __int32 v86; // xmm10_4
  float v87; // xmm5_4
  char v88; // al
  __int32 v89; // xmm2_4
  float v90; // xmm8_4
  float v91; // xmm0_4
  __int64 v92; // rcx
  _QWORD *v93; // rax
  __int64 v94; // rsi
  unsigned __int64 v95; // rax
  __int64 v96; // rdx
  void *v97; // rdi
  __int64 v98; // rbx
  void *v99; // rax
  void *v100; // rax
  __int64 v101; // rax
  signed __int32 v102; // eax
  signed __int32 updated; // eax
  unsigned int v104; // [rsp+38h] [rbp-D0h]
  void *v105[2]; // [rsp+38h] [rbp-D0h]
  unsigned __int64 v106; // [rsp+48h] [rbp-C0h]
  unsigned __int64 v107; // [rsp+48h] [rbp-C0h]
  unsigned __int64 v108; // [rsp+50h] [rbp-B8h]
  __int64 *v109; // [rsp+58h] [rbp-B0h]
  __int128 v110; // [rsp+68h] [rbp-A0h] BYREF
  unsigned __int64 v111; // [rsp+78h] [rbp-90h]
  __int128 v112; // [rsp+88h] [rbp-80h] BYREF
  unsigned __int64 v113; // [rsp+98h] [rbp-70h]
  __int128 v114; // [rsp+A8h] [rbp-60h]
  unsigned __int64 v115; // [rsp+B8h] [rbp-50h]
  __m128 v116; // [rsp+C8h] [rbp-40h] BYREF
  __int128 v117; // [rsp+D8h] [rbp-30h]
  __int128 v118; // [rsp+E8h] [rbp-20h]
  __int128 v119; // [rsp+F8h] [rbp-10h]
  int v120; // [rsp+108h] [rbp+0h]
  __int64 v121; // [rsp+118h] [rbp+10h]
  __int128 v122; // [rsp+120h] [rbp+18h]
  wil::details::in1diag3 *retaddr; // [rsp+1F0h] [rbp+E8h]
  volatile signed __int32 *v126; // [rsp+208h] [rbp+100h] BYREF
  BOOL v127; // [rsp+210h] [rbp+108h]

  v4 = 0LL;
  v6 = this;
  if ( !*((_QWORD *)this + 560) )
  {
    *((_QWORD *)this + 560) = 0LL;
    v19 = CThreadLocalObjectCache<CDrawListCache,CDrawListCache>::Alloc();
    v20 = v19;
    if ( !v19 )
    {
LABEL_184:
      v71 = -2147024882;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x24u, (void *)v4);
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x801u, (void *)v4);
      goto LABEL_129;
    }
    *((_DWORD *)v19 + 2) = 0;
    v21 = 0LL;
    *v19 = &CDrawListCache::`vftable';
    if ( g_pComposition )
    {
      v21 = *((_QWORD *)g_pComposition + 115);
    }
    v19[2] = v21;
    v19[3] = 0LL;
    v19[4] = 0LL;
    v19[5] = 2LL;
    v19[9] = 0LL;
    *((_WORD *)v19 + 42) = 0;
    *((_BYTE *)v19 + 86) = 1;
    if ( _InterlockedAdd((volatile signed __int32 *)v19 + 2, 1u) <= 0 )
    {
      wil::details::in1diag3::Log_Hr(
        retaddr,
        24LL,
        (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
        (const char *)0x8007029CLL);
    }
    v126 = 0LL;
    Microsoft::WRL::ComPtr<CDrawListCache>::InternalRelease(&v126);
    *((_QWORD *)v6 + 560) = v20;
  }
  v7 = *((_QWORD *)a2 + 4);
  i = *((_QWORD *)v6 + 560);
  *(_QWORD *)&v122 = i;
  if ( *(_QWORD *)(v7 + 568) )
  {
    *(_BYTE *)(i + 85) = 1;
  }
  LOBYTE(v126) = *((_BYTE *)v6 + 4488);
  v127 = *((_DWORD *)a2 + 59) != 0;
  v9 = *((_QWORD *)v6 + 14);
  v10 = (__int64)(*((_QWORD *)v6 + 15) - v9) >> 3;
  v104 = v10;
  if ( *((_BYTE *)a2 + 7936) )
  {
    v121 = *(_QWORD *)(*((_QWORD *)a2 + 993) + 2600LL);
  }
  else
  {
    v121 = 0LL;
  }
  v11 = (unsigned int)v10;
  if ( !v9 && (_DWORD)v10 )
  {
LABEL_80:
    ((void (__fastcall *)(unsigned __int64, unsigned __int64, unsigned __int64, __int64))`gsl::details::get_terminate_handler'::`2'::handler)(
      i,
      v10,
      a3,
      a4);
    __debugbreak();
  }
  v12 = *(_QWORD *)(i + 40);
  v13 = (__int64 *)(i + 40);
  v109 = (__int64 *)(i + 40);
  v14 = v12 & 3;
  v15 = v9 + 8 * v11;
  if ( (v12 & 3) != 0 )
  {
    if ( (v12 & 3) == 1 )
    {
      *(_QWORD *)&v114 = v9;
      v4 = v12 & 0xFFFFFFFFFFFFFFFCuLL;
      *((_QWORD *)&v114 + 1) = v9 + 8 * v11;
      v115 = v9;
      goto LABEL_27;
    }
    if ( (v12 & 3) == 2 )
    {
      *(_QWORD *)&v114 = v9;
      *((_QWORD *)&v114 + 1) = v9 + 8 * v11;
      v115 = v9;
LABEL_11:
      v16 = 0LL;
      goto LABEL_12;
    }
    if ( (v12 & 3) != 3 )
    {
      ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
    }
  }
  *(_QWORD *)&v114 = v9;
  v4 = i + 40;
  *((_QWORD *)&v114 + 1) = v9 + 8 * v11;
  v115 = v9;
  if ( (v12 & 3) != 0 )
  {
    if ( v14 != 1 )
    {
      if ( v14 == 2 )
      {
        goto LABEL_11;
      }
      goto LABEL_152;
    }
LABEL_27:
    v16 = v12 & 0xFFFFFFFFFFFFFFFCuLL;
    goto LABEL_12;
  }
LABEL_152:
  v16 = i + 40;
LABEL_12:
  v4 = (__int64)(v4 - v16) >> 3;
  if ( v14 )
  {
    v17 = v14 - 1;
    if ( v17 )
    {
      if ( (unsigned __int64)(v17 - 1) > 1 )
      {
        ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
      }
      v18 = 0LL;
    }
    else
    {
      v18 = *(_QWORD *)(detail::pointer_buffer_impl<CBlurredBackdropCache *,0>::first(v13) - 16);
    }
  }
  else
  {
    v18 = 1LL;
  }
  v106 = v18;
  v22 = *v13 & 3;
  if ( !(_DWORD)v22 )
  {
    goto LABEL_30;
  }
  v101 = (unsigned int)v22 - 1LL;
  if ( v101 )
  {
    v23 = v101 - 1;
    if ( v23 )
    {
      if ( v23 != 1 )
      {
        ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
      }
LABEL_30:
      v23 = 1LL;
    }
  }
  else
  {
    v23 = *(_QWORD *)(detail::pointer_buffer_impl<CBlurredBackdropCache *,0>::first(v13) - 8);
  }
  if ( v23 - v18 >= v11 )
  {
    goto LABEL_35;
  }
  v24 = v18 + v11;
  v108 = v18 + v11;
  if ( v18 + v11 < v18 )
  {
    std::_Xoverflow_error((__int64)"overflow", v16, a3, a4);
    __debugbreak();
    goto LABEL_184;
  }
  if ( v24 == 1 )
  {
    *v13 = 3LL;
  }
  else
  {
    v93 = operator new[](8 * v24 + 16);
    v94 = (__int64)(v93 + 2);
    *v93 = 0LL;
    v93[1] = 0LL;
    stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(&v112, (__int64)(v93 + 2), v18);
    v95 = detail::pointer_buffer_impl<CBlurredBackdropCache *,0>::first(v13);
    v96 = 8 * v18;
    v97 = (void *)v95;
    v98 = 8 * v18 + v95;
    v110 = v112;
    v111 = v113;
    v99 = (void *)std::_Get_unwrapped_n<stdext::checked_array_iterator<CDrawListEntry * *> &,__int64>(&v110, v96 >> 3);
    std::_Uninitialized_copy_unchecked<CMegaRectBatchCommand * * *,CMegaRectBatchCommand * * *>(v97, v98, v99);
    v13 = v109;
    v100 = (void *)detail::pointer_buffer_impl<CDrawListEntry *,0>::replace(v109, v94);
    operator delete(v100);
    *(_QWORD *)(detail::pointer_buffer_impl<CBlurredBackdropCache *,0>::first(v109) - 16) = v106;
    *(_QWORD *)(detail::pointer_buffer_impl<CBlurredBackdropCache *,0>::first(v109) - 8) = v108;
  }
LABEL_35:
  v25 = detail::vector_facade<CCompositionSurfaceBitmap *,detail::pointer_buffer_impl<CCompositionSurfaceBitmap *,0>>::size(v13);
  v26 = *v13 & 3;
  v107 = v25 - v4;
  if ( v26 )
  {
    if ( (unsigned int)v26 == 1LL )
    {
      v27 = *v13 & 0xFFFFFFFFFFFFFFFCuLL;
LABEL_41:
      v28 = *(_QWORD *)(detail::pointer_buffer_impl<CBlurredBackdropCache *,0>::first(v13) - 16);
      goto LABEL_42;
    }
    if ( (unsigned int)v26 == 2LL )
    {
      v27 = 0LL;
LABEL_39:
      v28 = 0LL;
      goto LABEL_42;
    }
    if ( (unsigned int)v26 != 3LL )
    {
      ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
    }
  }
  v27 = (unsigned __int64)v13;
  if ( v26 )
  {
    v92 = v26 - 1;
    if ( v92 )
    {
      if ( (unsigned __int64)(v92 - 1) >= 2 )
      {
        ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
      }
      goto LABEL_39;
    }
    goto LABEL_41;
  }
  v28 = 1LL;
LABEL_42:
  v29 = *v13;
  v30 = (_QWORD *)(v27 + 8 * v28);
  if ( (v29 & 3) != 0 )
  {
    if ( (v29 & 3) == 1 )
    {
      v31 = v29 & 0xFFFFFFFFFFFFFFFCuLL;
      goto LABEL_46;
    }
    if ( (v29 & 3) == 2 )
    {
      v31 = 0LL;
      goto LABEL_46;
    }
    if ( (v29 & 3) != 3 )
    {
      ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
    }
  }
  v31 = (unsigned __int64)v109;
LABEL_46:
  stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(&v112, v31 + 8 * v25, v11);
  v110 = v112;
  v111 = v113;
  stdext::checked_array_iterator<wil::com_ptr_t<CD2DBrush,wil::err_returncode_policy> *>::operator+=(&v110, v11);
  v32 = v25 - v4;
  if ( v11 < v107 )
  {
    v32 = v11;
  }
  v112 = v110;
  v113 = v111;
  if ( v30 != &v30[-v32] )
  {
    v45 = &v30[-v32];
    do
    {
      --v30;
      stdext::checked_array_iterator<CScopedClipStack::ClippingScopeState *>::operator--(&v112);
      *(_QWORD *)stdext::checked_array_iterator<wil::com_ptr_t<CBackdropVisualImage,wil::err_returncode_policy> *>::operator->(&v112) = *v30;
    }
    while ( v30 != v45 );
    v15 = v9 + 8 * v11;
  }
  if ( v107 > v11 )
  {
    stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(&v112, v31, v25);
    v110 = v112;
    v111 = v113;
    stdext::checked_array_iterator<wil::com_ptr_t<CD2DBrush,wil::err_returncode_policy> *>::operator+=(&v110, v25);
    v112 = v110;
    v113 = v111;
    std::move_backward<std::move_iterator<D2D_POINT_2F *>,stdext::checked_array_iterator<D2D_POINT_2F *>>(
      (__int64)&v116,
      (const void *)(v31 + 8 * v4),
      v31 + 8 * (v25 - v11),
      &v112);
  }
  v33 = v109;
  if ( v11 )
  {
    v34 = *v109 & 3;
    if ( v34 == 1 )
    {
      v36 = detail::pointer_buffer_impl<CBlurredBackdropCache *,0>::first(v109);
      v33 = v109;
      *(_QWORD *)(v36 - 16) += v11;
    }
    else
    {
      if ( !v34 )
      {
        goto LABEL_57;
      }
      v35 = v34 - 2;
      if ( v35 )
      {
        if ( v35 != 1 )
        {
          ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
        }
        if ( v11 != 1 )
        {
LABEL_57:
          *v109 = 2LL;
        }
      }
    }
  }
  a4 = v31 + 8 * v4 - v9;
  v110 = v114;
  v10 = *((_QWORD *)&v114 + 1);
  a3 = v114;
  v111 = v115;
  for ( i = v115; ; i += 8LL )
  {
    if ( a3 != v9 || v10 != v15 )
    {
      goto LABEL_80;
    }
    if ( i == v15 )
    {
      break;
    }
    if ( !a3 || !v10 || a3 > i || i >= v10 )
    {
      goto LABEL_80;
    }
    *(_QWORD *)(a4 + i) = *(_QWORD *)i;
  }
  if ( (*(_DWORD *)v33 & 3) != 0 && (*(_DWORD *)v33 & 3) != 1LL && (unsigned __int64)(*(_DWORD *)v33 & 3) - 2 > 1 )
  {
    ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
  }
  v4 = 0LL;
  v37 = 0LL;
  if ( g_pComposition )
  {
    v37 = *((_QWORD *)g_pComposition + 115);
  }
  v38 = v122;
  v39 = v104;
  *(_QWORD *)(v122 + 24) = v37;
  *(_QWORD *)(v38 + 16) = v37;
  *(_DWORD *)(v38 + 80) = v127;
  *(_QWORD *)(v38 + 32) = v121;
  *(_BYTE *)(v38 + 84) = (_BYTE)v126;
  if ( v104 )
  {
    v40 = 0.0;
    *(_DWORD *)(v38 + 72) = 0;
    v41 = 0.0;
    v42 = 0.0;
    v43 = 0.0;
    *(_OWORD *)v105 = 0uLL;
    v44 = 0;
    *(_DWORD *)(v38 + 76) = -1;
    while ( 1 )
    {
      if ( (*(_QWORD *)(v38 + 40) & 3) == 0 )
      {
        goto LABEL_84;
      }
      switch ( *(_QWORD *)(v38 + 40) & 3LL )
      {
        case 1LL:
          v46 = *(_QWORD *)(v38 + 40) & 0xFFFFFFFFFFFFFFFCuLL;
          break;
        case 2LL:
          v46 = 0LL;
          break;
        case 3LL:
LABEL_84:
          v46 = v38 + 40;
          break;
        default:
          ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
      }
      v47 = *(_QWORD *)(v46 + 8LL * v44);
      (**(void (__fastcall ***)(__int64, unsigned __int64, unsigned __int64, __int64))v47)(v47, v10, a3, a4);
      v48 = *(_DWORD *)(v47 + 64);
      *(_DWORD *)(v38 + 72) |= v48;
      *(_DWORD *)(v38 + 76) &= v48;
      if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v47 + 32LL))(v47) != 2 )
      {
        v49 = *(float **)(v47 + 16);
        v50 = v49[14];
        v51 = v49[15];
        v52 = v49[16];
        v53 = v49[17];
        v54 = v41 <= v43 || v40 <= v42;
        v55 = v52 <= v50 || v53 <= v51;
        if ( v54 )
        {
          if ( v55 )
          {
            v40 = 0.0;
            v41 = 0.0;
            v42 = 0.0;
            v43 = 0.0;
            *(_OWORD *)v105 = 0uLL;
            goto LABEL_102;
          }
          *(float *)v105 = v50;
          v43 = v50;
          *(void **)((char *)v105 + 4) = (void *)__PAIR64__(LODWORD(v52), LODWORD(v51));
          v42 = v51;
          v41 = v52;
        }
        else
        {
          if ( v55 )
          {
            goto LABEL_102;
          }
          if ( v43 > v50 )
          {
            *(float *)v105 = v50;
            v43 = v50;
          }
          if ( v42 > v51 )
          {
            *((float *)v105 + 1) = v51;
            v42 = v51;
          }
          if ( v52 > v41 )
          {
            *(float *)&v105[1] = v52;
            v41 = v52;
          }
          if ( v53 <= v40 )
          {
            goto LABEL_102;
          }
        }
        *((float *)&v105[1] + 1) = v53;
        v40 = v53;
      }
LABEL_102:
      if ( ++v44 >= v39 )
      {
        v56 = *(_OWORD *)v105;
        goto LABEL_104;
      }
    }
  }
  *(_DWORD *)(v38 + 72) = 4;
  v56 = 0LL;
  *(_DWORD *)(v38 + 76) = 4;
LABEL_104:
  v57 = (*(_DWORD *)(v38 + 72) & 0x400) == 0;
  *(_OWORD *)(v38 + 48) = v56;
  if ( v57 )
  {
    ++dword_1803F9764;
  }
  else
  {
    ++dword_1803F9770;
  }
  if ( (*(_BYTE *)(v38 + 72) & 0x10) != 0 )
  {
    v74 = *((_DWORD *)a2 + 72);
    v120 = 0;
    if ( v74 )
    {
      v75 = (unsigned int)(v74 - 1);
      v76 = *((_QWORD *)a2 + 35);
      v77 = *(__m128 *)(68 * v75 + v76);
      v78 = *(__m128 *)(68 * v75 + v76 + 16);
      v79 = *(__m128 *)(68 * v75 + v76 + 48);
      v80 = *(_OWORD *)(68 * v75 + v76 + 32);
      v120 = *(_DWORD *)(68 * v75 + v76 + 64);
      v81 = BYTE1(v120);
      v82 = _mm_shuffle_ps(v79, v79, 255).m128_u32[0];
      v83 = _mm_shuffle_ps(v79, v79, 85).m128_u32[0];
      v84 = _mm_shuffle_ps(v78, v78, 255).m128_u32[0];
      LODWORD(v85) = _mm_shuffle_ps(v78, v78, 85).m128_u32[0];
      v86 = _mm_shuffle_ps(v77, v77, 255).m128_u32[0];
      LODWORD(v87) = _mm_shuffle_ps(v77, v77, 85).m128_u32[0];
      v118 = v80;
    }
    else
    {
      v77.m128_f32[0] = FLOAT_1_0;
      v87 = 0.0;
      v86 = 0;
      v78.m128_i32[0] = 0;
      v85 = FLOAT_1_0;
      v84 = 0;
      v79.m128_i32[0] = 0;
      v83 = 0;
      v82 = LODWORD(FLOAT_1_0);
      v81 = 41;
    }
    v88 = (char)(4 * v81) >> 6;
    if ( v88 > 0
      || v88 >= 0
      && (COERCE_FLOAT(v89 = _mm_load_si128((const __m128i *)&_xmm).m128i_i32[0]),
          COERCE_FLOAT(COERCE_UNSIGNED_INT(
                         (float)((float)((float)(COERCE_FLOAT(v86 & v89) * 61440.0)
                                       + (float)(COERCE_FLOAT(v84 & v89) * 61440.0))
                               + COERCE_FLOAT(v82 & v89))
                       - 1.0) & v89) >= 0.000081380211) )
    {
      v116.m128_u64[0] = __PAIR64__(LODWORD(v87), v77.m128_u32[0]);
      v116.m128_u64[1] = __PAIR64__(v78.m128_u32[0], v86);
      *(_QWORD *)&v117 = __PAIR64__(v84, LODWORD(v85));
      *((_QWORD *)&v117 + 1) = __PAIR64__(v83, v79.m128_u32[0]);
      LODWORD(v118) = v82;
      if ( !Matrix3x3::Get2DScaleDimensionsWithPerspective(
              (__int64)&v116,
              (struct D2D_SIZE_F *)(v38 + 64),
              (float *)(v38 + 68),
              0LL) )
      {
        *(_DWORD *)(v38 + 72) |= 0x40u;
      }
    }
    else
    {
      v90 = sqrtf_0((float)(v77.m128_f32[0] * v77.m128_f32[0]) + (float)(v87 * v87));
      v91 = sqrtf_0((float)(v78.m128_f32[0] * v78.m128_f32[0]) + (float)(v85 * v85));
      *(float *)(v38 + 64) = v90;
      *(float *)(v38 + 68) = v91;
    }
  }
  v58 = 0;
  v59 = *((_DWORD *)a2 + 790);
  v60 = *((_QWORD *)this + 560);
  if ( v59 )
  {
    v61 = *(float *)(*((_QWORD *)a2 + 394) + 4LL * (unsigned int)(v59 - 1));
  }
  else
  {
    v61 = FLOAT_1_0;
  }
  if ( COERCE_FLOAT(LODWORD(v61) & _xmm) >= 0.0000011920929 )
  {
    v62 = *((_DWORD *)a2 + 72);
    v63 = 0;
    if ( v62 )
    {
      v64 = (_OWORD *)(*((_QWORD *)a2 + 35) + 68LL * (unsigned int)(v62 - 1));
    }
    else
    {
      v64 = &CMILMatrix::Identity;
    }
    v116 = *(__m128 *)v64;
    v117 = v64[1];
    v118 = v64[2];
    v119 = v64[3];
    v120 = *((_DWORD *)v64 + 16);
    if ( *((_DWORD *)g_pComposition + 1578) )
    {
      v61 = FLOAT_1_0;
    }
    if ( *((_QWORD *)a2 + 412) )
    {
      updated = CDrawingContext::UpdateBspCurrentPolygonClippingPlanes(a2);
      v58 = updated;
      if ( updated < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, updated, 0x37Fu, 0LL);
        goto LABEL_124;
      }
      v65 = (struct CDrawingContext *)((char *)a2 + 3304);
      v63 = *((_BYTE *)a2 + 3304) == 0;
    }
    else
    {
      v65 = (struct CDrawingContext *)((char *)a2 + 3304);
    }
    if ( v63 )
    {
      goto LABEL_180;
    }
    while ( 1 )
    {
      v66 = *((_DWORD *)a2 + 60);
      if ( !v66 )
      {
        break;
      }
      v67 = v66 - 1;
      if ( v67 )
      {
        v68 = v67 - 1;
        if ( v68 )
        {
          if ( v68 != 2 )
          {
            break;
          }
          v69 = 22;
        }
        else
        {
          v69 = 21;
        }
      }
      else
      {
        v69 = 5;
      }
LABEL_122:
      v70 = CDrawListCache::Render(v60, a2, &v116, v61, v69);
      v58 = v70;
      if ( v70 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v70, 0x391u, 0LL);
        goto LABEL_124;
      }
      if ( !v63 || !ClipPlaneIterator::HasMoreClipPlanes(v65) )
      {
        goto LABEL_124;
      }
LABEL_180:
      v102 = ClipPlaneIterator::UpdateClippingPlanes(v65);
      v58 = v102;
      if ( v102 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v102, 0x38Bu, 0LL);
        goto LABEL_124;
      }
    }
    v69 = 0;
    goto LABEL_122;
  }
LABEL_124:
  v71 = 0;
  if ( v58 != -2003304441 )
  {
    v71 = v58;
  }
  if ( v71 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v71, 0x805u, 0LL);
  }
  v6 = this;
LABEL_129:
  v72 = *((_QWORD *)v6 + 560);
  if ( v72 && *(_QWORD *)(v72 + 24) )
  {
    if ( (*(_DWORD *)(v72 + 72) & 0x400) != 0 )
    {
      ++dword_1803F976C;
    }
    else
    {
      ++dword_1803F9760;
    }
    *(_QWORD *)(v72 + 24) = v4;
    CDrawListCache::ReleaseDrawListEntries((CDrawListCache *)v72);
    *(_WORD *)(v72 + 84) = 0;
  }
  return (unsigned int)v71;
}
