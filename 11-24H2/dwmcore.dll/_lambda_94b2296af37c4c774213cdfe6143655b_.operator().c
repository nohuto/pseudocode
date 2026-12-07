/*
 * XREFs of _lambda_94b2296af37c4c774213cdfe6143655b_::operator()
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_94b2296af37c4c774213cdfe6143655b__long_CExternalEffectGraph::CGraphRenderingContext___::_Do_call
 * Callees:
 *     ?MakeHalfSizeTargetFromSource@CGraphRenderingContext@CExternalEffectGraph@@QEAAIIW4SeparableKernelPass@@@Z
 *     ?MakeTargetFromSource@CGraphRenderingContext@CExternalEffectGraph@@QEAAIIAEBVMatrix3x2F@D2D1@@@Z
 *     ?PushTargetInternal@CGraphRenderingContext@CExternalEffectGraph@@AEAAJIW4Enum@CacheMode@@AEBUD2D_SIZE_F@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall lambda_94b2296af37c4c774213cdfe6143655b_::operator()(char *a1, __int64 a2)
{
  __int64 v3; // rsi
  unsigned int v5; // edx
  unsigned int HalfSizeTargetFromSource; // eax
  bool v7; // zf
  unsigned int *v8; // r9
  int v9; // r8d
  int v10; // ebx
  __int64 v11; // rdx
  int v13[4]; // [rsp+20h] [rbp-28h] BYREF
  int v14; // [rsp+30h] [rbp-18h]
  int v15; // [rsp+34h] [rbp-14h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v3 = *(unsigned int *)(a2 + 32);
  v5 = *(_DWORD *)(a2 + 32);
  if ( a1[1] )
  {
    HalfSizeTargetFromSource = CExternalEffectGraph::CGraphRenderingContext::MakeHalfSizeTargetFromSource(
                                 (CExternalEffectGraph::CGraphRenderingContext *)a2,
                                 v5,
                                 *a1);
  }
  else
  {
    v14 = 0;
    v15 = 0;
    *(_OWORD *)v13 = *(_OWORD *)&_xmm;
    HalfSizeTargetFromSource = CExternalEffectGraph::CGraphRenderingContext::MakeTargetFromSource(
                                 (CExternalEffectGraph::CGraphRenderingContext *)a2,
                                 v5,
                                 (const struct D2D1::Matrix3x2F *)v13);
  }
  v7 = *a1 == 1;
  *(_BYTE *)(112 * v3 + *(_QWORD *)(a2 + 48) + 104) = 1;
  if ( v7 )
  {
    v8 = (unsigned int *)(*(_QWORD *)(a2 + 16) + 1560LL);
    if ( *(float *)v8 == 0.0 )
    {
      v9 = 3;
      v8 = (unsigned int *)(a2 + 40);
    }
    else
    {
      v9 = 4;
    }
    v10 = CExternalEffectGraph::CGraphRenderingContext::PushTargetInternal(
            (__int64 *)a2,
            HalfSizeTargetFromSource,
            v9,
            v8);
    if ( v10 < 0 )
    {
      v11 = 340LL;
LABEL_10:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v11,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\effects\\gaussianblur.cpp",
        (const char *)(unsigned int)v10);
      return (unsigned int)v10;
    }
  }
  else
  {
    v10 = CExternalEffectGraph::CGraphRenderingContext::PushTargetInternal(
            (__int64 *)a2,
            HalfSizeTargetFromSource,
            3,
            (unsigned int *)(a2 + 40));
    if ( v10 < 0 )
    {
      v11 = 344LL;
      goto LABEL_10;
    }
  }
  return 0LL;
}
