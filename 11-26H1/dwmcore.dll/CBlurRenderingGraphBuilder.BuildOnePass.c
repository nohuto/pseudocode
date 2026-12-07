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
  _QWORD *v5; // r15
  char v6; // r13
  unsigned __int64 v7; // rdi
  unsigned int v8; // esi
  unsigned int v9; // eax
  float v10; // xmm0_4
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // rax
  __int64 v15; // r8
  __int64 (__fastcall ***v16)(); // rdx
  unsigned int v17; // r12d
  __int64 v18; // rax
  unsigned int v19; // edx
  __int64 v20; // rbx
  unsigned int v21; // eax
  bool v22; // cf
  int v23; // eax
  unsigned int v24; // ebx
  CCustomKernelEffect *v25; // rax
  CCustomKernelEffect *v26; // rbx
  __int64 v27; // r15
  struct CShaderCache *ShaderCache; // rax
  int v29; // eax
  unsigned int v30; // r15d
  __int64 v32; // rdx
  __int64 v33; // rax
  _QWORD *v34; // rdx
  CCustomKernelEffect *v35; // [rsp+38h] [rbp-99h] BYREF
  int v36; // [rsp+40h] [rbp-91h] BYREF
  unsigned int v37; // [rsp+44h] [rbp-8Dh]
  __int64 v38; // [rsp+48h] [rbp-89h]
  __int64 *v39; // [rsp+50h] [rbp-81h]
  _QWORD *v40; // [rsp+58h] [rbp-79h]
  __int64 v41[3]; // [rsp+60h] [rbp-71h] BYREF
  __int64 (__fastcall **v42)(); // [rsp+78h] [rbp-59h] BYREF
  __int16 v43; // [rsp+80h] [rbp-51h]
  __int64 (__fastcall ***v44)(); // [rsp+B0h] [rbp-21h]
  _QWORD v45[7]; // [rsp+B8h] [rbp-19h] BYREF
  _QWORD *v46; // [rsp+F0h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+130h] [rbp+5Fh]

  v4 = *a1;
  v5 = a3;
  v40 = a3;
  v39 = a1;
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
    v24 = -2147024362;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      305LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\effects\\gaussianblur.cpp",
      (const char *)0x80070216LL);
    return v24;
  }
  else
  {
    v37 = v9 / v8;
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
    LOBYTE(v36) = a4;
    v13 = v12 - *(_QWORD *)(v4 + 496);
    BYTE1(v36) = v10 > *((float *)&unk_1802F74A8 + 5 * v11);
    v42 = off_1802DD418;
    v43 = v36;
    v44 = &v42;
    v14 = detail::vector_facade<std::function<long (CExternalEffectGraph::CGraphRenderingContext *)>,detail::buffer_impl<std::function<long (CExternalEffectGraph::CGraphRenderingContext *)>,16,1,detail::liberal_expansion_policy>>::reserve_region(
            (__int64 *)(v4 + 496),
            v13 >> 6,
            (__int64)a3);
    *(_QWORD *)(v14 + 56) = 0LL;
    std::_Func_class<long,CExternalEffectGraph::CGraphRenderingContext *>::_Reset_move(v14, (__int64)&v42);
    if ( v44 )
    {
      v16 = &v42;
      LOBYTE(v16) = v44 != &v42;
      ((void (__fastcall *)(__int64 (__fastcall ***)(), __int64 (__fastcall ***)()))(*v44)[4])(v44, v16);
    }
    v17 = 0;
    LODWORD(v38) = *(_DWORD *)(v4 + 168);
    while ( v17 < v37 )
    {
      v18 = v17 * v8;
      v19 = v7 - v18;
      v20 = *v5 + 12 * v18;
      v21 = v8;
      if ( v8 >= v19 )
      {
        v21 = v19;
      }
      gsl::details::extent_type<-1>::extent_type<-1>(v41, v21);
      v41[1] = v20;
      if ( v41[0] == -1 || !v20 && v41[0] )
      {
        ((void (*)(void))`gsl::details::get_terminate_handler'::`2'::handler)();
      }
      v22 = *(_DWORD *)(v4 + 1580) != 0;
      v35 = 0LL;
      v23 = CCustomKernelEffect::Create(v6, v22 ? 3 : 1, v41, (__int64 *)&v35);
      v24 = v23;
      if ( v23 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          357LL,
          (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\effects\\gaussianblur.cpp",
          (const char *)(unsigned int)v23);
        if ( v35 )
        {
          CMILRefCountBaseT<Windows::UI::Composition::IEffectInstance,CMilObjectDeleter>::InternalRelease((__int64)v35);
        }
        return v24;
      }
      v25 = (CCustomKernelEffect *)operator new(0x78uLL);
      v26 = v35;
      v27 = (__int64)v25;
      if ( v25 )
      {
        ShaderCache = CCustomKernelEffect::GetShaderCache(v35);
        v25 = (CCustomKernelEffect *)CRenderingTechniqueFragment::CRenderingTechniqueFragment(
                                       v27,
                                       (__int64)v26,
                                       (__int64)ShaderCache,
                                       0,
                                       0,
                                       0);
      }
      v35 = v25;
      CRenderingTechniqueFragment::AddIntermediateInput((__int64 **)v25, -1);
      v36 = 0;
      v29 = CBrushRenderingGraphBuilder::CreateTechniqueForFragment(v39, (__int64 *)&v35, &v36);
      v30 = v29;
      if ( v29 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          371LL,
          (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\effects\\gaussianblur.cpp",
          (const char *)(unsigned int)v29);
        std::unique_ptr<CRenderingTechniqueFragment>::~unique_ptr<CRenderingTechniqueFragment>(&v35);
        if ( v26 )
        {
          CMILRefCountBaseT<Windows::UI::Composition::IEffectInstance,CMilObjectDeleter>::InternalRelease((__int64)v26);
        }
        return v30;
      }
      std::unique_ptr<CRenderingTechniqueFragment>::~unique_ptr<CRenderingTechniqueFragment>(&v35);
      if ( v26 )
      {
        CMILRefCountBaseT<Windows::UI::Composition::IEffectInstance,CMilObjectDeleter>::InternalRelease((__int64)v26);
      }
      v5 = v40;
      ++v17;
    }
    HIDWORD(v35) = *(_DWORD *)(v4 + 168) - v38;
    LODWORD(v35) = v38;
    v32 = *(_QWORD *)(v4 + 504) - *(_QWORD *)(v4 + 496);
    v45[0] = off_1802DD448;
    v45[1] = v35;
    v46 = v45;
    v33 = detail::vector_facade<std::function<long (CExternalEffectGraph::CGraphRenderingContext *)>,detail::buffer_impl<std::function<long (CExternalEffectGraph::CGraphRenderingContext *)>,16,1,detail::liberal_expansion_policy>>::reserve_region(
            (__int64 *)(v4 + 496),
            v32 >> 6,
            v15);
    *(_QWORD *)(v33 + 56) = 0LL;
    std::_Func_class<long,CExternalEffectGraph::CGraphRenderingContext *>::_Reset_move(v33, (__int64)v45);
    if ( v46 )
    {
      v34 = v45;
      LOBYTE(v34) = v46 != v45;
      (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v46 + 32LL))(v46, v34);
    }
    return 0LL;
  }
}
