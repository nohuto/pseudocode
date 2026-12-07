/*
 * XREFs of ?ViewHasTransientGrouping@@YAHPEAUIFolderView2@@@Z
 * Callers:
 *     ?ViewEqualsViewSettings@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z
 *     SaveTopViewSettings
 * Callees:
 *     ?GetInheritFlags@@YA?AW4IHVS_FLAGS@@PEAUIFolderView2@@@Z
 */

__int64 __fastcall ViewHasTransientGrouping(struct IFolderView2 *a1)
{
  return GetInheritFlags(a1) & 1;
}
