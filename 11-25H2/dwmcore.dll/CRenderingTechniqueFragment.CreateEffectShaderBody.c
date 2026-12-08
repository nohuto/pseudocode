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
  _OWORD *v7; // rcx
  void (__fastcall *v8)(_QWORD, _QWORD, _QWORD); // rax
  __int16 ShaderLinkingArgument; // cx
  __int128 v10; // xmm0
  int v11; // eax
  void *v12; // rax
  void *v13; // rcx
  __int64 v14; // rax
  unsigned __int64 i; // rdi
  __int16 v16; // ax
  __int64 v17; // rcx
  __int16 v19; // si
  __int64 v20; // r8
  __int64 k; // rax
  _QWORD *j; // rax
  __int64 v23; // [rsp+30h] [rbp-40h] BYREF
  int v24; // [rsp+38h] [rbp-38h]
  _OWORD v25[2]; // [rsp+40h] [rbp-30h] BYREF
  __int64 v26; // [rsp+60h] [rbp-10h]
  int v27; // [rsp+68h] [rbp-8h]
  __int16 v28; // [rsp+6Ch] [rbp-4h]
  char v29; // [rsp+6Eh] [rbp-2h]

  v6 = 0;
  v7 = (_OWORD *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)this + 64LL))(*(_QWORD *)this);
  v8 = *(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)v7 + 24LL);
  if ( (char *)v8 == (char *)CCustomKernelEffect::GetSubgraphShaderLinkingBody )
  {
    CCustomKernelEffect::GetSubgraphShaderLinkingBody(v7, v25);
  }
  else
  {
    v8(v7, v25, *((unsigned int *)this + 4));
  }
  ShaderLinkingArgument = v28;
  v10 = v25[1];
  *((_BYTE *)this + 102) = v29;
  *((_QWORD *)this + 11) = v26;
  *(_OWORD *)((char *)this + 72) = v10;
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
  v11 = v27;
  if ( (v27 & 0xF) != 0 )
  {
    v11 = v27 - (v27 & 0xF) + 16;
  }
  *((_DWORD *)this + 24) = v11;
  v12 = MIDL_user_allocate(saturated_mul(*(unsigned __int64 *)&v25[0], 2uLL));
  v13 = (void *)*((_QWORD *)this + 13);
  *((_QWORD *)this + 13) = v12;
  if ( v13 )
  {
    operator delete(v13);
  }
  if ( *((_QWORD *)this + 13) )
  {
    v14 = *(_QWORD *)&v25[0];
    for ( i = 0LL; i < *(_QWORD *)&v25[0]; v14 = *(_QWORD *)&v25[0] )
    {
      v16 = *(_WORD *)(*((_QWORD *)&v25[0] + 1) + 2 * i);
      v19 = v16 & 0xFF00;
      if ( (((v16 & 0xFF00) - 256) & 0xFCFF) == 0 && v19 != 768 )
      {
        v20 = *(_QWORD *)(*((_QWORD *)this + 4) + 16LL * (unsigned __int8)v16 + 8);
        if ( v20 )
        {
          for ( j = *a2; j != a2[1] && *j != v20; ++j )
          {
            ;
          }
          v16 = (j - *a2) | 0x500;
        }
        else
        {
          v23 = 0LL;
          v24 = 0;
          CRenderingTechniqueFragment::GetSurfaceDescription(
            this,
            (const struct CBrushRenderingGraph *)(unsigned __int8)v16,
            (unsigned __int8)v16,
            (struct CRenderingTechniqueFragment::SurfaceDescription *)&v23);
          for ( k = *a3;
                k != a3[1]
             && (*(_DWORD *)k != (_DWORD)v23 || *(_BYTE *)(k + 4) != BYTE4(v23) || *(_WORD *)(k + 8) != (_WORD)v24);
                k += 12LL )
          {
            ;
          }
          v16 = v19 | (-21845 * ((k - *a3) >> 2));
        }
      }
      *(_WORD *)(*((_QWORD *)this + 13) + 2 * i++) = v16;
    }
    v17 = *((_QWORD *)this + 13);
    if ( v14 == -1 || !v17 && v14 )
    {
      ((void (*)(void))`gsl::details::get_terminate_handler'::`2'::handler)();
      __debugbreak();
    }
    *((_QWORD *)this + 7) = v14;
    *((_QWORD *)this + 8) = v17;
  }
  else
  {
    v6 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x23Bu, 0LL);
  }
  return v6;
}
