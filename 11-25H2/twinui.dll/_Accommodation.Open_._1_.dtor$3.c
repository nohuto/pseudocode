/*
 * XREFs of _Accommodation::Open_::_1_::dtor$3
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CAutoPtr@VAccommodation@@@ATL@@QEAA@XZ
 */

Accommodation *__fastcall Accommodation::Open_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  return ATL::CAutoPtr<Accommodation>::~CAutoPtr<Accommodation>((Accommodation **)(a2 + 96));
}
