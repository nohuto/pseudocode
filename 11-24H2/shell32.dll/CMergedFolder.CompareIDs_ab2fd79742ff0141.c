/*
 * XREFs of ?CompareIDs@CMergedFolder@@WBA@EAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CompareIDs@CMergedFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z
 */

__int64 __fastcall CMergedFolder::CompareIDs(__int64 a1, __int64 a2, ITEMIDLIST *a3, ITEMIDLIST *a4)
{
  return CMergedFolder::CompareIDs((CMergedFolder *)(a1 - 16), a2, a3, a4);
}
