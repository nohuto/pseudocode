/*
 * XREFs of Shell_MergeMenus
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
UINT __stdcall Shell_MergeMenus(
        HMENU hmDst,
        HMENU hmSrc,
        UINT uInsert,
        UINT uIDAdjust,
        UINT uIDAdjustMax,
        ULONG uFlags)
{
  return __imp_Shell_MergeMenus(hmDst, hmSrc, uInsert, uIDAdjust, uIDAdjustMax, uFlags);
}
