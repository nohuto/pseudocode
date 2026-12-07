/*
 * XREFs of ?vFreeBlocks@EPATHOBJ@@QEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?vFreeBlocks@PATH_CORE@@QEAAXXZ
 */

void __fastcall EPATHOBJ::vFreeBlocks(EPATHOBJ *this, __int64 a2, __int64 a3, __int64 a4)
{
  PATH_CORE::vFreeBlocks((char **)(*((_QWORD *)this + 1) + 24LL), a2, a3, a4);
}
