/*
 * XREFs of ?IsSelf@@YAHIPEBQEFBU_ITEMID_CHILD@@@Z
 * Callers:
 *     ?GetAttributesOf@CDelegateFolderBaseNoUI@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z
 *     ?GetAttributesOf@CMyDocsFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z
 *     ?GetAttributesOf@LibraryQueryFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall IsSelf(int a1, const struct _ITEMID_CHILD *const *a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( !a1 || a1 == 1 && (!a2 || !*a2 || !**(_WORD **)a2) )
  {
    return 1LL;
  }
  return result;
}
