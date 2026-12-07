/*
 * XREFs of ?Release@CDiscretionaryShareUser@@UEAAKXZ
 * Callers:
 *     ?Release@CDiscretionaryShareUser@@W7EAAKXZ
 *     ?Release@CDiscretionaryShareUser@@WBA@EAAKXZ
 *     CDiscretionaryShareUser_CreateInstance
 * Callees:
 *     ??_ECDiscretionaryShareUser@@UEAAPEAXI@Z
 */

__int64 __fastcall CDiscretionaryShareUser::Release(CDiscretionaryShareUser *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 10);
  if ( !v1 && this )
  {
    CDiscretionaryShareUser::`vector deleting destructor'(this, 1);
  }
  return v1;
}
