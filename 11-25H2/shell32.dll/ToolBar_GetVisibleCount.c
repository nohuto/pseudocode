/*
 * XREFs of ?ToolBar_GetVisibleCount@@YAIPEAUHWND__@@@Z
 * Callers:
 *     ?_OnFSNotifyRemove@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@K@Z
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall ToolBar_GetVisibleCount(HWND hWnd)
{
  unsigned int v2; // edi
  int v3; // ebx
  WPARAM v4; // rsi
  LPARAM lParam[2]; // [rsp+20h] [rbp-48h] BYREF
  __int128 v7; // [rsp+30h] [rbp-38h]
  __int128 v8; // [rsp+40h] [rbp-28h]

  v2 = 0;
  v3 = SendMessageW(hWnd, 0x418u, 0LL, 0LL) - 1;
  if ( v3 >= 0 )
  {
    v4 = v3;
    do
    {
      lParam[1] = 0LL;
      lParam[0] = 0x8000000400000030uLL;
      v7 = 0LL;
      v8 = 0LL;
      if ( (unsigned int)SendMessageW(hWnd, 0x43Fu, v4, (LPARAM)lParam) && (v7 & 8) == 0 )
      {
        ++v2;
      }
      --v4;
      --v3;
    }
    while ( v3 >= 0 );
  }
  return v2;
}
