/*
 * XREFs of ?SetWindow@CWindowPropStore@@UEAAJPEAUHWND__@@@Z
 * Callers:
 *     SHGetPropertyStoreForWindow
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall CWindowPropStore::SetWindow(CWindowPropStore *this, __int64 a2)
{
  __int64 result; // rax
  int v4; // [rsp+20h] [rbp-18h] BYREF

  result = 2147549183LL;
  if ( !*((_QWORD *)this + 2) )
  {
    result = 2147942487LL;
    if ( a2 )
    {
      v4 = 0;
      *((_QWORD *)this + 2) = a2;
      if ( (unsigned int)GetWindowBand(a2, (__int64)&v4, a2) )
      {
        *((_BYTE *)this + 88) = (unsigned int)(v4 - 1) <= 1;
      }
      return 0LL;
    }
  }
  return result;
}
