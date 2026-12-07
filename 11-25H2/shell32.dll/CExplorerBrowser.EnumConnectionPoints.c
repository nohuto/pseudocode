/*
 * XREFs of ?EnumConnectionPoints@CExplorerBrowser@@UEAAJPEAPEAUIEnumConnectionPoints@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateInstance_IEnumConnectionPoints@@YAJPEAPEAUIEnumConnectionPoints@@KZZ
 */

__int64 __fastcall CExplorerBrowser::EnumConnectionPoints(CExplorerBrowser *this, struct IEnumConnectionPoints **a2)
{
  return CreateInstance_IEnumConnectionPoints(a2, 1u, (char *)this + 392);
}
