/*
 * XREFs of ?GetValidHotItem@CMenuToolbarBase@@QEAAHHHHK@Z @ 0x180564ED8
 * Callers:
 *     ?SetHotItem@CMenuToolbarBase@@QEAAHHHHK@Z @ 0x180565610 (-SetHotItem@CMenuToolbarBase@@QEAAHHHHK@Z.c)
 * Callees:
 *     ?GetButtonCmd@@YAHPEAUHWND__@@H@Z @ 0x1801712D4 (-GetButtonCmd@@YAHPEAUHWND__@@H@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMenuToolbarBase::GetValidHotItem(HWND *this, int a2, int a3)
{
  int v3; // ebx
  HWND v6; // rcx
  __int64 ButtonCmd; // rdx
  LPARAM lParam[2]; // [rsp+20h] [rbp-38h] BYREF
  __int128 v10; // [rsp+30h] [rbp-28h]

  v3 = a3;
  if ( a3 == -2 )
    v3 = SendMessageW(this[2], 0x418u, 0LL, 0LL) - 1;
  while ( v3 >= 0 )
  {
    v6 = this[2];
    *(_OWORD *)lParam = 0LL;
    v10 = 0LL;
    if ( !SendMessageW(v6, 0x417u, v3, (LPARAM)lParam) )
      break;
    ButtonCmd = (unsigned int)GetButtonCmd(this[2], v3);
    if ( (lParam[1] & 4) != 0
      && (lParam[1] & 0x100) == 0
      && (lParam[1] & 8) == 0
      && (((*((__int64 (__fastcall **)(HWND *, __int64))*this + 15))(this, ButtonCmd) & 0x400) == 0
       || ((_DWORD)this[5][84] & 0x200000) != 0) )
    {
      return (unsigned int)v3;
    }
    v3 += a2;
  }
  return 0xFFFFFFFFLL;
}
