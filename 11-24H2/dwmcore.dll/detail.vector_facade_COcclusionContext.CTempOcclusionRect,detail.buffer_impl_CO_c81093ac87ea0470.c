/*
 * XREFs of ?clear@?$vector_facade@VCTempOcclusionRect@COcclusionContext@@V?$buffer_impl@VCTempOcclusionRect@COcclusionContext@@$09$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXXZ
 * Callers:
 *     ??1COcclusionContext@@QEAA@XZ
 * Callees:
 *     <none>
 */

__int64 __fastcall detail::vector_facade<COcclusionContext::CTempOcclusionRect,detail::buffer_impl<COcclusionContext::CTempOcclusionRect,10,1,detail::liberal_expansion_policy>>::clear(
        _QWORD *a1)
{
  __int64 result; // rax

  result = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(a1[1] - *a1) >> 2);
  if ( result )
  {
    result = 4 * ((__int64)(a1[1] - *a1) >> 2);
    a1[1] -= result;
  }
  return result;
}
