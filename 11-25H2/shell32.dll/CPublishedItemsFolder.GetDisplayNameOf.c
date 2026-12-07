/*
 * XREFs of ?GetDisplayNameOf@CPublishedItemsFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetDisplayNameOf@CLibrariesFolderBase@@QEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z
 */

__int64 __fastcall CPublishedItemsFolder::GetDisplayNameOf(
        CPublishedItemsFolder *this,
        const struct _ITEMID_CHILD *a2,
        unsigned int a3,
        struct _STRRET *a4)
{
  return CLibrariesFolderBase::GetDisplayNameOf((CPublishedItemsFolder *)((char *)this - 32), a2, a3, a4);
}
