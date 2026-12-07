/*
 * XREFs of _lambda_c67c0486977ae5280b035f704bb68e4c_::operator()
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_c67c0486977ae5280b035f704bb68e4c__long_CExternalEffectGraph::CGraphRenderingContext___::_Do_call
 * Callees:
 *     ?ExecuteShaders@CGraphRenderingContext@CExternalEffectGraph@@QEAAJII@Z
 *     ?MakeTargetFromSource@CGraphRenderingContext@CExternalEffectGraph@@QEAAIIAEBVMatrix3x2F@D2D1@@@Z
 *     ?PopLayer@CDrawingContext@@QEAAJXZ
 *     ?PushTargetInternal@CGraphRenderingContext@CExternalEffectGraph@@AEAAJIW4Enum@CacheMode@@AEBUD2D_SIZE_F@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall lambda_c67c0486977ae5280b035f704bb68e4c_::operator()(__int64 a1, __int64 a2)
{
  float *v2; // rax
  float v5; // xmm4_4
  float v6; // xmm2_4
  __int64 v7; // rbx
  unsigned int TargetFromSource; // eax
  int v9; // ebx
  __int64 v10; // rdx
  __int64 v12; // rdx
  __int64 v13; // r8
  int v14; // eax
  __m128 *v15; // rcx
  int v16[6]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = *(float **)a1;
  v5 = **(float **)a1;
  if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(v5 - 1.0) & _xmm) >= 0.0000011920929
    || COERCE_FLOAT(COERCE_UNSIGNED_INT(v2[1] - 1.0) & _xmm) >= 0.0000011920929 )
  {
    v6 = v2[1];
    v7 = *(unsigned int *)(a2 + 32);
    v16[1] = 0;
    v16[2] = 0;
    *(float *)&v16[3] = v6;
    *(float *)v16 = v5;
    *(float *)&v16[4] = 0.0 - (float)(v5 * 0.0);
    *(float *)&v16[5] = 0.0 - (float)(v6 * 0.0);
    TargetFromSource = CExternalEffectGraph::CGraphRenderingContext::MakeTargetFromSource(
                         (CExternalEffectGraph::CGraphRenderingContext *)a2,
                         v7,
                         (const struct D2D1::Matrix3x2F *)v16);
    *(_BYTE *)(112 * v7 + *(_QWORD *)(a2 + 48) + 104) = *(_BYTE *)(a1 + 8);
    v9 = CExternalEffectGraph::CGraphRenderingContext::PushTargetInternal(
           (__int64 *)a2,
           TargetFromSource,
           3,
           (unsigned int *)(a2 + 40));
    if ( v9 < 0 )
    {
      v10 = 294LL;
LABEL_5:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v10,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\effects\\gaussianblur.cpp",
        (const char *)(unsigned int)v9);
      return (unsigned int)v9;
    }
    v9 = CExternalEffectGraph::CGraphRenderingContext::ExecuteShaders(
           (CExternalEffectGraph::CGraphRenderingContext *)a2,
           *(_DWORD *)(a1 + 12),
           1u);
    if ( v9 < 0 )
    {
      v10 = 295LL;
      goto LABEL_5;
    }
    v14 = *(_DWORD *)(a2 + 36);
    *(_DWORD *)(a2 + 36) = -1;
    v15 = *(__m128 **)a2;
    *(_DWORD *)(a2 + 32) = v14;
    CDrawingContext::PopLayer(v15, v12, v13);
  }
  return 0LL;
}
