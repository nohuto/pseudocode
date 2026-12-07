/*
 * XREFs of ?GetShellItem@CAppListTileElement@@UEAAJPEAPEAUIShellItem@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CAppListTileElement::GetShellItem(CAppListTileElement *this, struct IShellItem **a2)
{
  __int64 (__fastcall ***v2)(_QWORD, GUID *, struct IShellItem **); // rcx

  *a2 = 0LL;
  v2 = (__int64 (__fastcall ***)(_QWORD, GUID *, struct IShellItem **))*((_QWORD *)this + 5);
  if ( v2 )
  {
    return (**v2)(v2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, a2);
  }
  else
  {
    return 2147500033LL;
  }
}
