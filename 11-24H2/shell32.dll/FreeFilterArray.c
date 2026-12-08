/*
 * XREFs of ?FreeFilterArray@@YAXPEAPEAUIFilterCondition@@I@Z
 * Callers:
 *     ?SHAppendFiltersToIDList@@YAJPEFBU_ITEMID_CHILD@@PEAPEAUIFilterCondition@@IPEAPEAU1@@Z
 *     ?SHGetFilterFromIDList@@YAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAPEAUIFilterCondition@@@Z
 *     ?SHGetFiltersFromIDList@@YAJPEFBU_ITEMID_CHILD@@PEAPEAPEAUIFilterCondition@@PEAI@Z
 *     ?SHSetFilterToIDList@@YAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAUIFilterCondition@@PEAPEAU1@@Z
 *     AppendFolderFiltersToIDList
 *     SHReplaceFilterInIDList
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z
 */

void __fastcall FreeFilterArray(struct IFilterCondition **a1, unsigned int a2)
{
  struct IFilterCondition **v3; // rbx
  __int64 v4; // rsi

  if ( a1 )
  {
    if ( a2 )
    {
      v3 = a1;
      v4 = a2;
      do
      {
        SafeRelease<IViewSettings>((IUnknown *)v3++);
        --v4;
      }
      while ( v4 );
    }
    CoTaskMemFree(a1);
  }
}
