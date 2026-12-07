/*
 * XREFs of ?reinit@PATH_CORE@@QEAAXXZ
 * Callers:
 *     ?createrec@PATH_CORE@@AEAA_NPEBVEXFORMOBJR@@PEAUPATHDATAL@@PEBU_POINTFIX@@@Z
 *     ?reinit@EPATHOBJ@@IEAAXXZ
 * Callees:
 *     ?vFreeBlocks@PATH_CORE@@QEAAXXZ
 */

void __fastcall PATH_CORE::reinit(char **this, __int64 a2, __int64 a3, __int64 a4)
{
  PATH_CORE::vFreeBlocks(this, a2, a3, a4);
  *((_DWORD *)this + 12) = 3;
  this[3] = 0LL;
  this[4] = 0LL;
  this[5] = 0LL;
}
