/*
 * XREFs of ?GetMenuRestrictions@CContextMenuForwarder@@UEAAJW4DEFAULT_FOLDER_MENU_RESTRICTIONS@@PEAW42@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CContextMenuForwarder::GetMenuRestrictions(
        CContextMenuForwarder *this,
        __int64 a2,
        enum DEFAULT_FOLDER_MENU_RESTRICTIONS *a3)
{
  __int64 v3; // rcx

  *a3 = DFMR_DEFAULT;
  v3 = *((_QWORD *)this + 10);
  if ( v3 )
  {
    return (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 40LL))(v3, a2);
  }
  else
  {
    return 2147500037LL;
  }
}
