/*
 * XREFs of ?_GetCommandID@CSFToolbar@@IEAAHXZ @ 0x180220810
 * Callers:
 *     ?_AddOrderItemTB@CSFToolbar@@MEAAPEAVIBDATA@@PEAUORDERITEM@@HPEAU_TBBUTTON@@@Z @ 0x1801C5720 (-_AddOrderItemTB@CSFToolbar@@MEAAPEAVIBDATA@@PEAUORDERITEM@@HPEAU_TBBUTTON@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall CSFToolbar::_GetCommandID(CSFToolbar *this)
{
  int v1; // r8d
  unsigned int v2; // edi
  int i; // esi
  HWND v5; // rcx
  int v6; // eax
  LPARAM lParam[2]; // [rsp+20h] [rbp-48h] BYREF
  __int128 v9; // [rsp+30h] [rbp-38h]
  __int128 v10; // [rsp+40h] [rbp-28h]

  v1 = *((_DWORD *)this + 84);
  v2 = -1;
  if ( (*((_BYTE *)this + 368) & 0x10) != 0 )
  {
    for ( i = 0; i <= 0xFFFF; ++i )
    {
      v5 = (HWND)*((_QWORD *)this + 30);
      lParam[1] = 0LL;
      lParam[0] = 48LL;
      v9 = 0LL;
      v10 = 0LL;
      v6 = SendMessageW(v5, 0x43Fu, v1, (LPARAM)lParam);
      v1 = *((_DWORD *)this + 84) + 1;
      if ( v6 != -1 )
      {
        v2 = *((_DWORD *)this + 84);
        *((_DWORD *)this + 84) = v1;
        break;
      }
      v1 %= 0xFFFF;
      *((_DWORD *)this + 84) = v1;
    }
  }
  else
  {
    v2 = *((_DWORD *)this + 84);
    *((_DWORD *)this + 84) = ++v1;
  }
  if ( v1 > 0xFFFF )
  {
    *((_DWORD *)this + 84) = 0;
    *((_DWORD *)this + 92) |= 0x10u;
  }
  return v2;
}
