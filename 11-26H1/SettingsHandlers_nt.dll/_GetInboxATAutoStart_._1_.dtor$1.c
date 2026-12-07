/*
 * XREFs of _GetInboxATAutoStart_::_1_::dtor$1
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CAutoPtr@VAccommodation@@@ATL@@QEAA@XZ
 */

Accommodation *__fastcall GetInboxATAutoStart_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return ATL::CAutoPtr<Accommodation>::~CAutoPtr<Accommodation>((Accommodation **)(a2 + 440));
}
