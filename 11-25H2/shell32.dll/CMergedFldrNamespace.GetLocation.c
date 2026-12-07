/*
 * XREFs of ?GetLocation@CMergedFldrNamespace@@QEAAJPEAGH@Z
 * Callers:
 *     ?_GetWhichFolderColumn@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAGH@Z
 *     ?GetCategoryInfo@CMergedCategorizer@@UEAAJKPEAUCATEGORY_INFO@@@Z
 * Callees:
 *     ?_EnsureReadPropertyBag@CMergedFldrNamespace@@IEAAXXZ
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 */

__int64 __fastcall CMergedFldrNamespace::GetLocation(CMergedFldrNamespace *this, char *a2)
{
  CMergedFldrNamespace::_EnsureReadPropertyBag(this);
  StringCchCopyW(a2, 260LL, (char *)this + 44);
  return 0LL;
}
