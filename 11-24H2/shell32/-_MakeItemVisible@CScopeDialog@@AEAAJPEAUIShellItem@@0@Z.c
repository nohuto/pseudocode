/*
 * XREFs of ?_MakeItemVisible@CScopeDialog@@AEAAJPEAUIShellItem@@0@Z @ 0x18042B848
 * Callers:
 *     ?OnStateChange@CScopeDialog@@UEAAJPEAUIShellView@@K@Z @ 0x180428E00 (-OnStateChange@CScopeDialog@@UEAAJPEAUIShellView@@K@Z.c)
 *     ?_DisplayNewScope@CScopeDialog@@AEAAJXZ @ 0x18042A000 (-_DisplayNewScope@CScopeDialog@@AEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CScopeDialog::_MakeItemVisible(CScopeDialog *this, struct IShellItem *a2, struct IShellItem *a3)
{
  (*(void (__fastcall **)(_QWORD, struct IShellItem *, __int64, __int64))(**((_QWORD **)this + 8) + 88LL))(
    *((_QWORD *)this + 8),
    a3,
    2LL,
    2LL);
  (*(void (__fastcall **)(_QWORD, struct IShellItem *))(**((_QWORD **)this + 8) + 128LL))(*((_QWORD *)this + 8), a2);
  (*(void (__fastcall **)(_QWORD, struct IShellItem *, __int64, __int64))(**((_QWORD **)this + 8) + 88LL))(
    *((_QWORD *)this + 8),
    a2,
    3LL,
    3LL);
  return 0LL;
}
