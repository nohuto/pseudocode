/*
 * XREFs of ?_UpdateChildren@CScopeDialog@@AEAAJPEAUIShellItem@@H@Z @ 0x18042CAC8
 * Callers:
 *     ?OnBeforeStateImageChange@CScopeDialog@@UEAAJPEAUIShellItem@@@Z @ 0x180428350 (-OnBeforeStateImageChange@CScopeDialog@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?_ClearControls@CScopeDialog@@AEAAJXZ @ 0x180429B9C (-_ClearControls@CScopeDialog@@AEAAJXZ.c)
 *     ?_DisplayNewScope@CScopeDialog@@AEAAJXZ @ 0x18042A000 (-_DisplayNewScope@CScopeDialog@@AEAAJXZ.c)
 *     ?_UpdateChildren@CScopeDialog@@AEAAJPEAUIShellItem@@H@Z @ 0x18042CAC8 (-_UpdateChildren@CScopeDialog@@AEAAJPEAUIShellItem@@H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_UpdateChildren@CScopeDialog@@AEAAJPEAUIShellItem@@H@Z @ 0x18042CAC8 (-_UpdateChildren@CScopeDialog@@AEAAJPEAUIShellItem@@H@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CScopeDialog::_UpdateChildren(CScopeDialog *this, IUnknown *a2, unsigned int a3)
{
  int updated; // ebx
  unsigned int v6; // ebp
  IUnknown *ppunk; // [rsp+30h] [rbp-38h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-30h] BYREF

  ppunk = a2;
  ((void (__fastcall *)(IUnknown *))a2->lpVtbl->AddRef)(a2);
  updated = 0;
  v6 = 5;
  punk = 0LL;
  do
  {
    if ( (*(unsigned int (__fastcall **)(_QWORD, IUnknown *, _QWORD, IUnknown **))(**((_QWORD **)this + 8) + 144LL))(
           *((_QWORD *)this + 8),
           ppunk,
           v6,
           &punk) )
    {
      break;
    }
    v6 = 0;
    IUnknown_Set(&ppunk, punk);
    updated = (*(__int64 (__fastcall **)(_QWORD, IUnknown *, _QWORD))(**((_QWORD **)this + 8) + 120LL))(
                *((_QWORD *)this + 8),
                ppunk,
                a3);
    if ( updated >= 0 )
      updated = CScopeDialog::_UpdateChildren(this, (struct IShellItem *)ppunk, a3);
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  while ( updated >= 0 );
  ((void (__fastcall *)(IUnknown *))ppunk->lpVtbl->Release)(ppunk);
  return (unsigned int)updated;
}
