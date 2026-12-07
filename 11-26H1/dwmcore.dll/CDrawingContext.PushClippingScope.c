/*
 * XREFs of ?PushClippingScope@CDrawingContext@@AEAAJPEBVCVisual@@_N1PEBVCMILMatrix@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 * Callers:
 *     ?Enter@CTryIgnoreCpuClippingScope@CDrawingContext@@QEAAJPEAV2@AEBV?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEBVCMILMatrix@@@Z
 *     ?PreSubgraph@CDrawingContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 *     ?Render@CDrawListCache@@QEAAJPEAVCDrawingContext@@AEBVCMILMatrix@@MW4Enum@BlendMode@@@Z
 * Callees:
 *     ??$_Get_unwrapped_n@AEAV?$checked_array_iterator@PEAUClippingScopeState@CScopedClipStack@@@stdext@@_J@std@@YA?A_TAEAV?$checked_array_iterator@PEAUClippingScopeState@CScopedClipStack@@@stdext@@_J@Z
 *     ??$_Uninitialized_move_unchecked@V?$move_iterator@PEAUClippingScopeState@CScopedClipStack@@@std@@PEAUClippingScopeState@CScopedClipStack@@@std@@YAPEAUClippingScopeState@CScopedClipStack@@V?$move_iterator@PEAUClippingScopeState@CScopedClipStack@@@0@V30@PEAU12@@Z
 *     ??$destruct_range@UClippingScopeState@CScopedClipStack@@@detail@@YAXPEAUClippingScopeState@CScopedClipStack@@0@Z
 *     ??0?$checked_array_iterator@PEAU_LUID@@@stdext@@QEAA@QEAU_LUID@@_K1@Z
 *     ??0ClippingScopeState@CScopedClipStack@@QEAA@$$QEAU01@@Z
 *     ??3@YAXPEAX@Z
 *     ??4ClippingScopeState@CScopedClipStack@@QEAAAEAU01@$$QEAU01@@Z
 *     ??_U@YAPEAX_K@Z
 *     ??C?$checked_array_iterator@PEAUClippingScopeState@CScopedClipStack@@@stdext@@QEBAPEAUClippingScopeState@CScopedClipStack@@XZ
 *     ??F?$checked_array_iterator@PEAUClippingScopeState@CScopedClipStack@@@stdext@@QEAAAEAV01@XZ
 *     ??Y?$checked_array_iterator@PEAV?$com_ptr_t@VCD2DBrush@@Uerr_returncode_policy@wil@@@wil@@@stdext@@QEAAAEAV01@_J@Z
 *     ?ApplyState@CD2DLayer@@UEAAJPEAVCDrawingContext@@@Z
 *     ?expand@liberal_expansion_policy@detail@@QEAA_K_K0@Z
 *     ?FlushDrawList@CCpuClipAntialiasSinkContext@@QEAAJPEAVCDrawingContext@@I@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Pop@?$CWatermarkStack@UStackStateEntry@CDrawingContext@@$0EA@$01$09@@QEAA_NPEAUStackStateEntry@CDrawingContext@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcpy_0
 *     memset_0
 *     MIDL_user_allocate
 */

__int64 __fastcall CDrawingContext::PushClippingScope(
        struct CDrawingContext *a1,
        __int64 a2,
        char a3,
        unsigned __int8 a4,
        __int64 a5,
        float *a6)
{
  __int64 v6; // rsi
  DWORD v7; // r12d
  unsigned __int64 v8; // rdi
  struct CDrawingContext *v10; // r13
  __int64 v11; // rcx
  int v12; // eax
  __int64 v13; // rcx
  int v14; // eax
  __m128 si128; // xmm0
  float v16; // xmm2_4
  float *v17; // rax
  float v18; // xmm1_4
  float v19; // xmm3_4
  float v20; // xmm1_4
  float *v21; // rcx
  float v22; // xmm1_4
  float v23; // xmm0_4
  __int64 v24; // rax
  __int64 v25; // rcx
  unsigned int v26; // eax
  unsigned int v27; // ecx
  __int64 v28; // rbx
  __int64 v29; // rdx
  detail::liberal_expansion_policy *v30; // rcx
  unsigned __int64 v31; // r15
  __int64 v32; // rax
  __int64 v33; // rax
  unsigned __int64 v34; // r14
  __int64 v35; // rsi
  __int64 v36; // rbx
  unsigned __int64 v37; // rdi
  __int64 v38; // rcx
  __int64 v39; // rcx
  signed __int32 v41; // edi
  __int64 v42; // r15
  unsigned int v43; // ecx
  __int64 v44; // r13
  char v45; // al
  __int64 v46; // r8
  __int64 v47; // rbx
  __int64 v48; // rdi
  __int64 v49; // rbx
  __int64 v50; // rsi
  unsigned __int64 v51; // rax
  __int64 v52; // rdx
  unsigned int v53; // ebx
  void *v54; // rax
  signed __int32 v55; // eax
  float v56; // xmm1_4
  int v57; // eax
  signed __int32 v58; // eax
  unsigned __int64 v59; // r8
  SIZE_T v60; // r9
  unsigned __int64 v61; // r14
  SIZE_T v62; // rax
  LPVOID v63; // rsi
  __int64 v64; // rbx
  __int64 v65; // rdi
  __int64 v66; // rax
  char *v67; // rdx
  void *v68; // rcx
  __int64 v69; // rcx
  __int64 v70; // rax
  char v71; // [rsp+30h] [rbp-59h]
  unsigned __int64 v72; // [rsp+38h] [rbp-51h] BYREF
  __int64 v73; // [rsp+40h] [rbp-49h]
  __int128 v74; // [rsp+50h] [rbp-39h] BYREF
  __int64 v75; // [rsp+60h] [rbp-29h]
  __int128 v76; // [rsp+70h] [rbp-19h] BYREF
  __int64 v77; // [rsp+80h] [rbp-9h]
  __int128 v78; // [rsp+90h] [rbp+7h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+4Fh]

  v7 = 0;
  v8 = a4;
  v71 = 0;
  v10 = a1;
  if ( !a4 )
  {
    v41 = 0;
    v42 = *((_QWORD *)a1 + 93);
    v6 = -858993459 * (unsigned int)((__int64)(*((_QWORD *)a1 + 336) - *((_QWORD *)a1 + 335)) >> 3)
       - *(_DWORD *)(v42 - 176);
    v43 = 0;
    LODWORD(v73) = 0;
    while ( 1 )
    {
      v7 = v41;
      if ( !*(_QWORD *)(v42 - 160) )
      {
        break;
      }
      v44 = *((_QWORD *)v10 + 335);
      v45 = 0;
      v46 = *(_QWORD *)(v44 + 40 * v6 + 24);
      if ( v46 )
      {
        v55 = CD2DLayer::ApplyState(*(CD2DLayer **)(v44 + 40 * v6 + 24), a1, v46);
        v41 = v55;
        if ( v55 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v55, 0x248u, 0LL);
          v7 = v41;
          goto LABEL_76;
        }
        v43 = v73;
        v45 = 1;
        *(_QWORD *)(v44 + 40 * v6 + 24) = 0LL;
        --*(_QWORD *)(v42 - 160);
      }
      if ( *(_BYTE *)(v44 + 40 * v6 + 36) )
      {
        if ( v45 )
        {
          v58 = CCpuClipAntialiasSinkContext::FlushDrawList(*(CCpuClipAntialiasSinkContext **)(v42 - 16), a1, v43);
          v41 = v58;
          v7 = v58;
          if ( v58 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v58, 0x264u, 0LL);
            goto LABEL_76;
          }
          v43 = v73;
        }
        LODWORD(v73) = ++v43;
      }
      v10 = a1;
      v6 = (unsigned int)(v6 + 1);
    }
    if ( v41 < 0 )
    {
LABEL_76:
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v41, 0x107Cu, 0LL);
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v41, 0xBF3u, 0LL);
      return v7;
    }
    v8 = 0LL;
    if ( *((_BYTE *)v10 + 8066) )
    {
      *(_WORD *)((char *)v10 + 8065) = 1;
    }
  }
  v11 = *((_QWORD *)v10 + 93);
  if ( v11 == *((_QWORD *)v10 + 92) )
  {
    *(_OWORD *)a6 = TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::sc_rcInfinite;
  }
  else
  {
    if ( *(_QWORD *)(v11 - 184) )
    {
      v12 = *((_DWORD *)v10 + 778);
      if ( v12 )
      {
        *(_OWORD *)a6 = *(_OWORD *)(*((_QWORD *)v10 + 388) + 16LL * (unsigned int)(v12 - 1));
      }
      else
      {
        *(_OWORD *)a6 = TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::sc_rcInfinite;
      }
    }
    else
    {
      (*(void (__fastcall **)(_QWORD, unsigned __int64 *))(**(_QWORD **)(v11 - 192) + 88LL))(
        *(_QWORD *)(v11 - 192),
        &v72);
      v56 = (float)(int)v72;
      v57 = HIDWORD(v72);
      *(_QWORD *)a6 = 0LL;
      a6[2] = v56;
      a6[3] = (float)v57;
    }
    if ( !(_BYTE)v8 )
    {
      v13 = *((_QWORD *)v10 + 93);
      if ( v13 != *((_QWORD *)v10 + 92) )
      {
        if ( *(_QWORD *)(v13 - 168) )
        {
          v14 = *((_DWORD *)v10 + 784);
          if ( v14 )
          {
            si128 = *(__m128 *)(*((_QWORD *)v10 + 391) + 16LL * (unsigned int)(v14 - 1));
          }
          else
          {
            si128 = (__m128)_mm_load_si128((const __m128i *)&_xmm);
          }
          v16 = *a6;
          if ( si128.m128_f32[0] > *a6 )
          {
            *a6 = si128.m128_f32[0];
            v16 = si128.m128_f32[0];
          }
          v17 = a6 + 1;
          v18 = _mm_shuffle_ps(si128, si128, 85).m128_f32[0];
          if ( v18 > a6[1] )
          {
            *v17 = v18;
          }
          v19 = a6[2];
          v20 = _mm_shuffle_ps(si128, si128, 170).m128_f32[0];
          v21 = a6 + 1;
          if ( v19 > v20 )
          {
            a6[2] = v20;
            v21 = a6 + 1;
            v19 = v20;
          }
          v22 = a6[3];
          v23 = _mm_shuffle_ps(si128, si128, 255).m128_f32[0];
          if ( v22 > v23 )
          {
            a6[3] = v23;
            v22 = v23;
            v17 = v21;
          }
          if ( v19 <= v16 || v22 <= *v17 )
          {
            *((_QWORD *)a6 + 1) = 0LL;
            *v17 = 0.0;
            *a6 = 0.0;
          }
        }
      }
    }
  }
  if ( a2 )
  {
    v24 = *((unsigned int *)v10 + 67);
    v25 = *((unsigned int *)v10 + 66);
    *(_QWORD *)&v78 = 4LL;
    *((_QWORD *)&v78 + 1) = a2;
    if ( (_DWORD)v25 != (_DWORD)v24 )
    {
LABEL_23:
      v7 = 0;
      v71 = 1;
      *(_OWORD *)(*((_QWORD *)v10 + 32) + 16LL * *((unsigned int *)v10 + 66)) = v78;
      v26 = *((_DWORD *)v10 + 69);
      v27 = *((_DWORD *)v10 + 66) + 1;
      *((_DWORD *)v10 + 66) = v27;
      if ( v26 <= v27 )
      {
        v26 = v27;
      }
      *((_DWORD *)v10 + 69) = v26;
      goto LABEL_26;
    }
    v51 = 2 * v24;
    if ( v51 <= 0xFFFFFFFF )
    {
      v53 = 64;
      if ( (unsigned int)v51 > 0x40 )
      {
        v53 = v51;
      }
      v8 = 16 * v25;
      if ( (unsigned __int64)(16 * v25) <= 0xFFFFFFFF )
      {
        if ( 0xFFFFFFFFFFFFFFFFuLL / v53 <= 0x10 )
        {
          v7 = -2147024809;
        }
        else
        {
          v54 = MIDL_user_allocate(16LL * v53);
          v6 = (__int64)v54;
          if ( v54 )
          {
            memcpy_0(v54, *((const void **)v10 + 32), (unsigned int)v8);
            operator delete(*((void **)v10 + 32));
            *((_QWORD *)v10 + 32) = v6;
            *((_DWORD *)v10 + 67) = v53;
            goto LABEL_23;
          }
          v7 = -2147024882;
        }
        v52 = 104LL;
LABEL_63:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v52,
          (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
          (const char *)v7);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          131LL,
          (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
          (const char *)v7);
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v7, 0xC01u, 0LL);
        return v7;
      }
      v52 = 101LL;
    }
    else
    {
      v52 = 98LL;
    }
    v7 = -2147024362;
    goto LABEL_63;
  }
LABEL_26:
  v28 = *((_QWORD *)v10 + 93);
  v29 = *((_QWORD *)v10 + 94);
  v30 = (detail::liberal_expansion_policy *)*((_QWORD *)v10 + 92);
  *(_QWORD *)&v78 = *((_QWORD *)v10 + 3);
  v31 = 0xAAAAAAAAAAAAAAABuLL * ((v28 - (__int64)v30) >> 6);
  v72 = v31;
  if ( 0xAAAAAAAAAAAAAAABuLL * ((v29 - v28) >> 6) )
  {
    goto LABEL_27;
  }
  v59 = v31 + 1;
  if ( v31 + 1 >= v31 )
  {
    v61 = detail::liberal_expansion_policy::expand(v30, 0xAAAAAAAAAAAAAAABuLL * ((v29 - (__int64)v30) >> 6), v59);
    v62 = 192 * v61;
    if ( !is_mul_ok(v61, 0xC0uLL) )
    {
      v62 = v60;
    }
    v63 = operator new[](v62);
    stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(&v74, (__int64)v63, v31);
    v64 = *((_QWORD *)v10 + 93);
    v65 = *((_QWORD *)v10 + 92);
    v76 = v74;
    v77 = v75;
    v66 = std::_Get_unwrapped_n<stdext::checked_array_iterator<CScopedClipStack::ClippingScopeState *> &,__int64>(
            &v76,
            0xAAAAAAAAAAAAAAABuLL * ((v64 - v65) >> 6));
    std::_Uninitialized_move_unchecked<std::move_iterator<CScopedClipStack::ClippingScopeState *>,CScopedClipStack::ClippingScopeState *>(
      v65,
      v64,
      v66);
    detail::destruct_range<CScopedClipStack::ClippingScopeState>(*((_QWORD *)v10 + 92), *((_QWORD *)v10 + 93));
    v67 = (char *)*((_QWORD *)v10 + 92);
    v68 = 0LL;
    *((_QWORD *)v10 + 92) = v63;
    if ( v67 != (char *)v10 + 760 )
    {
      v68 = v67;
    }
    operator delete(v68);
    v69 = *((_QWORD *)v10 + 92);
    v28 = v69 + 192 * v31;
    *((_QWORD *)v10 + 93) = v28;
    *((_QWORD *)v10 + 94) = v69 + 192 * v61;
LABEL_27:
    v73 = *((_QWORD *)v10 + 92);
    v6 = 0xAAAAAAAAAAAAAAABuLL * ((v28 - v73) >> 6);
    v8 = v6 - v31;
    v31 = v73 + ((v28 - v73) >> 6 << 6);
    stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(&v74, v31, 1LL);
    v76 = v74;
    v77 = v75;
    stdext::checked_array_iterator<wil::com_ptr_t<CD2DBrush,wil::err_returncode_policy> *>::operator+=(&v76, 1LL);
    v32 = v8;
    if ( v8 > 1 )
    {
      v32 = 1LL;
    }
    v74 = v76;
    v75 = v77;
    v33 = 192 * v32;
    a2 = v28 - v33;
    if ( v28 == v28 - v33 )
    {
      goto LABEL_30;
    }
    goto LABEL_91;
  }
  std::_Xoverflow_error((__int64)"overflow", v29, v59, -1LL);
  __debugbreak();
  do
  {
LABEL_91:
    v28 -= 192LL;
    stdext::checked_array_iterator<CScopedClipStack::ClippingScopeState *>::operator--(&v74);
    v70 = stdext::checked_array_iterator<CScopedClipStack::ClippingScopeState *>::operator->(&v74);
    CScopedClipStack::ClippingScopeState::ClippingScopeState(v70, v28);
  }
  while ( v28 != a2 );
LABEL_30:
  if ( v8 > 1 )
  {
    v47 = v73;
    stdext::checked_array_iterator<_LUID *>::checked_array_iterator<_LUID *>(&v74, v73, v6);
    v76 = v74;
    v77 = v75;
    stdext::checked_array_iterator<wil::com_ptr_t<CD2DBrush,wil::err_returncode_policy> *>::operator+=(&v76, v6);
    v34 = v72;
    v74 = v76;
    v75 = v77;
    v48 = v47 + 192 * v72;
    v49 = 192 * v6 + v47 - 192;
    v50 = std::_Get_unwrapped_n<stdext::checked_array_iterator<CScopedClipStack::ClippingScopeState *> &,__int64>(
            &v74,
            0x5555555555555555LL * ((v49 - v48) >> 6))
        - v49;
    while ( v48 != v49 )
    {
      v49 -= 192LL;
      CScopedClipStack::ClippingScopeState::operator=(v49 + v50, v49);
    }
  }
  else
  {
    v34 = v72;
  }
  v35 = v73;
  v36 = v73 + 192 * v34;
  v37 = v36 + 192;
  if ( v31 < v36 + 192 )
  {
    v37 = v31;
  }
  for ( ; v36 != v37; v36 += 192LL )
  {
    v38 = *(_QWORD *)(v36 + 176);
    if ( v38 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v38 + 8LL))(v38);
    }
  }
  *((_QWORD *)v10 + 93) += 192LL;
  memset_0((void *)(v35 + 192 * v34), 0, 0xC0uLL);
  v39 = *((_QWORD *)v10 + 93);
  *(_BYTE *)(v39 - 8) = a3;
  *(_QWORD *)(v39 - 192) = v78;
  if ( a5 )
  {
    *(_OWORD *)(v39 - 152) = *(_OWORD *)((char *)v10 + 88);
    *(_OWORD *)(v39 - 136) = *(_OWORD *)((char *)v10 + 104);
    *(_OWORD *)(v39 - 120) = *(_OWORD *)((char *)v10 + 120);
    *(_OWORD *)(v39 - 104) = *(_OWORD *)((char *)v10 + 136);
    *(_DWORD *)(v39 - 88) = *((_DWORD *)v10 + 38);
    *(_OWORD *)(v39 - 84) = *(_OWORD *)a5;
    *(_OWORD *)(v39 - 68) = *(_OWORD *)(a5 + 16);
    *(_OWORD *)(v39 - 52) = *(_OWORD *)(a5 + 32);
    *(_OWORD *)(v39 - 36) = *(_OWORD *)(a5 + 48);
    *(_DWORD *)(v39 - 20) = *(_DWORD *)(a5 + 64);
  }
  else
  {
    *(_QWORD *)(v39 - 152) = 1065353216LL;
    *(_QWORD *)(v39 - 144) = 0LL;
    *(_DWORD *)(v39 - 136) = 0;
    *(_QWORD *)(v39 - 132) = 1065353216LL;
    *(_QWORD *)(v39 - 124) = 0LL;
    *(_DWORD *)(v39 - 116) = 0;
    *(_QWORD *)(v39 - 112) = 1065353216LL;
    *(_QWORD *)(v39 - 104) = 0LL;
    *(_DWORD *)(v39 - 96) = 0;
    *(_DWORD *)(v39 - 92) = 1065353216;
    *(_BYTE *)(v39 - 87) &= 0xE9u;
    *(_BYTE *)(v39 - 87) |= 0x29u;
    *(_BYTE *)(v39 - 88) = -86;
    *(_QWORD *)(v39 - 84) = 1065353216LL;
    *(_QWORD *)(v39 - 76) = 0LL;
    *(_DWORD *)(v39 - 68) = 0;
    *(_QWORD *)(v39 - 64) = 1065353216LL;
    *(_QWORD *)(v39 - 56) = 0LL;
    *(_DWORD *)(v39 - 48) = 0;
    *(_QWORD *)(v39 - 44) = 1065353216LL;
    *(_QWORD *)(v39 - 36) = 0LL;
    *(_DWORD *)(v39 - 28) = 0;
    *(_DWORD *)(v39 - 24) = 1065353216;
    *(_BYTE *)(v39 - 19) &= 0xE9u;
    *(_BYTE *)(v39 - 19) |= 0x29u;
    *(_BYTE *)(v39 - 20) = -86;
  }
  if ( a4 )
  {
    *((_BYTE *)v10 + 8066) = 0;
  }
  if ( (v7 & 0x80000000) != 0 && v71 )
  {
    CWatermarkStack<CDrawingContext::StackStateEntry,64,2,10>::Pop((__int64)v10 + 256, 0LL);
  }
  return v7;
}
