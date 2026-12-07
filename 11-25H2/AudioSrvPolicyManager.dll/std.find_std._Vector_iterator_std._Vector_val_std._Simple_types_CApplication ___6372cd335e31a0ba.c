/*
 * XREFs of ??$find@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@PEAVCApplication@@@std@@@std@@@std@@PEAVCApplication@@@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@PEAVCApplication@@@std@@@std@@@0@V10@V10@AEBQEAVCApplication@@@Z
 * Callers:
 *     ?TsSessionIdAddActiveMediaApp@@YAJKPEAVCApplication@@@Z
 *     ?TsSessionIsActiveMediaApplication@@YA_NPEAVCApplication@@@Z
 * Callees:
 *     __std_find_trivial_8
 */

const __m128i **__fastcall std::find<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<CApplication *>>>,CApplication *>(
        const __m128i **a1,
        const __m128i *a2,
        const __m128i *a3,
        unsigned __int64 *a4)
{
  *a1 = _std_find_trivial_8(a2, a3, *a4);
  return a1;
}
