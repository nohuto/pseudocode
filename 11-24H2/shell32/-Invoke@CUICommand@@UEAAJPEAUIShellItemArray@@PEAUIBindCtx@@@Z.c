/*
 * XREFs of ?Invoke@CUICommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18028EB40
 * Callers:
 *     ?Invoke@CUICommand@@W7EAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18028EBA0 (-Invoke@CUICommand@@W7EAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CUICommand::Invoke(CUICommand *this, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  __int64 v3; // r10
  __int64 v4; // r11
  __int64 v5; // rax

  v3 = *((_QWORD *)this - 1);
  v4 = *((_QWORD *)this - 3);
  v5 = v3;
  if ( *((_QWORD *)this + 2) )
    v5 = *((_QWORD *)this + 2);
  if ( *(_QWORD *)(v4 + 64) )
    return (*(__int64 (__fastcall **)(__int64, __int64, struct IShellItemArray *, struct IBindCtx *))(v4 + 64))(
             v5,
             v3,
             a2,
             a3);
  if ( v5 )
    v3 = v5;
  return (*(__int64 (__fastcall **)(__int64, struct IShellItemArray *, struct IBindCtx *))(v4 + 48))(v3, a2, a3);
}
