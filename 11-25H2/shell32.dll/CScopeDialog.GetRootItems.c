/*
 * XREFs of ?GetRootItems@CScopeDialog@@UEAAJPEAPEAUIShellItemArray@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CScopeDialog::GetRootItems(CScopeDialog *this, struct IShellItemArray **a2)
{
  __int64 v2; // rcx

  *a2 = 0LL;
  v2 = *((_QWORD *)this + 8);
  if ( v2 )
  {
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 80LL))(v2);
  }
  else
  {
    return 2147549183LL;
  }
}
