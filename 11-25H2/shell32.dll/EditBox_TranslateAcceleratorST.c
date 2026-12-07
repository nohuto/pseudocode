/*
 * XREFs of EditBox_TranslateAcceleratorST
 * Callers:
 *     ?TranslateAcceleratorW@CProperTreeHost@@QEAAJPEAUtagMSG@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall EditBox_TranslateAcceleratorST(MSG *lpMsg)
{
  bool v2; // zf
  SHORT KeyState; // ax
  WPARAM wParam; // rcx
  WPARAM v5; // rcx
  WPARAM v6; // rcx
  WPARAM v7; // rcx
  WPARAM v8; // rcx
  WPARAM v9; // rcx
  WPARAM v10; // rcx
  WPARAM v12; // rcx
  WPARAM v13; // rcx

  if ( lpMsg->message == 256 || lpMsg->message == 257 )
  {
    if ( lpMsg->wParam == 9 )
    {
      return 1LL;
    }
    KeyState = GetKeyState(17);
    wParam = lpMsg->wParam;
    if ( KeyState >= 0 )
    {
      v12 = wParam - 116;
      if ( !v12 )
      {
        return 1LL;
      }
      v13 = v12 - 1;
      if ( !v13 || v13 == 5 )
      {
        return 1LL;
      }
      goto LABEL_27;
    }
    if ( wParam > 0x2E )
    {
      if ( wParam != 65 && wParam != 67 && wParam != 86 && wParam != 88 && wParam != 90 && wParam != 115 )
      {
        return 1LL;
      }
      goto LABEL_27;
    }
    if ( wParam == 46 )
    {
      goto LABEL_27;
    }
    v5 = wParam - 35;
    if ( !v5 )
    {
      goto LABEL_27;
    }
    v6 = v5 - 1;
    if ( !v6 )
    {
      goto LABEL_27;
    }
    v7 = v6 - 1;
    if ( !v7 )
    {
      goto LABEL_27;
    }
    v8 = v7 - 1;
    if ( !v8 )
    {
      goto LABEL_27;
    }
    v9 = v8 - 1;
    if ( !v9 )
    {
      goto LABEL_27;
    }
    v10 = v9 - 1;
    if ( !v10 )
    {
      goto LABEL_27;
    }
    v2 = v10 == 5;
  }
  else
  {
    v2 = lpMsg->message == 258;
  }
  if ( !v2 )
  {
    return 1LL;
  }
LABEL_27:
  TranslateMessage(lpMsg);
  DispatchMessageW(lpMsg);
  return 0LL;
}
