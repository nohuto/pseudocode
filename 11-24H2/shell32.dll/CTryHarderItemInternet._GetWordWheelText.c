/*
 * XREFs of ?_GetWordWheelText@CTryHarderItemInternet@@AEAAJPEAPEAG@Z
 * Callers:
 *     ?OnInvoke@CTryHarderItemInternet@@UEAAJPEAUIUnknown@@@Z
 * Callees:
 *     ?GetCurrentWordWheelText@@YAJPEAUIUnknown@@PEAPEAG@Z
 *     ?ReplaceSearchTerms@@YAJPEBG0PEAPEAG@Z
 *     __security_check_cookie
 */

__int64 __fastcall CTryHarderItemInternet::_GetWordWheelText(CTryHarderItemInternet *this, unsigned __int16 **a2)
{
  int CurrentWordWheelText; // ebx
  struct _GUID pv; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0LL;
  *(_QWORD *)&pv.Data1 = 0LL;
  CurrentWordWheelText = GetCurrentWordWheelText(*((struct IUnknown **)this + 2), &pv);
  if ( CurrentWordWheelText >= 0 )
  {
    CurrentWordWheelText = ReplaceSearchTerms(
                             *((const unsigned __int16 **)this + 9),
                             *(const unsigned __int16 **)&pv.Data1,
                             a2);
    CoTaskMemFree(*(LPVOID *)&pv.Data1);
  }
  return (unsigned int)CurrentWordWheelText;
}
