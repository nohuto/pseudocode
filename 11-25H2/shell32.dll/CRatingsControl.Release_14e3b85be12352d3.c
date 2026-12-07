/*
 * XREFs of ?Release@CRatingsControl@@UEAAKXZ
 * Callers:
 *     ?Release@CRatingsControl@@W7EAAKXZ
 *     ?Release@CRatingsControl@@WBA@EAAKXZ
 *     ?Release@CRatingsControl@@WCI@EAAKXZ
 *     ?Release@CRatingsControl@@WDA@EAAKXZ
 *     ?Release@CRatingsControl@@WDI@EAAKXZ
 *     ?Release@CRatingsControl@@WEA@EAAKXZ
 *     ?s_EditWindowProc@CRatingsControl@@CA_JPEAUHWND__@@I_K_J@Z
 *     CRatingsControl_CreateInstance
 * Callees:
 *     ??_GCRatingsControl@@EEAAPEAXI@Z
 */

__int64 __fastcall CRatingsControl::Release(CRatingsControl *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 18);
  if ( !v1 && this )
  {
    CRatingsControl::`scalar deleting destructor'(this, 1);
  }
  return v1;
}
