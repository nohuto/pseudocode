/*
 * XREFs of ?_ShouldMergeNamespaces@CMergedFolder@@IEAAHPEBVCMergedFldrNamespace@@0@Z
 * Callers:
 *     ?_AddAllOtherNamespaces@CMergedFolder@@AEAAXPEAPEAU_ITEMID_CHILD@@@Z
 *     ?_CompareSingleLevelIDs@CMergedFolder@@IEAAJ_JPEFBU_ITEMID_CHILD@@1@Z
 *     ?_ForceParseDisplayName@CMergedFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGHHPEAHPEAPEAU_ITEMID_CHILD@@@Z
 *     ?_ShouldMergeNamespaces@CMergedFolder@@AEAAHHH@Z
 * Callees:
 *     <none>
 */

bool __fastcall CMergedFolder::_ShouldMergeNamespaces(
        CMergedFolder *this,
        const struct CMergedFldrNamespace *a2,
        const struct CMergedFldrNamespace *a3)
{
  return a2 == a3
      || !*((_DWORD *)this + 38)
      || !a2
      || !a3
      || (*((_BYTE *)a2 + 32) & 2) == 0
      || *((_DWORD *)a2 + 9) == *((_DWORD *)a3 + 9);
}
