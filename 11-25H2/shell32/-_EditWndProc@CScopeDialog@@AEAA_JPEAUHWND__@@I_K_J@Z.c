/*
 * XREFs of ?_EditWndProc@CScopeDialog@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180432AD8
 * Callers:
 *     ?s_EditWndProc@CScopeDialog@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x1804353A0 (-s_EditWndProc@CScopeDialog@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 * Callees:
 *     DefSubclassProc @ 0x18009FB40 (DefSubclassProc.c)
 *     ImageList_Draw @ 0x18014B6AC (ImageList_Draw.c)
 *     Mirror_IsProcessRTL @ 0x18022DCF0 (Mirror_IsProcessRTL.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 */

LRESULT __fastcall CScopeDialog::_EditWndProc(CScopeDialog *this, HWND a2, UINT a3, HWND a4, LPARAM lParam)
{
  UINT v9; // edx
  HDC v10; // rax
  LPARAM v11; // r9
  HDC v12; // r14
  HWND v13; // rcx
  LRESULT v14; // rbp
  int v15; // esi
  HWND v16; // rax
  HWND DlgItem; // rax
  tagRECT Rect; // [rsp+30h] [rbp-98h] BYREF
  tagPAINTSTRUCT Paint; // [rsp+40h] [rbp-88h] BYREF

  if ( a3 == 7 )
  {
    SendMessageW(*((HWND *)this + 6), 0x401u, 0x103uLL, 0LL);
    DlgItem = GetDlgItem(*((HWND *)this + 6), 1);
    SendMessageW(DlgItem, 0xF4u, 0LL, 1LL);
    v9 = 7;
    goto LABEL_18;
  }
  if ( a3 == 8 )
  {
    if ( SendMessageW(*((HWND *)this + 6), 0x400u, 0LL, 0LL) != 1 )
    {
      SendMessageW(*((HWND *)this + 6), 0x401u, 1uLL, 0LL);
      if ( a4 != GetDlgItem(*((HWND *)this + 6), 259) )
      {
        v16 = GetDlgItem(*((HWND *)this + 6), 259);
        SendMessageW(v16, 0xF4u, 0LL, 1LL);
      }
    }
    v9 = 8;
    goto LABEL_18;
  }
  if ( a3 != 15 && a3 != 792 )
  {
    v9 = a3;
LABEL_18:
    v11 = lParam;
    v13 = a2;
    return DefSubclassProc(v13, v9, (WPARAM)a4, v11);
  }
  memset_0(&Paint, 0, sizeof(Paint));
  v10 = BeginPaint(a2, &Paint);
  v11 = lParam;
  v9 = a3;
  v12 = v10;
  v13 = a2;
  if ( !v10 )
    return DefSubclassProc(v13, v9, (WPARAM)a4, v11);
  v14 = DefSubclassProc(a2, a3, (WPARAM)v10, lParam);
  if ( *((_QWORD *)this + 22) )
  {
    v15 = 3;
    if ( (unsigned int)Mirror_IsProcessRTL() || (GetWindowLongW(*((HWND *)this + 6), -20) & 0x400000) != 0 )
    {
      Rect = 0LL;
      GetWindowRect(a2, &Rect);
      v15 = Rect.right - Rect.left - 19;
    }
    ImageList_Draw(*((HIMAGELIST *)this + 22), 0, v12, v15, 2, 0);
  }
  EndPaint(a2, &Paint);
  return v14;
}
