/*
 * XREFs of ??$find@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@K@std@@@std@@@std@@K@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@K@std@@@std@@@0@V10@V10@AEBK@Z
 * Callers:
 *     ?IsPidInParentList@CProcess@@UEAA_NK@Z
 *     ?RuntimeClassInitialize@CProcess@@QEAAJPEAXKKPEBG1_K1H1HHHHHHHH_NHH@Z
 *     ?TsSessionIdScreenReaderStateChanged@@YAJKKHMPEAH@Z
 * Callees:
 *     __std_find_trivial_4
 */

const __m128i **__fastcall std::find<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<unsigned long>>>,unsigned long>(
        const __m128i **a1,
        const __m128i *a2,
        const __m128i *a3,
        unsigned int *a4)
{
  *a1 = _std_find_trivial_4(a2, a3, *a4);
  return a1;
}
