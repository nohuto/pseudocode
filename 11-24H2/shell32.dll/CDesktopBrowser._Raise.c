/*
 * XREFs of ?_Raise@CDesktopBrowser@@IEAAX_N@Z
 * Callers:
 *     ?_OnRaise@CDesktopBrowser@@IEAAX_K_J@Z
 * Callees:
 *     <none>
 */

void __fastcall CDesktopBrowser::_Raise(CDesktopBrowser *this, unsigned __int8 a2)
{
  unsigned int v2; // ebx
  __int64 *v4; // rsi
  HWND LastActivePopup; // rax

  v2 = a2;
  if ( *((_BYTE *)this + 253) != a2 )
  {
    v4 = (__int64 *)((char *)this + 144);
    if ( !a2 || (LastActivePopup = GetLastActivePopup((HWND)*v4), LastActivePopup == (HWND)*v4) )
    {
      if ( (unsigned int)RaiseLowerShellWindow(*v4, v2) )
      {
        *((_BYTE *)this + 253) = v2;
        if ( (_BYTE)v2 )
        {
          SetFocus(*((HWND *)this + 19));
        }
      }
    }
    else
    {
      SetForegroundWindow(LastActivePopup);
    }
  }
}
