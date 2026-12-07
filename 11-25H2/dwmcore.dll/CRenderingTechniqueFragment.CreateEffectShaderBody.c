/*
 * XREFs of ?CreateEffectShaderBody@CRenderingTechniqueFragment@@AEAAJAEBV?$vector_facade@PEBVCRenderingTechniqueFragment@@V?$buffer_impl@PEBVCRenderingTechniqueFragment@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@AEBV?$vector_facade@USurfaceDescription@CRenderingTechniqueFragment@@V?$buffer_impl@USurfaceDescription@CRenderingTechniqueFragment@@$03$00Vliberal_expansion_policy@detail@@@detail@@@3@PEBVCBrushRenderingGraph@@@Z
 * Callers:
 *     ?CreateShaderBodies@CRenderingTechnique@@QEAAJXZ
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ?GetSubgraphShaderLinkingBody@CCustomKernelEffect@@UEBA?AUShaderLinkingBody@@I@Z
 *     ?GetSurfaceDescription@CRenderingTechniqueFragment@@AEBAXPEBVCBrushRenderingGraph@@IPEAUSurfaceDescription@1@@Z
 *     ?MakeShaderLinkingArgument@CRenderingTechniqueFragment@@AEAA?AW4ShaderLinkingArgument@@W42@IAEBV?$vector_facade@PEBVCRenderingTechniqueFragment@@V?$buffer_impl@PEBVCRenderingTechniqueFragment@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@AEBV?$vector_facade@USurfaceDescription@CRenderingTechniqueFragment@@V?$buffer_impl@USurfaceDescription@CRenderingTechniqueFragment@@$03$00Vliberal_expansion_policy@detail@@@detail@@@4@PEBVCBrushRenderingGraph@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     MIDL_user_allocate
 */

__int64 __fastcall CRenderingTechniqueFragment::CreateEffectShaderBody(
        CRenderingTechniqueFragment *this,
        _QWORD **a2,
        __int64 *a3)
{
  unsigned int v6; // r14d
  __int64 v7; // rax
  __int64 v8; // r8
  _OWORD *v9; // rcx
  _OWORD *(__fastcall *v10)(_OWORD *, _OWORD *, __int64); // rax
  __int16 ShaderLinkingArgument; // cx
  __int128 v12; // xmm0
  int v13; // eax
  void *v14; // rax
  void *v15; // rcx
  __int64 v16; // rax
  unsigned __int64 i; // rdi
  __int16 v18; // ax
  __int64 v19; // rcx
  __int16 v21; // si
  __int64 v22; // r8
  __int64 k; // rax
  _QWORD *j; // rax
  __int64 v25; // [rsp+30h] [rbp-40h] BYREF
  int v26; // [rsp+38h] [rbp-38h]
  _OWORD v27[2]; // [rsp+40h] [rbp-30h] BYREF
  __int64 v28; // [rsp+60h] [rbp-10h]
  int v29; // [rsp+68h] [rbp-8h]
  __int16 v30; // [rsp+6Ch] [rbp-4h]
  char v31; // [rsp+6Eh] [rbp-2h]

  v6 = 0;
  v7 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)this + 64LL))(*(_QWORD *)this);
  v8 = *((unsigned int *)this + 4);
  v9 = (_OWORD *)v7;
  v10 = *(_OWORD *(__fastcall **)(_OWORD *, _OWORD *, __int64))(*(_QWORD *)v7 + 24LL);
  if ( v10 == CCustomKernelEffect::GetSubgraphShaderLinkingBody )
  {
    CCustomKernelEffect::GetSubgraphShaderLinkingBody(v9, v27, v8);
  }
  else
  {
    v10(v9, v27, v8);
  }
  ShaderLinkingArgument = v30;
  v12 = v27[1];
  *((_BYTE *)this + 102) = v31;
  *((_QWORD *)this + 11) = v28;
  *(_OWORD *)((char *)this + 72) = v12;
  if ( (ShaderLinkingArgument & 0xFF00) == 0x100 )
  {
    ShaderLinkingArgument = CRenderingTechniqueFragment::MakeShaderLinkingArgument(
                              this,
                              (const struct CBrushRenderingGraph *)0x100,
                              (unsigned __int8)ShaderLinkingArgument,
                              a2,
                              a3);
  }
  *((_WORD *)this + 50) = ShaderLinkingArgument;
  v13 = v29;
  if ( (v29 & 0xF) != 0 )
  {
    v13 = v29 - (v29 & 0xF) + 16;
  }
  *((_DWORD *)this + 24) = v13;
  v14 = MIDL_user_allocate(saturated_mul(*(unsigned __int64 *)&v27[0], 2uLL));
  v15 = (void *)*((_QWORD *)this + 13);
  *((_QWORD *)this + 13) = v14;
  if ( v15 )
  {
    operator delete(v15);
  }
  if ( *((_QWORD *)this + 13) )
  {
    v16 = *(_QWORD *)&v27[0];
    for ( i = 0LL; i < *(_QWORD *)&v27[0]; v16 = *(_QWORD *)&v27[0] )
    {
      v18 = *(_WORD *)(*((_QWORD *)&v27[0] + 1) + 2 * i);
      v21 = v18 & 0xFF00;
      if ( (((v18 & 0xFF00) - 256) & 0xFCFF) == 0 && v21 != 768 )
      {
        v22 = *(_QWORD *)(*((_QWORD *)this + 4) + 16LL * (unsigned __int8)v18 + 8);
        if ( v22 )
        {
          for ( j = *a2; j != a2[1] && *j != v22; ++j )
          {
            ;
          }
          v18 = (j - *a2) | 0x500;
        }
        else
        {
          v25 = 0LL;
          v26 = 0;
          CRenderingTechniqueFragment::GetSurfaceDescription(
            this,
            (const struct CBrushRenderingGraph *)(unsigned __int8)v18,
            (unsigned __int8)v18,
            (struct CRenderingTechniqueFragment::SurfaceDescription *)&v25);
          for ( k = *a3;
                k != a3[1]
             && (*(_DWORD *)k != (_DWORD)v25 || *(_BYTE *)(k + 4) != BYTE4(v25) || *(_WORD *)(k + 8) != (_WORD)v26);
                k += 12LL )
          {
            ;
          }
          v18 = v21 | (-21845 * ((k - *a3) >> 2));
        }
      }
      *(_WORD *)(*((_QWORD *)this + 13) + 2 * i++) = v18;
    }
    v19 = *((_QWORD *)this + 13);
    if ( v16 == -1 || !v19 && v16 )
    {
      ((void (*)(void))`gsl::details::get_terminate_handler'::`2'::handler)();
      __debugbreak();
    }
    *((_QWORD *)this + 7) = v16;
    *((_QWORD *)this + 8) = v19;
  }
  else
  {
    v6 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x23Bu, 0LL);
  }
  return v6;
}
