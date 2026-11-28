/*
 * XREFs of ?_UpdateScopeEnumAndBasket@CScopeDialog@@AEAAJH@Z @ 0x180435048
 * Callers:
 *     ?OnBeforeStateImageChange@CScopeDialog@@UEAAJPEAUIShellItem@@@Z @ 0x1804307D0 (-OnBeforeStateImageChange@CScopeDialog@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?_RemoveAll@CScopeDialog@@AEAAJXZ @ 0x180434480 (-_RemoveAll@CScopeDialog@@AEAAJXZ.c)
 *     ?_RemoveSelectedBasketItem@CScopeDialog@@AEAAJXZ @ 0x18043492C (-_RemoveSelectedBasketItem@CScopeDialog@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_ApplyCurrentScope@CScopeDialog@@AEAAJXZ @ 0x180431DCC (-_ApplyCurrentScope@CScopeDialog@@AEAAJXZ.c)
 *     ?_UpdateBasket@CScopeDialog@@AEAAJXZ @ 0x180434CFC (-_UpdateBasket@CScopeDialog@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CScopeDialog::_UpdateScopeEnumAndBasket(CScopeDialog *this, int a2)
{
  int updated; // esi
  __int64 v5; // r8
  int *v6; // rax
  int v7; // ecx
  bool v8; // zf
  BOOL v9; // ebx
  HWND DlgItem; // rax
  BOOL v11; // ebx
  HWND v12; // rax
  IUnknown *punk; // [rsp+30h] [rbp-28h] BYREF
  int v15; // [rsp+38h] [rbp-20h] BYREF

  punk = 0LL;
  *((_DWORD *)this + 28) = 1;
  updated = (*(__int64 (__fastcall **)(_QWORD, _QWORD, GUID *, IUnknown **))(**((_QWORD **)this + 19) + 64LL))(
              *((_QWORD *)this + 19),
              0LL,
              &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
              &punk);
  if ( updated >= 0 )
  {
    IUnknown_Set((IUnknown **)this + 18, punk);
    v5 = *((_QWORD *)this + 18);
    v15 = 0;
    if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v5 + 24LL))(v5, &v15) >= 0 )
    {
      v6 = (int *)*((_QWORD *)this + 20);
      if ( v6 )
        v7 = *v6;
      else
        v7 = 0;
      v8 = v7 + v15 == 0;
      v15 += v7;
      v9 = !v8;
      DlgItem = GetDlgItem(*((HWND *)this + 6), 1);
      EnableWindow(DlgItem, v9);
      v11 = v15 != 0;
      v12 = GetDlgItem(*((HWND *)this + 6), 265);
      EnableWindow(v12, v11);
    }
    if ( a2 )
    {
      updated = CScopeDialog::_ApplyCurrentScope((HWND *)this);
      if ( updated >= 0 )
        updated = CScopeDialog::_UpdateBasket(this);
    }
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  return (unsigned int)updated;
}
