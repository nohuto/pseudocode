/*
 * XREFs of ?_DropDownDrawItem@CAutoComplete@@IEAAXPEAUtagDRAWITEMSTRUCT@@@Z @ 0x1801AC5E4
 * Callers:
 *     ?_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x1800B91CC (-_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 * Callees:
 *     ?_GetItem@CAutoComplete@@IEAAHHPEAGHH@Z @ 0x1801AC87C (-_GetItem@CAutoComplete@@IEAAHHPEAGHH@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _alloca_probe @ 0x1805FD950 (_alloca_probe.c)
 */

void __fastcall CAutoComplete::_DropDownDrawItem(CAutoComplete *this, struct tagDRAWITEMSTRUCT *a2)
{
  HDC hDC; // rbx
  HWND hwndItem; // rcx
  __int16 WindowLongW; // ax
  UINT TextAlign; // r15d
  int v8; // r12d
  void *v9; // rdx
  unsigned __int8 v10; // si
  COLORREF v11; // edx
  COLORREF v12; // edx
  COLORREF SysColor; // eax
  UINT itemID; // edx
  int v15; // eax
  __int64 c; // rsi
  int v17; // r14d
  int v18; // edi
  DWORD Layout; // eax
  tagSIZE sz; // [rsp+40h] [rbp-C0h] BYREF
  RECT rect; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR pszStr1[4]; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR String[2088]; // [rsp+60h] [rbp-A0h] BYREF

  if ( a2->itemID != -1 )
  {
    hDC = a2->hDC;
    hwndItem = a2->hwndItem;
    rect = a2->rcItem;
    WindowLongW = GetWindowLongW(hwndItem, -20);
    TextAlign = 0;
    v8 = WindowLongW & 0x2000;
    if ( (WindowLongW & 0x2000) != 0 )
    {
      TextAlign = GetTextAlign(hDC);
      SetTextAlign(hDC, TextAlign | 0x100);
    }
    v9 = (void *)*((_QWORD *)this + 143);
    if ( v9 )
      SelectObject(hDC, v9);
    v10 = a2->itemState & 1;
    if ( *((_BYTE *)this + 1449) )
    {
      if ( v10 )
        v11 = *((_DWORD *)this + 364);
      else
        v11 = *((_DWORD *)this + 363);
      SetBkColor(hDC, v11);
      if ( v10 )
        v12 = *((_DWORD *)this + 366);
      else
        v12 = *((_DWORD *)this + 365);
    }
    else
    {
      SysColor = GetSysColor(8 * v10 + 5);
      SetBkColor(hDC, SysColor);
      v12 = GetSysColor(v10 != 0 ? 14 : 8);
    }
    SetTextColor(hDC, v12);
    itemID = a2->itemID;
    sz = 0LL;
    CAutoComplete::_GetItem(this, itemID, String, 2084, 1);
    v15 = lstrlenW(String);
    c = v15;
    GetTextExtentPointW(hDC, String, v15, &sz);
    v17 = (rect.top + rect.bottom) / 2 - sz.cy / 2;
    if ( (int)c > 4 && !StrCmpNICW(&pszStr1[c], L".url", 4) )
      LODWORD(c) = c - 4;
    v18 = 5;
    if ( (_DWORD)c )
    {
      Layout = GetLayout(hDC);
      if ( Layout != -1 && (Layout & 1) != 0 )
        v18 = 4;
    }
    ExtTextOutW(hDC, v18, v17, 6u, &rect, String, c, 0LL);
    if ( v8 )
      SetTextAlign(hDC, TextAlign);
  }
}
