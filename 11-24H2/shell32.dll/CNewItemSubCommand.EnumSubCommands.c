/*
 * XREFs of ?EnumSubCommands@CNewItemSubCommand@@W7EAAJPEAPEAUIEnumExplorerCommand@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?EnumSearches@CBitBucket@@UEAAJPEAPEAUIEnumExtraSearch@@@Z
 */

__int64 __fastcall CNewItemSubCommand::EnumSubCommands(__int64 a1, struct IEnumExtraSearch **a2)
{
  return CBitBucket::EnumSearches((CBitBucket *)(a1 - 8), a2);
}
