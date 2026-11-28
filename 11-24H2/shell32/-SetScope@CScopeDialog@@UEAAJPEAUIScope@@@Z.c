/*
 * XREFs of ?SetScope@CScopeDialog@@UEAAJPEAUIScope@@@Z @ 0x180429310
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CScopeDialog::SetScope(CScopeDialog *this, struct IScope *a2)
{
  char *v2; // rdi
  __int64 result; // rax

  v2 = (char *)this + 152;
  SafeRelease<IViewSettings>((__int64 *)this + 19);
  result = 0LL;
  if ( a2 )
    return (*(__int64 (__fastcall **)(struct IScope *, GUID *, char *))(*(_QWORD *)a2 + 80LL))(
             a2,
             &GUID_801cc45e_43ce_4774_b22d_f557f090d81c,
             v2);
  return result;
}
