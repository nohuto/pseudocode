/*
 * XREFs of ?_IndexToID@CSFToolbar@@IEAAIH@Z @ 0x180584764
 * Callers:
 *     ?_GetButtonFromPidl@CSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@PEAUTBBUTTONINFOW@@PEAHPEAPEFBU2@@Z @ 0x18021ED30 (-_GetButtonFromPidl@CSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@PEAUTBBUTTONINFOW@@PEAHPEAPEFBU2@@Z.c)
 *     ?_OnContextMenu@CSFToolbar@@MEAA_J_K_J@Z @ 0x180584930 (-_OnContextMenu@CSFToolbar@@MEAA_J_K_J@Z.c)
 *     ?_RefreshIcons@CSFToolbar@@IEAAXXZ @ 0x180585B98 (-_RefreshIcons@CSFToolbar@@IEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall CSFToolbar::_IndexToID(CSFToolbar *this, int a2)
{
  HWND v2; // rcx
  LRESULT v3; // rax
  unsigned int v4; // ecx
  LPARAM lParam[2]; // [rsp+20h] [rbp-38h] BYREF
  __int128 v7; // [rsp+30h] [rbp-28h]

  v2 = (HWND)*((_QWORD *)this + 30);
  *(_OWORD *)lParam = 0LL;
  v7 = 0LL;
  v3 = SendMessageW(v2, 0x417u, a2, (LPARAM)lParam);
  v4 = -1;
  if ( v3 )
    return HIDWORD(lParam[0]);
  return v4;
}
