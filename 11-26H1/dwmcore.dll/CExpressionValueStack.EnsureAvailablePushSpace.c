/*
 * XREFs of ?EnsureAvailablePushSpace@CExpressionValueStack@@AEAAXXZ
 * Callers:
 *     ?CalculateValueWorker@CKeyframeAnimation@@UEAAJPEAVCExpressionValueStack@@PEAUCalculateValueResult@@@Z
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?resize@?$vector_facade@VCExpressionValue@@V?$buffer_impl@VCExpressionValue@@$00$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAX_K@Z
 */

void __fastcall CExpressionValueStack::EnsureAvailablePushSpace(
        CExpressionValueStack *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( (unsigned int)~*((_DWORD *)this + 24) < 5 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      68LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\expressionvaluestack.cpp",
      a4);
  }
  detail::vector_facade<CExpressionValue,detail::buffer_impl<CExpressionValue,1,1,detail::liberal_expansion_policy>>::resize(
    (__int64 *)this,
    (unsigned int)(*((_DWORD *)this + 24) + 5));
}
