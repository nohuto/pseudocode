/*
 * XREFs of ?BuildOnePass@CBlurRenderingGraphBuilder@@AEAAJW4D3D_FEATURE_LEVEL@@AEBV?$vector@UKernelTap@@V?$allocator@UKernelTap@@@std@@@std@@W4SeparableKernelPass@@@Z
 * Callers:
 *     ?Build@CBlurRenderingGraphBuilder@@QEAAJW4D3D_FEATURE_LEVEL@@@Z
 * Callees:
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_K@Z
 *     ??0CRenderingTechniqueFragment@@QEAA@PEAUIEffectInstance@Composition@UI@Windows@@PEAVCShaderCache@@IW4Enum@CompiledEffectSubgraphFlags@234@_N@Z
 *     ??1?$unique_ptr@VCRenderingTechniqueFragment@@U?$default_delete@VCRenderingTechniqueFragment@@@std@@@std@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?_Reset_move@?$_Func_class@JPEAVCGraphRenderingContext@CExternalEffectGraph@@@std@@IEAAX$$QEAV12@@Z
 *     ?_Tidy@?$_Func_class@JPEAVCGraphRenderingContext@CExternalEffectGraph@@@std@@IEAAXXZ
 *     ?AddIntermediateInput@CRenderingTechniqueFragment@@QEAAXI@Z
 *     ?Create@CCustomKernelEffect@@SAJW4D3DShaderProfileVersion@@W4Enum@ExtendMode@@AEBV?$span@$$CBUKernelTap@@$0?0@gsl@@PEAPEAV1@@Z
 *     ?CreateTechniqueForFragment@CBrushRenderingGraphBuilder@@IEAAJ$$QEAV?$unique_ptr@VCRenderingTechniqueFragment@@U?$default_delete@VCRenderingTechniqueFragment@@@std@@@std@@PEAI@Z
 *     ?GetShaderCache@CCustomKernelEffect@@QEBAPEAVCShaderCache@@XZ
 *     ?InternalRelease@?$CMILRefCountBaseT@UIEffectInstance@Composition@UI@Windows@@VCMilObjectDeleter@@@@IEAAKXZ
 *     ?reserve_region@?$vector_facade@V?$function@$$A6AJPEAVCGraphRenderingContext@CExternalEffectGraph@@@Z@std@@V?$buffer_impl@V?$function@$$A6AJPEAVCGraphRenderingContext@CExternalEffectGraph@@@Z@std@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAV?$function@$$A6AJPEAVCGraphRenderingContext@CExternalEffectGraph@@@Z@std@@_K0@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CBlurRenderingGraphBuilder::BuildOnePass(__int64 *a1, int a2, _QWORD *a3, char a4)
{
  __int64 v4; // r14
  _QWORD *v5; // rbx
  char v6; // r12
  unsigned __int64 v7; // rdi
  unsigned int v8; // esi
  unsigned int v9; // eax
  float v10; // xmm0_4
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rdx
  char *v14; // rax
  __int64 v15; // rdx
  __int64 v16; // r8
  unsigned int v17; // r13d
  __int64 v18; // rax
  unsigned int v19; // edx
  __int64 v20; // rbx
  unsigned int v21; // eax
  int v22; // eax
  unsigned int v23; // ebx
  CCustomKernelEffect *v24; // rax
  CCustomKernelEffect *v25; // rbx
  __int64 v26; // r15
  struct CShaderCache *ShaderCache; // rax
  int v28; // eax
  unsigned int v29; // r15d
  __int64 v30; // rdx
  char *v31; // rax
  __int64 v32; // rdx
  CCustomKernelEffect *v34; // [rsp+38h] [rbp-59h] BYREF
  int v35; // [rsp+40h] [rbp-51h] BYREF
  unsigned int v36; // [rsp+44h] [rbp-4Dh]
  int v37; // [rsp+48h] [rbp-49h]
  __int64 *v38; // [rsp+50h] [rbp-41h]
  _QWORD *v39; // [rsp+58h] [rbp-39h]
  __int64 v40[3]; // [rsp+60h] [rbp-31h] BYREF
  __int64 (__fastcall **v41)(); // [rsp+78h] [rbp-19h] BYREF
  CCustomKernelEffect *v42; // [rsp+80h] [rbp-11h]
  __int64 (__fastcall ***v43)(); // [rsp+B0h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]

  v4 = *a1;
  v5 = a3;
  v39 = a3;
  v38 = a1;
  if ( a2 < 40960 )
  {
    v6 = a2 >= 37632;
  }
  else
  {
    v6 = 2;
  }
  v7 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(a3[1] - *a3) >> 2);
  if ( (unsigned __int8)v6 < 2u )
  {
    v8 = (0x400000009LL - (unsigned __int64)(1431655766 * (unsigned int)((__int64)(a3[1] - *a3) >> 2))) >> 32;
  }
  else
  {
    v8 = 128;
  }
  v9 = v8 + v7 - 1;
  if ( v9 < (unsigned int)v7 )
  {
    v23 = -2147024362;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      305LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\effects\\gaussianblur.cpp",
      (const char *)0x80070216LL);
  }
  else
  {
    v36 = v9 / v8;
    if ( a4 )
    {
      v10 = *(float *)(v4 + 1572);
    }
    else
    {
      v10 = *(float *)(v4 + 1568);
    }
    v11 = *(int *)(v4 + 1576);
    v12 = *(_QWORD *)(v4 + 504);
    LOBYTE(v35) = a4;
    v13 = v12 - *(_QWORD *)(v4 + 496);
    BYTE1(v35) = v10 > *((float *)&unk_180345010 + 5 * v11);
    v41 = off_180329990;
    LOWORD(v42) = v35;
    v43 = &v41;
    v14 = detail::vector_facade<std::function<long (CExternalEffectGraph::CGraphRenderingContext *)>,detail::buffer_impl<std::function<long (CExternalEffectGraph::CGraphRenderingContext *)>,16,1,detail::liberal_expansion_policy>>::reserve_region(
            v4 + 496,
            v13 >> 6,
            (__int64)a3);
    *((_QWORD *)v14 + 7) = 0LL;
    std::_Func_class<long,CExternalEffectGraph::CGraphRenderingContext *>::_Reset_move((__int64)v14, &v41);
    std::_Func_class<long,CExternalEffectGraph::CGraphRenderingContext *>::_Tidy(&v41, v15);
    v17 = 0;
    v37 = *(_DWORD *)(v4 + 168);
    while ( 1 )
    {
      if ( v17 >= v36 )
      {
        HIDWORD(v34) = *(_DWORD *)(v4 + 168) - v37;
        LODWORD(v34) = v37;
        v30 = *(_QWORD *)(v4 + 504) - *(_QWORD *)(v4 + 496);
        v41 = off_1803306A8;
        v42 = v34;
        v43 = &v41;
        v31 = detail::vector_facade<std::function<long (CExternalEffectGraph::CGraphRenderingContext *)>,detail::buffer_impl<std::function<long (CExternalEffectGraph::CGraphRenderingContext *)>,16,1,detail::liberal_expansion_policy>>::reserve_region(
                v4 + 496,
                v30 >> 6,
                v16);
        *((_QWORD *)v31 + 7) = 0LL;
        std::_Func_class<long,CExternalEffectGraph::CGraphRenderingContext *>::_Reset_move((__int64)v31, &v41);
        std::_Func_class<long,CExternalEffectGraph::CGraphRenderingContext *>::_Tidy(&v41, v32);
        return 0LL;
      }
      v18 = v17 * v8;
      v19 = v7 - v18;
      v20 = *v5 + 12 * v18;
      v21 = v8;
      if ( v8 >= v19 )
      {
        v21 = v19;
      }
      gsl::details::extent_type<-1>::extent_type<-1>(v40, v21);
      v40[1] = v20;
      if ( v40[0] == -1 || !v20 && v40[0] )
      {
        ((void (*)(void))`gsl::details::get_terminate_handler'::`2'::handler)();
      }
      v34 = 0LL;
      v22 = CCustomKernelEffect::Create(v6, *(_DWORD *)(v4 + 1580) != 0 ? 3 : 1, v40, (__int64 *)&v34);
      v23 = v22;
      if ( v22 < 0 )
      {
        break;
      }
      v24 = (CCustomKernelEffect *)operator new(0x78uLL);
      v25 = v34;
      v26 = (__int64)v24;
      if ( v24 )
      {
        ShaderCache = CCustomKernelEffect::GetShaderCache(v34);
        v24 = (CCustomKernelEffect *)CRenderingTechniqueFragment::CRenderingTechniqueFragment(
                                       v26,
                                       (__int64)v25,
                                       (__int64)ShaderCache,
                                       0,
                                       0,
                                       0);
      }
      v34 = v24;
      CRenderingTechniqueFragment::AddIntermediateInput(v24, -1);
      v35 = 0;
      v28 = CBrushRenderingGraphBuilder::CreateTechniqueForFragment(v38, (__int64 *)&v34, &v35);
      v29 = v28;
      if ( v28 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          371LL,
          (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\effects\\gaussianblur.cpp",
          (const char *)(unsigned int)v28);
        std::unique_ptr<CRenderingTechniqueFragment>::~unique_ptr<CRenderingTechniqueFragment>(&v34);
        if ( v25 )
        {
          CMILRefCountBaseT<Windows::UI::Composition::IEffectInstance,CMilObjectDeleter>::InternalRelease((__int64)v25);
        }
        return v29;
      }
      std::unique_ptr<CRenderingTechniqueFragment>::~unique_ptr<CRenderingTechniqueFragment>(&v34);
      if ( v25 )
      {
        CMILRefCountBaseT<Windows::UI::Composition::IEffectInstance,CMilObjectDeleter>::InternalRelease((__int64)v25);
      }
      v5 = v39;
      ++v17;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      357LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\effects\\gaussianblur.cpp",
      (const char *)(unsigned int)v22);
    if ( v34 )
    {
      CMILRefCountBaseT<Windows::UI::Composition::IEffectInstance,CMilObjectDeleter>::InternalRelease((__int64)v34);
    }
  }
  return v23;
}
