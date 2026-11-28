/*
 * XREFs of ?TranslateAcceleratorIO@CListViewHost@@UEAAJPEAUtagMSG@@@Z @ 0x1800CCEA0
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800803D8 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_HandleTab@CListViewHost@@AEAAJPEAUHWND__@@@Z @ 0x180478DB4 (-_HandleTab@CListViewHost@@AEAAJPEAUHWND__@@@Z.c)
 */

__int64 __fastcall CListViewHost::TranslateAcceleratorIO(CListViewHost *this, struct tagMSG *a2)
{
  HWND Focus; // rbp
  unsigned int v5; // edi
  HWND v7; // rax
  __int64 v8; // rcx
  __int64 v9; // r8
  HWND v10; // rdi
  WPARAM wParam; // rax
  WPARAM v12; // rax
  WPARAM v13; // rax
  WPARAM v14; // rax
  WPARAM v15; // rax
  bool v16; // zf
  HWND Parent; // rax
  WPARAM v18; // rax
  WPARAM v19; // rax
  WPARAM v20; // rax
  tagRECT Rect; // [rsp+38h] [rbp-30h] BYREF

  Focus = GetFocus();
  if ( (unsigned int)SHIsChildOrSelf(*((_QWORD *)this + 94), Focus) )
    goto LABEL_2;
  v7 = (HWND)SendMessageW(*((HWND *)this + 94), 0x101Fu, 0LL, 0LL);
  v10 = v7;
  if ( v7 )
  {
    if ( IsWindowVisible(v7) )
    {
      Rect = 0LL;
      GetWindowRect(v10, &Rect);
      if ( Rect.bottom - Rect.top > 0 && Rect.right - Rect.left > 0 && SendMessageW(v10, 0x200Au, 0LL, (LPARAM)a2) )
        return 0LL;
    }
  }
  if ( ((a2->message - 256) & 0xFFFFFFFB) != 0 )
    goto LABEL_2;
  wParam = a2->wParam;
  if ( wParam > 0x25 )
  {
    v18 = wParam - 38;
    if ( v18 )
    {
      v19 = v18 - 1;
      if ( v19 )
      {
        v20 = v19 - 1;
        if ( v20 )
        {
          v16 = v20 == 81;
          goto LABEL_15;
        }
LABEL_32:
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
          McGenEventWrite_EtwEventWriteTransfer(
            v8,
            &Shell32_DefView_Keydown_Info,
            v9,
            1u,
            (PEVENT_DATA_DESCRIPTOR)&Rect);
        TranslateMessage(a2);
        DispatchMessageW(a2);
        return 0LL;
      }
    }
LABEL_31:
    if ( GetKeyState(18) < 0 )
      goto LABEL_2;
    goto LABEL_32;
  }
  if ( wParam == 37 )
    goto LABEL_31;
  v12 = wParam - 13;
  if ( !v12 )
    goto LABEL_32;
  v13 = v12 - 20;
  if ( !v13 )
    goto LABEL_32;
  v14 = v13 - 1;
  if ( !v14 )
    goto LABEL_32;
  v15 = v14 - 1;
  if ( !v15 )
    goto LABEL_32;
  v16 = v15 == 1;
LABEL_15:
  if ( v16 )
    goto LABEL_32;
LABEL_2:
  v5 = 1;
  if ( a2 && a2->message == 256 && (a2->wParam == 117 || a2->wParam == 9) && GetKeyState(17) >= 0 )
  {
    GetKeyState(16);
    Parent = GetParent(a2->hwnd);
    SendMessageW(Parent, 0x127u, 0x10002uLL, 0LL);
    return (unsigned int)CListViewHost::_HandleTab((CListViewHost *)((char *)this - 120), Focus);
  }
  return v5;
}
