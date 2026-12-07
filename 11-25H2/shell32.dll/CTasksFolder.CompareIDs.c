/*
 * XREFs of ?CompareIDs@CTasksFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CompareIDsImpl@@YAJPEAUIShellFolder2@@_JPEFBU_ITEMIDLIST_RELATIVE@@2@Z
 */

// attributes: thunk
__int64 __fastcall CTasksFolder::CompareIDs(
        struct IShellFolder2 *this,
        __int64 a2,
        const struct _ITEMIDLIST_RELATIVE *a3,
        const struct _ITEMIDLIST_RELATIVE *a4)
{
  return CompareIDsImpl(this, a2, a3, a4);
}
