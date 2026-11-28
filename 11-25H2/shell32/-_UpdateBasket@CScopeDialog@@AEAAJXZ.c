/*
 * XREFs of ?_UpdateBasket@CScopeDialog@@AEAAJXZ @ 0x180434CFC
 * Callers:
 *     ?_DisplayNewScope@CScopeDialog@@AEAAJXZ @ 0x180432480 (-_DisplayNewScope@CScopeDialog@@AEAAJXZ.c)
 *     ?_RemoveAll@CScopeDialog@@AEAAJXZ @ 0x180434480 (-_RemoveAll@CScopeDialog@@AEAAJXZ.c)
 *     ?_UpdateScopeEnumAndBasket@CScopeDialog@@AEAAJH@Z @ 0x180435048 (-_UpdateScopeEnumAndBasket@CScopeDialog@@AEAAJH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_AddItemToBasket@CScopeDialog@@AEAAJPEAUIShellItem@@@Z @ 0x180431948 (-_AddItemToBasket@CScopeDialog@@AEAAJPEAUIShellItem@@@Z.c)
 *     ?_ModifyExclusion@CScopeDialog@@AEAAJW4PKA_FLAGS@@PEAUIShellItem@@PEAUIScopeItem@@@Z @ 0x180433D40 (-_ModifyExclusion@CScopeDialog@@AEAAJW4PKA_FLAGS@@PEAUIShellItem@@PEAUIScopeItem@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CScopeDialog::_UpdateBasket(CScopeDialog *this)
{
  HRESULT i; // ebx
  __int64 v3; // rcx
  unsigned int v4; // esi
  IUnknown *v5; // rcx
  __int64 v6; // rcx
  unsigned int *v7; // rax
  unsigned int v8; // esi
  unsigned int v9; // r14d
  int v10; // eax
  IShellItemArray *ppsiItemArray; // [rsp+30h] [rbp-30h] BYREF
  IUnknown *ppunk; // [rsp+38h] [rbp-28h] BYREF
  IUnknown *punk; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v15; // [rsp+48h] [rbp-18h] BYREF
  int v16; // [rsp+4Ch] [rbp-14h] BYREF

  i = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 15) + 56LL))(*((_QWORD *)this + 15));
  if ( *((_QWORD *)this + 19) )
  {
    v3 = *((_QWORD *)this + 18);
    ppunk = 0LL;
    punk = 0LL;
    v15 = 0;
    v4 = 0;
    for ( i = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v3 + 24LL))(v3, &v15); i >= 0; ++v4 )
    {
      if ( v4 >= v15
        || (*(unsigned int (__fastcall **)(_QWORD, _QWORD, GUID *, IUnknown **))(**((_QWORD **)this + 18) + 32LL))(
             *((_QWORD *)this + 18),
             v4,
             &GUID_dd400ff4_a119_405f_970e_a9a5e7e828c0,
             &punk) )
      {
        break;
      }
      ppsiItemArray = 0LL;
      i = ((__int64 (__fastcall *)(IUnknown *, GUID *, IShellItemArray **))punk->lpVtbl[5].QueryInterface)(
            punk,
            &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
            &ppsiItemArray);
      if ( i >= 0 )
      {
        v16 = 0;
        i = ((__int64 (__fastcall *)(IUnknown *, int *))punk->lpVtbl[1].AddRef)(punk, &v16);
        if ( i >= 0 && v16 == 1 )
        {
          if ( (int)CScopeDialog::_AddItemToBasket(this, (struct IShellItem *)ppsiItemArray) >= 0 )
            IUnknown_Set(&ppunk, punk);
        }
        else
        {
          i = CScopeDialog::_ModifyExclusion(
                this,
                PKA_APPEND,
                (struct IShellItem *)ppsiItemArray,
                (struct IScopeItem *)ppunk);
        }
        ((void (__fastcall *)(IShellItemArray *))ppsiItemArray->lpVtbl->Release)(ppsiItemArray);
      }
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
    v5 = ppunk;
    ppunk = 0LL;
    if ( v5 )
      ((void (__fastcall *)(IUnknown *))v5->lpVtbl->Release)(v5);
  }
  if ( i >= 0 )
  {
    v6 = *((_QWORD *)this + 20);
    if ( v6 )
    {
      if ( *(_DWORD *)v6 )
      {
        ppsiItemArray = 0LL;
        i = SHCreateShellItemArrayFromIDLists(*(_DWORD *)v6, *(LPCITEMIDLIST **)(v6 + 8), &ppsiItemArray);
        if ( i >= 0 )
        {
          v7 = (unsigned int *)*((_QWORD *)this + 20);
          if ( v7 )
            v8 = *v7;
          else
            v8 = 0;
          v9 = 0;
          while ( v9 < v8 )
          {
            ppunk = 0LL;
            v10 = ((__int64 (__fastcall *)(IShellItemArray *, _QWORD, IUnknown **))ppsiItemArray->lpVtbl->GetItemAt)(
                    ppsiItemArray,
                    v9++,
                    &ppunk);
            i = v10;
            if ( v10 < 0 )
              break;
            CScopeDialog::_AddItemToBasket(this, (struct IShellItem *)ppunk);
            ((void (__fastcall *)(IUnknown *))ppunk->lpVtbl->Release)(ppunk);
          }
          ((void (__fastcall *)(IShellItemArray *))ppsiItemArray->lpVtbl->Release)(ppsiItemArray);
        }
      }
    }
  }
  return (unsigned int)i;
}
