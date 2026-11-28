/*
 * XREFs of Shell_MergeMenus @ 0x1802441B0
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
