/*
 * XREFs of ?vFreeBlocks@EPATHOBJ@@QEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?vFreeBlocks@PATH_CORE@@QEAAXXZ
 */

void __fastcall EPATHOBJ::vFreeBlocks(EPATHOBJ *this)
{
  PATH_CORE::vFreeBlocks((char **)(*((_QWORD *)this + 1) + 24LL));
}
