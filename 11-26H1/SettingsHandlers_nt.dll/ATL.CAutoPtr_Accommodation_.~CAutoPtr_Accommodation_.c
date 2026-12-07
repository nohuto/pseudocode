/*
 * XREFs of ??1?$CAutoPtr@VAccommodation@@@ATL@@QEAA@XZ
 * Callers:
 *     _Accommodation::Open_::_1_::dtor$3
 *     _GetInboxATAutoStart_::_1_::dtor$1
 *     _SetRunningState_::_1_::dtor$2
 * Callees:
 *     ??_GAccommodation@@QEAAPEAXI@Z
 */

Accommodation *__fastcall ATL::CAutoPtr<Accommodation>::~CAutoPtr<Accommodation>(Accommodation **a1)
{
  Accommodation *v2; // rcx
  Accommodation *result; // rax

  v2 = *a1;
  if ( v2 )
  {
    result = Accommodation::`scalar deleting destructor'(v2);
  }
  *a1 = 0LL;
  return result;
}
