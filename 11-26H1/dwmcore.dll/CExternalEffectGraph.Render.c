/*
 * XREFs of ?Render@CExternalEffectGraph@@QEAAJPEAVCDrawingContext@@AEBUEffectInput@@PEAU3@@Z
 * Callers:
 *     ?ExecuteBlur@CRenderingTechnique@@QEAAJPEAVCDrawingContext@@AEBUEffectInput@@AEBUD2D_VECTOR_2F@@PEBUD2D_SIZE_F@@PEAU3@@Z
 *     ?GenerateBlurIntermediate@ShadowHelpers@@YAJAEBVCResourceTag@@PEAVCDrawingContext@@PEAVIBitmapRealization@@PEBUD2D_SIZE_F@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@MPEAPEAVIRenderTargetBitmap@@PEAV6@@Z
 * Callees:
 *     ??1?$vector_facade@UEffectInput@@V?$buffer_impl@UEffectInput@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA@XZ
 *     ?PopLayer@CDrawingContext@@QEAAJXZ
 *     ?PopTransformInternal@CDrawingContext@@IEAAX_N@Z
 *     ?PushTransformInternal@CDrawingContext@@IEAAJPEBVCVisual@@PEBVCMILMatrix@@_N2@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetInputSurface@CGraphRenderingContext@CExternalEffectGraph@@QEAAXAEBUEffectInput@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CExternalEffectGraph::Render(
        CExternalEffectGraph *this,
        const void **a2,
        const struct EffectInput *a3,
        struct EffectInput *a4)
{
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rax
  void *v11; // r8
  __int64 v12; // rdx
  __int64 v13; // rbx
  __int64 v14; // rdi
  __int64 v15; // rcx
  __int64 v17; // rdx
  CDrawingContext **v18; // [rsp+30h] [rbp-D0h] BYREF
  CDrawingContext *v19; // [rsp+38h] [rbp-C8h] BYREF
  int v20; // [rsp+40h] [rbp-C0h]
  CExternalEffectGraph *v21; // [rsp+48h] [rbp-B8h]
  struct EffectInput *v22; // [rsp+50h] [rbp-B0h]
  __int64 v23; // [rsp+58h] [rbp-A8h]
  __int64 v24[3]; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v25[448]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v26; // [rsp+240h] [rbp+140h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+178h]

  v8 = CDrawingContext::PushTransformInternal(a2, 0LL, (const struct CMILMatrix *)&CMILMatrix::Identity, 0, 1);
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
    v10 = (*((__int64 (__fastcall **)(char *))a2[2] + 2))((char *)a2 + 16);
    v19 = (CDrawingContext *)a2;
    v20 = *(_DWORD *)(v10 + 8);
    v24[0] = (__int64)v25;
    v24[1] = (__int64)v25;
    v24[2] = (__int64)&v26;
    v21 = this;
    v22 = a4;
    v23 = -1LL;
    CExternalEffectGraph::CGraphRenderingContext::SetInputSurface(
      (CExternalEffectGraph::CGraphRenderingContext *)&v19,
      a3,
      v11);
    v13 = *((_QWORD *)this + 62);
    v14 = *((_QWORD *)this + 63);
    while ( v13 != v14 )
    {
      v15 = *(_QWORD *)(v13 + 56);
      v18 = &v19;
      if ( !v15 )
      {
        std::_Xbad_function_call();
        __debugbreak();
LABEL_11:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          23LL,
          (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\effects\\externaleffectgraph.cpp",
          (const char *)(unsigned int)a4);
        if ( HIDWORD(v23) != -1 )
        {
          CDrawingContext::PopLayer(v19);
        }
        detail::vector_facade<EffectInput,detail::buffer_impl<EffectInput,4,1,detail::liberal_expansion_policy>>::~vector_facade<EffectInput,detail::buffer_impl<EffectInput,4,1,detail::liberal_expansion_policy>>(
          v24,
          v17);
        CDrawingContext::PopTransformInternal((CDrawingContext *)a2, 1);
        return (unsigned int)a4;
      }
      LODWORD(a4) = (*(__int64 (__fastcall **)(__int64, CDrawingContext ***))(*(_QWORD *)v15 + 16LL))(v15, &v18);
      if ( (int)a4 < 0 )
      {
        goto LABEL_11;
      }
      v13 += 64LL;
    }
    if ( HIDWORD(v23) != -1 )
    {
      CDrawingContext::PopLayer(v19);
    }
    detail::vector_facade<EffectInput,detail::buffer_impl<EffectInput,4,1,detail::liberal_expansion_policy>>::~vector_facade<EffectInput,detail::buffer_impl<EffectInput,4,1,detail::liberal_expansion_policy>>(
      v24,
      v12);
    CDrawingContext::PopTransformInternal((CDrawingContext *)a2, 1);
    return 0LL;
  }
}
