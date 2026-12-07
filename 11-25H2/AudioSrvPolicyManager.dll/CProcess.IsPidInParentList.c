/*
 * XREFs of ?IsPidInParentList@CProcess@@UEAA_NK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$find@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@K@std@@@std@@@std@@K@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@K@std@@@std@@@0@V10@V10@AEBK@Z
 */

bool __fastcall CProcess::IsPidInParentList(const __m128i **this, unsigned int a2)
{
  const __m128i *v3; // [rsp+30h] [rbp+8h] BYREF
  unsigned int v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = a2;
  return *std::find<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<unsigned long>>>,unsigned long>(
            &v3,
            this[16],
            this[17],
            &v4) != this[17];
}
