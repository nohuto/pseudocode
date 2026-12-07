/*
 * XREFs of ?SetMenuRestrictions@CContextMenuForwarder@@UEAAJW4DEFAULT_FOLDER_MENU_RESTRICTIONS@@@Z
 * Callers:
 *     ?InvokeCommand@CContextMenuRenameVerb@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z
 *     ?InvokeCommand@CContextMenuWithoutVerbs@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z
 *     ?InvokeCommand@CResultsMenuWrap@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CContextMenuForwarder::SetMenuRestrictions(CContextMenuForwarder *this, __int64 a2)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 10);
  if ( v2 )
  {
    return (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v2 + 32LL))(v2, a2);
  }
  else
  {
    return 2147500037LL;
  }
}
