/*
 * XREFs of ?_RefreshIcons@CSFToolbar@@IEAAXXZ @ 0x180585B98
 * Callers:
 *     ?_OnFSNotify@CSFToolbar@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z @ 0x180584D44 (-_OnFSNotify@CSFToolbar@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?Release@IBDATA@@QEAAKXZ @ 0x180363AB4 (-Release@IBDATA@@QEAAKXZ.c)
 *     ?_IDToPibData@CSFToolbar@@IEAAPEAVIBDATA@@IPEAH@Z @ 0x180584670 (-_IDToPibData@CSFToolbar@@IEAAPEAVIBDATA@@IPEAH@Z.c)
 *     ?_IndexToID@CSFToolbar@@IEAAIH@Z @ 0x180584764 (-_IndexToID@CSFToolbar@@IEAAIH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CSFToolbar::_RefreshIcons(HWND *this)
{
  int v2; // ebx
  int v3; // r14d
  struct IBDATA *v4; // rax
  IBDATA *v5; // rsi
  int v6; // eax
  HWND v7; // rcx
  LPARAM lParam[2]; // [rsp+30h] [rbp-40h] BYREF
  __int128 v9; // [rsp+40h] [rbp-30h]
  __int128 v10; // [rsp+50h] [rbp-20h]

  v2 = 0;
  v3 = SendMessageW(this[30], 0x418u, 0LL, 0LL);
  if ( v3 > 0 )
  {
    do
    {
      lParam[1] = 0LL;
      lParam[0] = 0x2000000030LL;
      v9 = 0LL;
      v10 = 0LL;
      LODWORD(lParam[1]) = CSFToolbar::_IndexToID((CSFToolbar *)this, v2);
      v4 = CSFToolbar::_IDToPibData((CSFToolbar *)this, lParam[1], 0LL);
      v5 = v4;
      if ( v4 )
      {
        v6 = (*((__int64 (__fastcall **)(HWND *, _QWORD, struct IBDATA *, _QWORD))*this + 39))(
               this,
               LODWORD(lParam[1]),
               v4,
               0LL);
        if ( v6 >= 0 )
        {
          HIDWORD(lParam[0]) |= 1u;
          v7 = this[30];
          HIDWORD(lParam[1]) = v6;
          SendMessageW(v7, 0x440u, SLODWORD(lParam[1]), (LPARAM)lParam);
        }
        IBDATA::Release(v5);
      }
      ++v2;
    }
    while ( v2 < v3 );
  }
}
