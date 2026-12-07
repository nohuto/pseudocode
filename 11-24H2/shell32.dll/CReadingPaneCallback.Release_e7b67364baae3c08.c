/*
 * XREFs of ?Release@CReadingPaneCallback@@UEAAKXZ
 * Callers:
 *     ?CreateInstance@CReadingPaneCallback@@SAJPEAUHWND__@@PEAPEAUIPreviewHostCallback@@@Z
 *     ?Release@CReadingPaneCallback@@W7EAAKXZ
 *     ?Release@CReadingPaneCallback@@WBI@EAAKXZ
 * Callees:
 *     ??_ECReadingPaneCallback@@UEAAPEAXI@Z
 */

__int64 __fastcall CReadingPaneCallback::Release(CReadingPaneCallback *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v1 && this )
  {
    CReadingPaneCallback::`vector deleting destructor'(this, 1);
  }
  return v1;
}
