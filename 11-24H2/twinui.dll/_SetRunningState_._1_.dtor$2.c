/*
 * XREFs of _SetRunningState_::_1_::dtor$2
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CAutoPtr@VAccommodation@@@ATL@@QEAA@XZ
 */

Accommodation *__fastcall SetRunningState_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  return ATL::CAutoPtr<Accommodation>::~CAutoPtr<Accommodation>((Accommodation **)(a2 + 32));
}
