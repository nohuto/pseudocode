/*
 * XREFs of umptr_inpage_warning
 * Callers:
 *     ??$read@U_POINTFIX@@@?$umptr_r@U_POINTL@@@@QEBA_NPEAU_POINTFIX@@_K_J@Z
 *     ?bXformRound@EXFORMOBJR@@QEBA_NAEAV?$umptr_r@U_POINTL@@@@PEAU_POINTFIX@@_K@Z
 *     umptr_r__POINTL_::enumerate__POINTFIX__EXFORMOBJR::bXformRound_::_8_::_lambda_1___
 *     umptr_r__POINTL_::enumerate__POINTFIX__vOffsetPoints_::_2_::_lambda_1___
 * Callees:
 *     <none>
 */

__int64 __fastcall umptr_inpage_warning(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax

  result = W32GetSessionState(a1, a2, a3, a4);
  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(result + 88) + 2224LL));
  return result;
}
