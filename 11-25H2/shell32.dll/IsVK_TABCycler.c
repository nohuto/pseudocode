/*
 * XREFs of ?IsVK_TABCycler@@YAHPEAUtagMSG@@@Z
 * Callers:
 *     ?OnTranslateAccelerator@CReadingPaneCallback@@UEAAJPEBUtagMSG@@PEAJ@Z
 *     ?s_HeaderSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z
 *     ?s_MessageHookProc@CManageLibraryDialog@@CA_JH_K_J@Z
 *     ?TranslateAcceleratorVF@CDUIViewFrame@@UEAAJPEAUtagMSG@@@Z
 *     ?TranslateAcceleratorW@CSharePointView@@UEAAJPEAUtagMSG@@@Z
 *     ?UIActivateIO@CExplorerBrowser@@UEAAJHPEAUtagMSG@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall IsVK_TABCycler(struct tagMSG *a1)
{
  unsigned int v1; // ebx
  int KeyState; // ebx
  HWND Parent; // rax

  v1 = 0;
  if ( a1 && a1->message == 256 && (a1->wParam == 117 || a1->wParam == 9) && GetKeyState(17) >= 0 )
  {
    KeyState = GetKeyState(16);
    Parent = GetParent(a1->hwnd);
    SendMessageW(Parent, 0x127u, 0x10002uLL, 0LL);
    return ((KeyState >> 15) & 0xFFFFFFFE) + 1;
  }
  return v1;
}
