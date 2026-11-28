/*
 * XREFs of ?v_OnEmptyToolbar@CMenuToolbarBase@@UEAAXXZ @ 0x18013C680
 * Callers:
 *     ?v_OnEmptyToolbar@CMenuStaticToolbar@@UEAAXXZ @ 0x18013C650 (-v_OnEmptyToolbar@CMenuStaticToolbar@@UEAAXXZ.c)
 *     ?v_OnEmptyToolbar@CMenuSFToolbar@@UEAAXXZ @ 0x18057F380 (-v_OnEmptyToolbar@CMenuSFToolbar@@UEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CMenuToolbarBase::v_OnEmptyToolbar(HWND *this)
{
  int v2; // edi
  WPARAM v3; // rbp
  HWND v4; // rcx
  __int64 v5; // rbx
  HWND v6; // rcx
  LPARAM lParam[2]; // [rsp+20h] [rbp-48h] BYREF
  __int128 v8; // [rsp+30h] [rbp-38h]
  __int128 v9; // [rsp+40h] [rbp-28h]

  v2 = SendMessageW(this[2], 0x418u, 0LL, 0LL) - 1;
  if ( v2 >= 0 )
  {
    v3 = v2;
    do
    {
      v4 = this[2];
      lParam[1] = 0LL;
      lParam[0] = 0x8000001000000030uLL;
      v8 = 0LL;
      v9 = 0LL;
      SendMessageW(v4, 0x43Fu, v3, (LPARAM)lParam);
      v5 = *((_QWORD *)&v8 + 1);
      v6 = this[2];
      *((_QWORD *)&v8 + 1) = 0LL;
      SendMessageW(v6, 0x440u, v3, (LPARAM)lParam);
      SendMessageW(this[2], 0x416u, v3, 0LL);
      (*((void (__fastcall **)(HWND *, __int64))*this + 19))(this, v5);
      --v3;
      --v2;
    }
    while ( v2 >= 0 );
  }
}
