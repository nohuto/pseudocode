/*
 * XREFs of ?GetPathValue@CExpressionValue@@QEBAPEBVCPathData@@XZ
 * Callers:
 *     ??8CExpressionValue@@QEBA_NAEBV0@@Z
 *     ?ExpressionValueLerp@KeyframeInterpolation@@KAXW4DCOMPOSITION_EXPRESSION_TYPE@@MPEAVCExpressionValue@@11@Z
 *     ?NotifyAnimationStateChanged@CBaseExpression@@AEAAJW4AnimationEventType@@@Z
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 */

const struct CPathData *__fastcall CExpressionValue::GetPathValue(
        CExpressionValue *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_DWORD *)this + 16) != 11 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      495LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\expressionvalue.cpp",
      a4);
  }
  return *(const struct CPathData **)this;
}
