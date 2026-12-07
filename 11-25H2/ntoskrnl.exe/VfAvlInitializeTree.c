/*
 * XREFs of VfAvlInitializeTree
 * Callers:
 *     VfMiscPluginEntry
 *     ViIovInitialization
 * Callees:
 *     VfAvlInitializeTreeEx
 */

__int64 __fastcall VfAvlInitializeTree(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        void (__cdecl *a4)(_RTL_AVL_TABLE *Table, PVOID Buffer))
{
  return VfAvlInitializeTreeEx(a1, a2, a3, a4);
}
