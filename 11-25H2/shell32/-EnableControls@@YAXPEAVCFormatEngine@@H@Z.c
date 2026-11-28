/*
 * XREFs of ?EnableControls@@YAXPEAVCFormatEngine@@H@Z @ 0x18025E930
 * Callers:
 *     ?FormatDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x18025F150 (-FormatDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

void __fastcall EnableControls(struct CFormatEngine *a1, BOOL a2)
{
  HWND *v2; // rdi
  BOOL *v4; // rsi
  int v5; // ebx
  __int64 v6; // rbp
  HWND DlgItem; // rax
  HWND v8; // rbx
  HWND v9; // rsi
  HWND v10; // rbx
  WCHAR Buffer[64]; // [rsp+20h] [rbp-B8h] BYREF

  v2 = (HWND *)((char *)a1 + 104);
  if ( *((_DWORD *)a1 + 33) )
  {
    *((_DWORD *)a1 + 33) = 0;
    v4 = (BOOL *)((char *)a1 + 792);
    v5 = 28673;
    v6 = 9LL;
    do
    {
      DlgItem = GetDlgItem(*v2, v5);
      EnableWindow(DlgItem, *v4);
      ++v5;
      ++v4;
      --v6;
    }
    while ( v6 );
  }
  v8 = GetDlgItem(*v2, 1);
  EnableWindow(v8, a2);
  SendMessageW(v8, 0xF4u, 0LL, 1LL);
  LoadStringW(g_hinst, 0x7048u, Buffer, 64);
  v9 = GetDlgItem(*v2, 2);
  SetWindowTextW(v9, Buffer);
  SendMessageW(v9, 0xF4u, 1uLL, 1LL);
  SendMessageW(*v2, 0x401u, 2uLL, 0LL);
  v10 = GetDlgItem(*v2, 1);
  if ( GetFocus() == v10 )
    SetFocus(v9);
}
