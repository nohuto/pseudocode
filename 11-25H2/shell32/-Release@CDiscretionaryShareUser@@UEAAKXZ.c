/*
 * XREFs of ?Release@CDiscretionaryShareUser@@UEAAKXZ @ 0x18049C2E0
 * Callers:
 *     ?Release@CDiscretionaryShareUser@@W7EAAKXZ @ 0x18049C310 (-Release@CDiscretionaryShareUser@@W7EAAKXZ.c)
 *     ?Release@CDiscretionaryShareUser@@WBA@EAAKXZ @ 0x18049C320 (-Release@CDiscretionaryShareUser@@WBA@EAAKXZ.c)
 *     CDiscretionaryShareUser_CreateInstance @ 0x1804A0878 (CDiscretionaryShareUser_CreateInstance.c)
 * Callees:
 *     ??_ECDiscretionaryShareUser@@UEAAPEAXI@Z @ 0x180499870 (--_ECDiscretionaryShareUser@@UEAAPEAXI@Z.c)
 */

__int64 __fastcall CDiscretionaryShareUser::Release(CDiscretionaryShareUser *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 10);
  if ( !v1 && this )
    CDiscretionaryShareUser::`vector deleting destructor'(this, 1);
  return v1;
}
