/*
 * XREFs of ?_ColumnIndexToOrder@CListViewHost@@AEAAHH@Z @ 0x1800BBE10
 * Callers:
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800C6320 (-_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_DoColumnClicked@CListViewHost@@AEAAXI@Z @ 0x18046C100 (-_DoColumnClicked@CListViewHost@@AEAAXI@Z.c)
 *     ?_DoColumnHeaderMenu@CListViewHost@@AEAAXIPEBUtagPOINT@@@Z @ 0x18046C1C4 (-_DoColumnHeaderMenu@CListViewHost@@AEAAXIPEBUtagPOINT@@@Z.c)
 *     ?_DoColumnsMenu@CListViewHost@@AEAAXPEBUtagPOINT@@@Z @ 0x18046C5D8 (-_DoColumnsMenu@CListViewHost@@AEAAXPEBUtagPOINT@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall CListViewHost::_ColumnIndexToOrder(HWND *this, int a2)
{
  WPARAM v2; // rdi
  unsigned int v3; // esi
  HWND v4; // rax
  HWND v5; // rbx
  LPARAM lParam[2]; // [rsp+20h] [rbp-68h] BYREF
  __int128 v8; // [rsp+30h] [rbp-58h]
  __int128 v9; // [rsp+40h] [rbp-48h]
  __int128 v10; // [rsp+50h] [rbp-38h]
  __int64 v11; // [rsp+60h] [rbp-28h]

  v2 = a2;
  v3 = -1;
  v4 = (HWND)SendMessageW(this[109], 0x101Fu, 0LL, 0LL);
  v5 = v4;
  if ( v4 )
  {
    if ( (int)v2 < (int)SendMessageW(v4, 0x1200u, 0LL, 0LL) )
    {
      *(_OWORD *)lParam = 0LL;
      LODWORD(lParam[0]) = 128;
      v11 = 0LL;
      v8 = 0LL;
      v9 = 0LL;
      v10 = 0LL;
      if ( SendMessageW(v5, 0x120Bu, v2, (LPARAM)lParam) )
        return HIDWORD(v9);
    }
  }
  return v3;
}
