/*
 * XREFs of ?PushClippingScope@CDrawingContext@@AEAAJPEBVCVisual@@_N1PEBVCMILMatrix@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 * Callers:
 *     ?Enter@CTryIgnoreCpuClippingScope@CDrawingContext@@QEAAJPEAV2@AEBV?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEBVCMILMatrix@@@Z
 *     ?FillShapeWithBrush@CDrawingContext@@QEAAJAEBVCShape@@PEAUID2D1Brush@@@Z
 *     ?PreSubgraph@CDrawingContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 *     ?Render@CDrawListCache@@QEAAJPEAVCDrawingContext@@AEBVCMILMatrix@@MW4Enum@BlendMode@@@Z
 * Callees:
 *     ??$_Get_unwrapped_n@AEAV?$checked_array_iterator@PEAUClippingScopeState@CScopedClipStack@@@stdext@@_J@std@@YA?A_TAEAV?$checked_array_iterator@PEAUClippingScopeState@CScopedClipStack@@@stdext@@_J@Z
 *     ??$destruct_range@UClippingScopeState@CScopedClipStack@@@detail@@YAXPEAUClippingScopeState@CScopedClipStack@@0@Z
 *     ??$uninitialized_move@V?$move_iterator@PEAUClippingScopeState@CScopedClipStack@@@std@@V?$checked_array_iterator@PEAUClippingScopeState@CScopedClipStack@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAUClippingScopeState@CScopedClipStack@@@stdext@@V?$move_iterator@PEAUClippingScopeState@CScopedClipStack@@@0@0V12@@Z
 *     ??0ClippingScopeState@CScopedClipStack@@QEAA@$$QEAU01@@Z
 *     ??3@YAXPEAX@Z
 *     ??4ClippingScopeState@CScopedClipStack@@QEAAAEAU01@$$QEAU01@@Z
 *     ??_U@YAPEAX_K@Z
 *     ?ApplyState@CD2DLayer@@UEAAJPEAVCDrawingContext@@@Z
 *     ?expand@liberal_expansion_policy@detail@@QEAA_K_K0@Z
 *     ?FlushDrawList@CCpuClipAntialiasSinkContext@@QEAAJPEAVCDrawingContext@@I@Z
 *     ?GetSize@?$IDeviceSurfaceMethodsT@VCD2DBitmap@@VIDeviceTextureTarget@@@@WLI@EBA?AUD2D_SIZE_U@@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Pop@?$CWatermarkStack@UStackStateEntry@CDrawingContext@@$0EA@$01$09@@QEAA_NPEAUStackStateEntry@CDrawingContext@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcpy_0
 *     memset_0
 */

__int64 __fastcall CDrawingContext::PushClippingScope(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        __int64 a5,
        float *a6)
{
  char v6; // bl
  __int64 v7; // r13
  __int64 *v8; // r14
  __int64 v9; // rax
  int v10; // eax
  __int64 v11; // rax
  int v12; // eax
  __m128 v13; // xmm0
  float v14; // xmm2_4
  float *v15; // rax
  float v16; // xmm1_4
  float v17; // xmm3_4
  float v18; // xmm1_4
  float *v19; // rcx
  float v20; // xmm1_4
  float v21; // xmm0_4
  __int64 v22; // rcx
  __int64 v23; // rax
  unsigned int v24; // eax
  unsigned int v25; // ecx
  unsigned __int64 v26; // rsi
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // r15
  unsigned __int64 v30; // r12
  __int64 v31; // r10
  signed __int64 v32; // r8
  unsigned __int64 v33; // r9
  __int64 v34; // rax
  unsigned __int64 v35; // rdi
  unsigned __int64 j; // rbx
  __int64 v37; // rcx
  __int64 v38; // rax
  DWORD v39; // r15d
  signed __int32 v41; // esi
  __int64 v42; // rbx
  unsigned int v43; // r13d
  __int64 i; // r14
  struct CDrawingContext *v45; // rdx
  char v46; // al
  __int64 v47; // r12
  CD2DLayer *v48; // rcx
  __int64 v49; // rbx
  __int64 v50; // rdi
  unsigned int v51; // ebx
  __int64 v52; // rdx
  unsigned int v53; // esi
  HANDLE ProcessHeap; // rax
  void *v55; // rax
  void *v56; // rdi
  signed __int32 v57; // eax
  __int64 v58; // rcx
  struct D2D_SIZE_U (__fastcall *v59)(__int64, __int64 **); // rax
  float v60; // xmm1_4
  int v61; // eax
  signed __int32 v62; // eax
  unsigned __int64 v63; // rdi
  SIZE_T v64; // r9
  SIZE_T v65; // rax
  LPVOID v66; // rax
  __int64 v67; // r8
  __int64 v68; // rdx
  __int64 v69; // rbx
  __int64 v70; // rdx
  void *v71; // rcx
  __int64 v72; // rax
  __int64 v73; // rbx
  __int64 v74; // rdi
  __int64 v75; // rdx
  unsigned __int64 v76; // r10
  __int64 v77; // r11
  char v78; // [rsp+30h] [rbp-59h]
  int v79; // [rsp+34h] [rbp-55h]
  __int64 *v80; // [rsp+38h] [rbp-51h] BYREF
  __int128 v81; // [rsp+40h] [rbp-49h] BYREF
  __int64 v82; // [rsp+50h] [rbp-39h]
  __int128 v83; // [rsp+60h] [rbp-29h]
  __int128 v84; // [rsp+70h] [rbp-19h] BYREF
  __int64 v85; // [rsp+80h] [rbp-9h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+4Fh]
  __int64 v88; // [rsp+E8h] [rbp+5Fh]
  char v89; // [rsp+F0h] [rbp+67h]

  v89 = a3;
  v88 = a2;
  v79 = 0;
  v6 = a4;
  v78 = 0;
  v7 = a1;
  if ( a4 )
  {
    goto LABEL_2;
  }
  v41 = 0;
  v42 = *(_QWORD *)(a1 + 752);
  v43 = 0;
  for ( i = -858993459 * (unsigned int)((__int64)(*(_QWORD *)(a1 + 2696) - *(_QWORD *)(a1 + 2688)) >> 3)
          - *(_DWORD *)(v42 - 176); ; i = (unsigned int)(i + 1) )
  {
    v39 = v41;
    v79 = v41;
    if ( !*(_QWORD *)(v42 - 160) )
    {
      if ( v41 < 0 )
      {
        goto LABEL_80;
      }
      v7 = a1;
      a2 = v88;
      v6 = 0;
      if ( *(_BYTE *)(a1 + 8066) )
      {
        *(_WORD *)(a1 + 8065) = 1;
      }
      else
      {
        v79 = v41;
      }
LABEL_2:
      v8 = (__int64 *)(v7 + 744);
      v9 = *(_QWORD *)(v7 + 752);
      v80 = (__int64 *)(v7 + 744);
      if ( v9 == *(_QWORD *)(v7 + 744) )
      {
        *(_OWORD *)a6 = TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::sc_rcInfinite;
      }
      else
      {
        if ( *(_QWORD *)(v9 - 184) )
        {
          v10 = *(_DWORD *)(v7 + 3120);
          if ( v10 )
          {
            *(_OWORD *)a6 = *(_OWORD *)(*(_QWORD *)(v7 + 3112) + 16LL * (unsigned int)(v10 - 1));
          }
          else
          {
            *(_OWORD *)a6 = TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::sc_rcInfinite;
          }
        }
        else
        {
          v58 = *(_QWORD *)(v9 - 192);
          v59 = *(struct D2D_SIZE_U (__fastcall **)(__int64, __int64 **))(*(_QWORD *)v58 + 88LL);
          if ( (char *)v59 == (char *)IDeviceSurfaceMethodsT<CD2DBitmap,IDeviceTextureTarget>::GetSize )
          {
            IDeviceSurfaceMethodsT<CD2DBitmap,IDeviceTextureTarget>::GetSize(v58, &v80);
          }
          else
          {
            v59(v58, &v80);
          }
          v60 = (float)(int)v80;
          v61 = HIDWORD(v80);
          *(_QWORD *)a6 = 0LL;
          a6[2] = v60;
          a6[3] = (float)v61;
          a2 = v88;
        }
        if ( !v6 )
        {
          v11 = *(_QWORD *)(v7 + 752);
          if ( v11 != *v8 )
          {
            if ( *(_QWORD *)(v11 - 168) )
            {
              v12 = *(_DWORD *)(v7 + 3144);
              if ( v12 )
              {
                v13 = *(__m128 *)(*(_QWORD *)(v7 + 3136) + 16LL * (unsigned int)(v12 - 1));
              }
              else
              {
                v13 = (__m128)_xmm;
              }
              v14 = *a6;
              if ( v13.m128_f32[0] > *a6 )
              {
                *a6 = v13.m128_f32[0];
                v14 = v13.m128_f32[0];
              }
              v15 = a6 + 1;
              v16 = _mm_shuffle_ps(v13, v13, 85).m128_f32[0];
              if ( v16 > a6[1] )
              {
                *v15 = v16;
              }
              v17 = a6[2];
              v18 = _mm_shuffle_ps(v13, v13, 170).m128_f32[0];
              v19 = a6 + 1;
              if ( v17 > v18 )
              {
                a6[2] = v18;
                v19 = a6 + 1;
                v17 = v18;
              }
              v20 = a6[3];
              v21 = _mm_shuffle_ps(v13, v13, 255).m128_f32[0];
              if ( v20 > v21 )
              {
                a6[3] = v21;
                v20 = v21;
                v15 = v19;
              }
              if ( v17 <= v14 || v20 <= *v15 )
              {
                *((_QWORD *)a6 + 1) = 0LL;
                *v15 = 0.0;
                *a6 = 0.0;
              }
            }
          }
        }
        v8 = (__int64 *)(v7 + 744);
        v80 = (__int64 *)(v7 + 744);
      }
      if ( !a2 )
      {
LABEL_27:
        v26 = 0xAAAAAAAAAAAAAAABuLL;
        v27 = v8[1];
        v28 = v8[2];
        v29 = *v8;
        *(_QWORD *)&v83 = *(_QWORD *)(v7 + 32);
        v30 = 0xAAAAAAAAAAAAAAABuLL * ((v27 - v29) >> 6);
        if ( !(0xAAAAAAAAAAAAAAABuLL * ((v28 - v27) >> 6)) )
        {
          if ( v30 + 1 < v30 )
          {
            std::_Xoverflow_error((__int64)"overflow");
            __debugbreak();
            goto LABEL_100;
          }
          v63 = detail::liberal_expansion_policy::expand(
                  (detail::liberal_expansion_policy *)(0xAAAAAAAAAAAAAAABuLL * ((v28 - v29) >> 6)),
                  0xAAAAAAAAAAAAAAABuLL * ((v28 - v29) >> 6),
                  v30 + 1);
          v65 = 192 * v63;
          if ( !is_mul_ok(v63, 0xC0uLL) )
          {
            v65 = v64;
          }
          v66 = operator new[](v65);
          v67 = v8[1];
          v68 = *v8;
          *(_QWORD *)&v81 = v66;
          v69 = (__int64)v66;
          *((_QWORD *)&v81 + 1) = v30;
          v82 = 0LL;
          v84 = v81;
          v85 = 0LL;
          std::uninitialized_move<std::move_iterator<CScopedClipStack::ClippingScopeState *>,stdext::checked_array_iterator<CScopedClipStack::ClippingScopeState *>>(
            (__int64)&v81,
            v68,
            v67,
            &v84);
          detail::destruct_range<CScopedClipStack::ClippingScopeState>(*v8, v8[1]);
          v70 = *v8;
          v71 = 0LL;
          *v8 = v69;
          if ( (__int64 *)v70 != v8 + 3 )
          {
            v71 = (void *)v70;
          }
          operator delete(v71);
          v29 = *v8;
          v27 = *v8 + 192 * v30;
          v72 = *v8 + 192 * v63;
          v8[1] = v27;
          v8[2] = v72;
        }
        v82 = 0LL;
        v31 = 1LL;
        v32 = 0xAAAAAAAAAAAAAAABuLL * ((v27 - v29) >> 6);
        v85 = 0LL;
        *((_QWORD *)&v81 + 1) = 1LL;
        v33 = v32 - v30;
        v26 = v29 + ((v27 - v29) >> 6 << 6);
        *(_QWORD *)&v81 = v26;
        if ( !v26 )
        {
          goto LABEL_45;
        }
        v85 = 1LL;
        v34 = 0xAAAAAAAAAAAAAAABuLL * ((v27 - v29) >> 6) - v30;
        if ( v33 > 1 )
        {
          v34 = 1LL;
        }
        v82 = 1LL;
        if ( v27 == v27 - 192 * v34 )
        {
LABEL_32:
          if ( v33 <= 1 )
          {
LABEL_33:
            v35 = v29 + 192 * (v30 + 1);
            if ( v26 < v35 )
            {
              v35 = v26;
            }
            for ( j = v29 + 192 * v30; j != v35; j += 192LL )
            {
              v37 = *(_QWORD *)(j + 176);
              if ( v37 )
              {
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v37 + 8LL))(v37);
              }
            }
            v8[1] += 192LL;
            memset_0((void *)(v29 + 192 * v30), 0, 0xC0uLL);
            v38 = v8[1];
            *(_BYTE *)(v38 - 8) = v89;
            *(_QWORD *)(v38 - 192) = v83;
            if ( a5 )
            {
              *(_OWORD *)(v38 - 152) = *(_OWORD *)(v7 + 96);
              *(_OWORD *)(v38 - 136) = *(_OWORD *)(v7 + 112);
              *(_OWORD *)(v38 - 120) = *(_OWORD *)(v7 + 128);
              *(_OWORD *)(v38 - 104) = *(_OWORD *)(v7 + 144);
              *(_DWORD *)(v38 - 88) = *(_DWORD *)(v7 + 160);
              *(_OWORD *)(v38 - 84) = *(_OWORD *)a5;
              *(_OWORD *)(v38 - 68) = *(_OWORD *)(a5 + 16);
              *(_OWORD *)(v38 - 52) = *(_OWORD *)(a5 + 32);
              *(_OWORD *)(v38 - 36) = *(_OWORD *)(a5 + 48);
              *(_DWORD *)(v38 - 20) = *(_DWORD *)(a5 + 64);
            }
            else
            {
              *(_QWORD *)(v38 - 152) = 1065353216LL;
              *(_QWORD *)(v38 - 144) = 0LL;
              *(_DWORD *)(v38 - 136) = 0;
              *(_QWORD *)(v38 - 132) = 1065353216LL;
              *(_QWORD *)(v38 - 124) = 0LL;
              *(_DWORD *)(v38 - 116) = 0;
              *(_QWORD *)(v38 - 112) = 1065353216LL;
              *(_QWORD *)(v38 - 104) = 0LL;
              *(_DWORD *)(v38 - 96) = 0;
              *(_DWORD *)(v38 - 92) = 1065353216;
              *(_BYTE *)(v38 - 87) &= 0xE9u;
              *(_BYTE *)(v38 - 87) |= 0x29u;
              *(_BYTE *)(v38 - 88) = -86;
              *(_QWORD *)(v38 - 84) = 1065353216LL;
              *(_QWORD *)(v38 - 76) = 0LL;
              *(_DWORD *)(v38 - 68) = 0;
              *(_QWORD *)(v38 - 64) = 1065353216LL;
              *(_QWORD *)(v38 - 56) = 0LL;
              *(_DWORD *)(v38 - 48) = 0;
              *(_QWORD *)(v38 - 44) = 1065353216LL;
              *(_QWORD *)(v38 - 36) = 0LL;
              *(_DWORD *)(v38 - 28) = 0;
              *(_DWORD *)(v38 - 24) = 1065353216;
              *(_BYTE *)(v38 - 19) &= 0xE9u;
              *(_BYTE *)(v38 - 19) |= 0x29u;
              *(_BYTE *)(v38 - 20) = -86;
            }
            if ( a4 )
            {
              *(_BYTE *)(v7 + 8066) = 0;
            }
            v39 = v79;
            if ( v79 < 0 && v78 )
            {
              CWatermarkStack<CDrawingContext::StackStateEntry,64,2,10>::Pop(v7 + 264, 0LL);
            }
            return v39;
          }
          if ( !v32 || v29 && v32 >= 0 )
          {
            *(_QWORD *)&v81 = v29;
            *((_QWORD *)&v81 + 1) = v32;
            v49 = v29 + 192 * v32 - 192;
            v82 = v32;
            v50 = std::_Get_unwrapped_n<stdext::checked_array_iterator<CScopedClipStack::ClippingScopeState *> &,__int64>(
                    &v81,
                    0x5555555555555555LL * ((__int64)(192 * v32 - 192 - 192 * v30) >> 6))
                - v49;
            while ( v29 + 192 * v30 != v49 )
            {
              v49 -= 192LL;
              CScopedClipStack::ClippingScopeState::operator=(v49 + v50, v49);
            }
            v8 = v80;
            goto LABEL_33;
          }
LABEL_45:
          _invalid_parameter_noinfo_noreturn();
        }
LABEL_100:
        v73 = v81;
        v74 = v82;
        while ( 1 )
        {
          v75 = v27 - 192;
          if ( !v73 )
          {
            goto LABEL_45;
          }
          if ( !v31 )
          {
            goto LABEL_45;
          }
          v76 = v74 - 1;
          v74 = v76;
          if ( v76 >= *((_QWORD *)&v81 + 1) )
          {
            goto LABEL_45;
          }
          CScopedClipStack::ClippingScopeState::ClippingScopeState(v73 + 192 * v76, v75);
          if ( v27 == v77 )
          {
            goto LABEL_32;
          }
        }
      }
      v22 = *(unsigned int *)(v7 + 272);
      v23 = *(unsigned int *)(v7 + 276);
      *(_QWORD *)&v83 = 4LL;
      *((_QWORD *)&v83 + 1) = a2;
      v80 = v8;
      if ( (_DWORD)v22 != (_DWORD)v23 )
      {
LABEL_24:
        v79 = 0;
        v78 = 1;
        *(_OWORD *)(*(_QWORD *)(v7 + 264) + 16LL * *(unsigned int *)(v7 + 272)) = v83;
        v24 = *(_DWORD *)(v7 + 284);
        v25 = *(_DWORD *)(v7 + 272) + 1;
        *(_DWORD *)(v7 + 272) = v25;
        if ( v24 <= v25 )
        {
          v24 = v25;
        }
        *(_DWORD *)(v7 + 284) = v24;
        goto LABEL_27;
      }
      v51 = 2 * v23;
      if ( (unsigned __int64)(2 * v23) <= 0xFFFFFFFF )
      {
        if ( v51 <= 0x40 )
        {
          v51 = 64;
        }
        v53 = 16 * v22;
        if ( (unsigned __int64)(16 * v22) <= 0xFFFFFFFF )
        {
          if ( 0xFFFFFFFFFFFFFFFFuLL / v51 <= 0x10 )
          {
            v39 = -2147024809;
          }
          else
          {
            ProcessHeap = GetProcessHeap();
            v55 = HeapAlloc(ProcessHeap, 0, 16LL * v51);
            v56 = v55;
            if ( v55 )
            {
              memcpy_0(v55, *(const void **)(v7 + 264), v53);
              operator delete(*(void **)(v7 + 264));
              v8 = (__int64 *)(v7 + 744);
              *(_QWORD *)(v7 + 264) = v56;
              v80 = (__int64 *)(v7 + 744);
              *(_DWORD *)(v7 + 276) = v51;
              goto LABEL_24;
            }
            v39 = -2147024882;
          }
          v52 = 104LL;
LABEL_66:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v52,
            (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
            (const char *)v39);
          wil::details::in1diag3::Return_Hr(
            retaddr,
            131LL,
            (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
            (const char *)v39);
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v39, 0xC8Cu, 0LL);
          return v39;
        }
        v52 = 101LL;
      }
      else
      {
        v52 = 98LL;
      }
      v39 = -2147024362;
      goto LABEL_66;
    }
    v45 = (struct CDrawingContext *)a1;
    v46 = 0;
    v47 = *(_QWORD *)(a1 + 2688);
    v48 = *(CD2DLayer **)(v47 + 40 * i + 24);
    if ( v48 )
    {
      v57 = CD2DLayer::ApplyState(v48, (struct CDrawingContext *)a1, a3);
      v41 = v57;
      if ( v57 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v57, 0x248u, 0LL);
        v39 = v41;
        goto LABEL_80;
      }
      v45 = (struct CDrawingContext *)a1;
      v46 = 1;
      *(_QWORD *)(v47 + 40 * i + 24) = 0LL;
      --*(_QWORD *)(v42 - 160);
    }
    if ( *(_BYTE *)(v47 + 40 * i + 36) )
    {
      break;
    }
LABEL_53:
    ;
  }
  if ( !v46
    || (v62 = CCpuClipAntialiasSinkContext::FlushDrawList(*(CCpuClipAntialiasSinkContext **)(v42 - 16), v45, v43),
        v41 = v62,
        v39 = v62,
        v62 >= 0) )
  {
    ++v43;
    goto LABEL_53;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v62, 0x264u, 0LL);
LABEL_80:
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v41, 0x1152u, 0LL);
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v41, 0xC7Eu, 0LL);
  return v39;
}
