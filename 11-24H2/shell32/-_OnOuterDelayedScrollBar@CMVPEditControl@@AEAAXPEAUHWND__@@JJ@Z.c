/*
 * XREFs of ?_OnOuterDelayedScrollBar@CMVPEditControl@@AEAAXPEAUHWND__@@JJ@Z @ 0x1804168C0
 * Callers:
 *     ?_OuterWindowProc@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180416EB0 (-_OuterWindowProc@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_InIMEComposition@CMVPEditControl@@AEAAHXZ @ 0x180415274 (-_InIMEComposition@CMVPEditControl@@AEAAHXZ.c)
 */

void __fastcall CMVPEditControl::_OnOuterDelayedScrollBar(CMVPEditControl *this, HWND a2, __int64 a3, int a4)
{
  HWND v5; // rcx
  LPARAM v6; // r9
  HWND v7; // rcx
  tagRECT Rect; // [rsp+20h] [rbp-28h] BYREF

  if ( (*((_BYTE *)this + 697) & 2) != 0 )
  {
    if ( a4 != *((_DWORD *)this + 167) - *((_DWORD *)this + 165) )
      goto LABEL_10;
    v7 = (HWND)*((_QWORD *)this + 44);
    Rect = 0LL;
    GetWindowRect(v7, &Rect);
    v6 = Rect.bottom - Rect.top < *((_DWORD *)this + 167) - *((_DWORD *)this + 165) && (*((_BYTE *)this + 697) & 2) != 0;
    v5 = (HWND)*((_QWORD *)this + 44);
  }
  else
  {
    v5 = (HWND)*((_QWORD *)this + 44);
    v6 = 0LL;
  }
  SendMessageW(v5, 0x460u, 1uLL, v6);
LABEL_10:
  if ( !CMVPEditControl::_InIMEComposition((HWND *)this) )
    SendMessageW(*((HWND *)this + 44), 0xB7u, 0LL, 0LL);
}
