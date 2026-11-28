/*
 * XREFs of ?SizeOpensWithTextBox@@YAXPEAVCFilePropSheetPage@@HH@Z @ 0x180495178
 * Callers:
 *     ?SetFriendlyNameText@@YAXPEBGPEAVCFilePropSheetPage@@PEAUIAssocInfo@@H@Z @ 0x180494F20 (-SetFriendlyNameText@@YAXPEBGPEAVCFilePropSheetPage@@PEAUIAssocInfo@@H@Z.c)
 * Callees:
 *     SHMapWindowRects @ 0x1801833C8 (SHMapWindowRects.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

void __fastcall SizeOpensWithTextBox(struct CFilePropSheetPage *a1, int a2, int a3)
{
  HWND v5; // rcx
  HWND DlgItem; // rax
  HWND v8; // rax
  HWND v9; // rax
  HWND v10; // rcx
  int left; // r14d
  int right; // esi
  LONG top; // edi
  int cy; // ebx
  HWND v15; // rcx
  HWND v16; // rax
  tagRECT si128; // [rsp+48h] [rbp-9h] BYREF
  tagRECT Rect; // [rsp+58h] [rbp+7h] BYREF
  tagRECT v19; // [rsp+68h] [rbp+17h] BYREF
  tagRECT v20; // [rsp+78h] [rbp+27h] BYREF

  v5 = (HWND)*((_QWORD *)a1 + 2);
  Rect = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  DlgItem = GetDlgItem(v5, 13108);
  GetWindowRect(DlgItem, &Rect);
  v8 = GetDlgItem(*((HWND *)a1 + 2), 13155);
  GetWindowRect(v8, &v19);
  v9 = GetDlgItem(*((HWND *)a1 + 2), 13153);
  GetWindowRect(v9, &v20);
  if ( SHMapWindowRects(0LL, *((HWND *)a1 + 2), (__int64)&Rect, 3) )
  {
    v10 = (HWND)*((_QWORD *)a1 + 2);
    si128 = (tagRECT)_mm_load_si128((const __m128i *)&_xmm);
    MapDialogRect(v10, &si128);
    if ( a2 )
      left = si128.right + Rect.right;
    else
      left = Rect.left;
    v20.left = left;
    if ( a3 )
      right = v19.left - si128.right;
    else
      right = v19.right;
    top = v20.top;
    cy = v20.bottom - v20.top;
    v15 = (HWND)*((_QWORD *)a1 + 2);
    v20.right = right;
    v16 = GetDlgItem(v15, 13153);
    SetWindowPos(v16, (HWND)1, left, top, right - left, cy, 4u);
  }
}
