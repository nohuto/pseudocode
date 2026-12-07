/*
 * XREFs of ?MakeHalfSizeTargetFromSource@CGraphRenderingContext@CExternalEffectGraph@@QEAAIIW4SeparableKernelPass@@@Z
 * Callers:
 *     _lambda_94b2296af37c4c774213cdfe6143655b_::operator()
 * Callees:
 *     ?MakeTargetFromSource@CGraphRenderingContext@CExternalEffectGraph@@QEAAIIAEBVMatrix3x2F@D2D1@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CExternalEffectGraph::CGraphRenderingContext::MakeHalfSizeTargetFromSource(
        CExternalEffectGraph::CGraphRenderingContext *a1,
        unsigned int a2,
        char a3)
{
  __int128 v3; // xmm0
  __int128 v5; // [rsp+20h] [rbp-28h] BYREF
  int v6; // [rsp+30h] [rbp-18h]
  int v7; // [rsp+34h] [rbp-14h]

  if ( a3 == 1 )
  {
    v3 = _xmm;
    v6 = 0;
    v7 = 1048576000;
  }
  else
  {
    v3 = _xmm;
    v7 = 0;
    v6 = 1048576000;
  }
  v5 = v3;
  return CExternalEffectGraph::CGraphRenderingContext::MakeTargetFromSource(
           a1,
           a2,
           (const struct D2D1::Matrix3x2F *)&v5);
}
