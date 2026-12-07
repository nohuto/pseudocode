/*
 * XREFs of ?PushStackValue@CExpressionValueStack@@QEAAPEAVCExpressionValue@@XZ
 * Callers:
 *     ?CalculateValue@CBaseExpression@@IEAAJPEAVCExpressionValueStack@@_KPEAUCalculateValueResult@@@Z
 *     ?CalculateValueWorker@CInjectionAnimation@@MEAAJPEAVCExpressionValueStack@@PEAUCalculateValueResult@@@Z
 *     ?CalculateValueWorkerImpl@CExpression@@AEAAJPEAVCExpressionValueStack@@@Z
 *     ?Multiply@CExpressionValueStack@@QEAAJXZ
 *     ?PushConstant@CExpressionValueStack@@QEAAX_N@Z
 *     ?PushConstant@CExpressionValueStack@@QEAAXAEBU_D3DCOLORVALUE@@@Z
 *     ?PushConstant@CExpressionValueStack@@QEAAXAEBUD2D_MATRIX_3X2_F@@@Z
 *     ?PushConstant@CExpressionValueStack@@QEAAXAEBUD2DMatrix@@@Z
 *     ?PushConstant@CExpressionValueStack@@QEAAXAEBUD2DQuaternion@@@Z
 *     ?PushConstant@CExpressionValueStack@@QEAAXAEBUD2DVector2@@@Z
 *     ?PushConstant@CExpressionValueStack@@QEAAXAEBUD2DVector3@@@Z
 *     ?PushConstant@CExpressionValueStack@@QEAAXAEBUD2DVector4@@@Z
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?resize@?$vector_facade@VCExpressionValue@@V?$buffer_impl@VCExpressionValue@@$00$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAX_K@Z
 */

struct CExpressionValue *__fastcall CExpressionValueStack::PushStackValue(
        CExpressionValueStack *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 v5; // rcx
  __int64 v6; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v5 = *((unsigned int *)this + 24);
  if ( v5 == 0x8E38E38E38E38E39uLL * ((__int64)(*((_QWORD *)this + 1) - *(_QWORD *)this) >> 3) )
  {
    if ( (unsigned int)~(_DWORD)v5 < 5 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        68LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\expressionvaluestack.cpp",
        a4);
    }
    detail::vector_facade<CExpressionValue,detail::buffer_impl<CExpressionValue,1,1,detail::liberal_expansion_policy>>::resize(
      (__int64 *)this,
      (unsigned int)(v5 + 5));
  }
  v6 = *((unsigned int *)this + 24);
  *((_DWORD *)this + 24) = v6 + 1;
  return (struct CExpressionValue *)(*(_QWORD *)this + 72 * v6);
}
