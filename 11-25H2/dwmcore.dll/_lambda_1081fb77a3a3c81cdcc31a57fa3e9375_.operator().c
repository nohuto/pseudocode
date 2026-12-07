/*
 * XREFs of _lambda_1081fb77a3a3c81cdcc31a57fa3e9375_::operator()
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_1081fb77a3a3c81cdcc31a57fa3e9375__long_CExternalEffectGraph::CGraphRenderingContext___::_Do_call
 * Callees:
 *     ?ExecuteShaders@CGraphRenderingContext@CExternalEffectGraph@@QEAAJII@Z
 *     ?MakeTargetFromSource@CGraphRenderingContext@CExternalEffectGraph@@QEAAIIAEBVMatrix3x2F@D2D1@@@Z
 *     ?PopLayer@CDrawingContext@@QEAAJXZ
 *     ?PushTargetInternal@CGraphRenderingContext@CExternalEffectGraph@@AEAAJIW4Enum@CacheMode@@AEBUD2D_SIZE_F@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall lambda_1081fb77a3a3c81cdcc31a57fa3e9375_::operator()(__int64 a1, __int64 a2)
{
  float *v2; // rax
  float v5; // xmm4_4
  float v6; // xmm2_4
  __int64 v7; // rbx
  unsigned int TargetFromSource; // eax
  int v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // r8
  int v12; // eax
  __m128 *v13; // rcx
  __int64 v15; // rdx
  int v16[6]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = *(float **)a1;
  v5 = **(float **)a1;
  if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(v5 - 1.0) & _xmm) < 0.0000011920929
    && COERCE_FLOAT(COERCE_UNSIGNED_INT(v2[1] - 1.0) & _xmm) < 0.0000011920929 )
  {
    return 0LL;
  }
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
    v15 = 280LL;
  }
  else
  {
    v9 = CExternalEffectGraph::CGraphRenderingContext::ExecuteShaders(
           (CExternalEffectGraph::CGraphRenderingContext *)a2,
           *(_DWORD *)(a1 + 12),
           1u);
    if ( v9 >= 0 )
    {
      v12 = *(_DWORD *)(a2 + 36);
      *(_DWORD *)(a2 + 36) = -1;
      v13 = *(__m128 **)a2;
      *(_DWORD *)(a2 + 32) = v12;
      CDrawingContext::PopLayer(v13, v10, v11);
      return 0LL;
    }
    v15 = 281LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v15,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\effects\\gaussianblur.cpp",
    (const char *)(unsigned int)v9);
  return (unsigned int)v9;
}
