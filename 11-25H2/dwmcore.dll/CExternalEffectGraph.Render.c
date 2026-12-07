/*
 * XREFs of ?Render@CExternalEffectGraph@@QEAAJPEAVCDrawingContext@@AEBUEffectInput@@PEAU3@@Z
 * Callers:
 *     ?ExecuteBlur@CRenderingTechnique@@QEAAJPEAVCDrawingContext@@AEBUEffectInput@@AEBUD2D_VECTOR_2F@@PEBUD2D_SIZE_F@@PEAU3@@Z
 *     ?GenerateBlurIntermediate@ShadowHelpers@@YAJAEBVCResourceTag@@PEAVCDrawingContext@@PEAVIBitmapRealization@@PEBUD2D_SIZE_F@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@MPEAPEAVIRenderTargetBitmap@@PEAV6@@Z
 * Callees:
 *     ??$emplace_back@UEffectInput@@@?$vector_facade@UEffectInput@@V?$buffer_impl@UEffectInput@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXUEffectInput@@@Z
 *     ??1?$vector_facade@UEffectInput@@V?$buffer_impl@UEffectInput@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA@XZ
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?Pop@?$CWatermarkStack@I$0EA@$01$09@@QEAA_NPEAI@Z
 *     ?Pop@?$CWatermarkStack@W4Enum@MilCompositingMode@@$0EA@$01$09@@QEAA_NPEAW4Enum@MilCompositingMode@@@Z
 *     ?PopLayer@CDrawingContext@@QEAAJXZ
 *     ?PushTransformInternal@CDrawingContext@@IEAAJPEBVCVisual@@PEBVCMILMatrix@@_N2@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     std::_Func_impl_no_alloc__lambda_1081fb77a3a3c81cdcc31a57fa3e9375__long_CExternalEffectGraph::CGraphRenderingContext___::_Do_call
 *     std::_Func_impl_no_alloc__lambda_16f9bd5df3b75e2e55d1e6198dc09b2c__long_CExternalEffectGraph::CGraphRenderingContext___::_Do_call
 *     std::_Func_impl_no_alloc__lambda_c8bdd275e743d83e5e3676893aa9bea6__long_CExternalEffectGraph::CGraphRenderingContext___::_Do_call
 */

__int64 __fastcall CExternalEffectGraph::Render(
        CExternalEffectGraph *this,
        const void **a2,
        const struct EffectInput *a3,
        struct EffectInput *a4)
{
  int v8; // eax
  unsigned int v9; // esi
  __int64 v10; // rax
  __int64 v11; // r8
  CMILRefCountImpl *v12; // rcx
  void (*v13)(void); // rax
  __int64 v14; // rcx
  __int128 v15; // xmm0
  char v16; // cl
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // rbx
  __int64 v23; // r14
  __int64 v24; // rcx
  __int64 (__fastcall *v25)(__int64, CDrawingContext ***); // rax
  int v26; // eax
  int v27; // eax
  __m128i v28; // xmm0
  __int64 v29; // rcx
  int v30; // eax
  int v31; // eax
  __int64 v33; // rdx
  __int64 v34; // r8
  int v35; // eax
  __m128i v36; // xmm0
  __int64 v37; // rcx
  int v38; // eax
  CDrawingContext **v39; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD v40[2]; // [rsp+40h] [rbp-C8h] BYREF
  _QWORD v41[3]; // [rsp+50h] [rbp-B8h]
  int v42; // [rsp+68h] [rbp-A0h]
  char v43; // [rsp+6Ch] [rbp-9Ch]
  char v44; // [rsp+6Dh] [rbp-9Bh]
  _OWORD v45[4]; // [rsp+70h] [rbp-98h]
  CDrawingContext *v46; // [rsp+B0h] [rbp-58h] BYREF
  int v47; // [rsp+B8h] [rbp-50h]
  CExternalEffectGraph *v48; // [rsp+C0h] [rbp-48h]
  struct EffectInput *v49; // [rsp+C8h] [rbp-40h]
  int v50; // [rsp+D0h] [rbp-38h]
  int v51; // [rsp+D4h] [rbp-34h]
  void *v52[3]; // [rsp+E0h] [rbp-28h] BYREF
  _BYTE v53[448]; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v54; // [rsp+2B8h] [rbp+1B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2E0h] [rbp+1D8h]

  v8 = CDrawingContext::PushTransformInternal(a2, 0LL, (__m128 *)&CMILMatrix::Identity, 0, 1);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      14LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\effects\\externaleffectgraph.cpp",
      (const char *)(unsigned int)v8);
    return v9;
  }
  else
  {
    v10 = (*((__int64 (__fastcall **)(char *))a2[3] + 2))((char *)a2 + 24);
    v12 = *(CMILRefCountImpl **)a3;
    v46 = (CDrawingContext *)a2;
    v40[0] = v12;
    v47 = *(_DWORD *)(v10 + 8);
    v52[0] = v53;
    v49 = a4;
    v52[1] = v53;
    v52[2] = &v54;
    v48 = this;
    v50 = -1;
    v51 = -1;
    if ( v12 )
    {
      v13 = *(void (**)(void))(*(_QWORD *)v12 + 8LL);
      if ( (char *)v13 == (char *)CMILRefCountImpl::AddReference )
      {
        CMILRefCountImpl::AddReference(v12);
      }
      else
      {
        v13();
      }
    }
    v14 = *((_QWORD *)a3 + 1);
    v40[1] = v14;
    if ( v14 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 8LL))(v14);
    }
    v15 = *(_OWORD *)((char *)a3 + 24);
    v16 = *((_BYTE *)a3 + 44);
    LOBYTE(v41[0]) = *((_BYTE *)a3 + 16);
    v42 = *((_DWORD *)a3 + 10);
    v44 = *((_BYTE *)a3 + 45);
    v43 = v16;
    *(_OWORD *)&v41[1] = v15;
    if ( v16 )
    {
      v17 = *((_OWORD *)a3 + 4);
      v45[0] = *((_OWORD *)a3 + 3);
      v18 = *((_OWORD *)a3 + 5);
      v45[1] = v17;
      v19 = *((_OWORD *)a3 + 6);
      v45[2] = v18;
      v45[3] = v19;
    }
    else
    {
      v45[0] = *((_OWORD *)a3 + 3);
    }
    detail::vector_facade<EffectInput,detail::buffer_impl<EffectInput,4,1,detail::liberal_expansion_policy>>::emplace_back<EffectInput>(
      (__int64 *)v52,
      (__int64)v40,
      v11);
    v22 = *((_QWORD *)this + 62);
    v50 = 0;
    v23 = *((_QWORD *)this + 63);
    while ( v22 != v23 )
    {
      v24 = *(_QWORD *)(v22 + 56);
      v39 = &v46;
      if ( !v24 )
      {
        std::_Xbad_function_call();
        __debugbreak();
        JUMPOUT(0x18006BF3FLL);
      }
      v25 = *(__int64 (__fastcall **)(__int64, CDrawingContext ***))(*(_QWORD *)v24 + 16LL);
      if ( (char *)v25 == (char *)std::_Func_impl_no_alloc__lambda_16f9bd5df3b75e2e55d1e6198dc09b2c__long_CExternalEffectGraph::CGraphRenderingContext___::_Do_call )
      {
        v26 = std::_Func_impl_no_alloc__lambda_16f9bd5df3b75e2e55d1e6198dc09b2c__long_CExternalEffectGraph::CGraphRenderingContext___::_Do_call(
                v24,
                (__int64 *)&v39);
      }
      else if ( (char *)v25 == (char *)std::_Func_impl_no_alloc__lambda_1081fb77a3a3c81cdcc31a57fa3e9375__long_CExternalEffectGraph::CGraphRenderingContext___::_Do_call )
      {
        v26 = std::_Func_impl_no_alloc__lambda_1081fb77a3a3c81cdcc31a57fa3e9375__long_CExternalEffectGraph::CGraphRenderingContext___::_Do_call(
                v24,
                (__int64 *)&v39);
      }
      else if ( (char *)v25 == (char *)std::_Func_impl_no_alloc__lambda_c8bdd275e743d83e5e3676893aa9bea6__long_CExternalEffectGraph::CGraphRenderingContext___::_Do_call )
      {
        v26 = std::_Func_impl_no_alloc__lambda_c8bdd275e743d83e5e3676893aa9bea6__long_CExternalEffectGraph::CGraphRenderingContext___::_Do_call(
                v24,
                (__int64)&v39,
                v21);
      }
      else
      {
        v26 = v25(v24, &v39);
      }
      v9 = v26;
      if ( v26 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          23LL,
          (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\effects\\externaleffectgraph.cpp",
          (const char *)(unsigned int)v26);
        if ( v51 != -1 )
        {
          CDrawingContext::PopLayer((__m128 *)v46, v33, v34);
        }
        detail::vector_facade<EffectInput,detail::buffer_impl<EffectInput,4,1,detail::liberal_expansion_policy>>::~vector_facade<EffectInput,detail::buffer_impl<EffectInput,4,1,detail::liberal_expansion_policy>>(v52);
        v35 = *((_DWORD *)a2 + 68);
        v36 = 0LL;
        if ( v35 )
        {
          v37 = (unsigned int)(v35 - 1);
          *((_DWORD *)a2 + 68) = v37;
          v36 = *((__m128i *)a2[33] + v37);
        }
        if ( _mm_srli_si128(v36, 8).m128i_u64[0] )
        {
          CWatermarkStack<unsigned int,64,2,10>::Pop((__int64)(a2 + 42));
        }
        v38 = *((_DWORD *)a2 + 74);
        if ( v38 )
        {
          *((_DWORD *)a2 + 74) = v38 - 1;
        }
        CWatermarkStack<enum MilCompositingMode::Enum,64,2,10>::Pop((__int64)(a2 + 39));
        return v9;
      }
      v22 += 64LL;
    }
    if ( v51 != -1 )
    {
      CDrawingContext::PopLayer((__m128 *)v46, v20, v21);
    }
    detail::vector_facade<EffectInput,detail::buffer_impl<EffectInput,4,1,detail::liberal_expansion_policy>>::~vector_facade<EffectInput,detail::buffer_impl<EffectInput,4,1,detail::liberal_expansion_policy>>(v52);
    v27 = *((_DWORD *)a2 + 68);
    v28 = 0LL;
    if ( v27 )
    {
      v29 = (unsigned int)(v27 - 1);
      *((_DWORD *)a2 + 68) = v29;
      v28 = *((__m128i *)a2[33] + v29);
    }
    if ( _mm_srli_si128(v28, 8).m128i_u64[0] )
    {
      CWatermarkStack<unsigned int,64,2,10>::Pop((__int64)(a2 + 42));
    }
    v30 = *((_DWORD *)a2 + 74);
    if ( v30 )
    {
      *((_DWORD *)a2 + 74) = v30 - 1;
    }
    v31 = *((_DWORD *)a2 + 80);
    if ( v31 )
    {
      *((_DWORD *)a2 + 80) = v31 - 1;
    }
    return 0LL;
  }
}
