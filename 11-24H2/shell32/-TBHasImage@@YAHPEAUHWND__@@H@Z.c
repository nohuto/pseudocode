/*
 * XREFs of ?TBHasImage@@YAHPEAUHWND__@@H@Z @ 0x18057284C
 * Callers:
 *     ?_OnChange@CMenuStaticToolbar@@MEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z @ 0x18056F990 (-_OnChange@CMenuStaticToolbar@@MEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z.c)
 *     ?_OnFSNotify@CSFToolbar@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z @ 0x180574784 (-_OnFSNotify@CSFToolbar@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall TBHasImage(HWND hWnd, int a2)
{
  unsigned int v3; // ebx
  int i; // edi
  LPARAM lParam[2]; // [rsp+20h] [rbp-38h] BYREF
  __int128 v8; // [rsp+30h] [rbp-28h]

  v3 = 0;
  for ( i = SendMessageW(hWnd, 0x418u, 0LL, 0LL) - 1; i >= 0; --i )
  {
    *(_OWORD *)lParam = 0LL;
    v8 = 0LL;
    if ( SendMessageW(hWnd, 0x417u, i, (LPARAM)lParam) && LODWORD(lParam[0]) == a2 )
      return 1;
  }
  return v3;
}
